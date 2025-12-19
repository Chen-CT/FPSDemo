// Copyright Epic Games, Inc. All Rights Reserved.


#include "Variant_Shooter/ShooterGameMode.h"
#include "ShooterUI.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/World.h"

void AShooterGameMode::BeginPlay()
{
	Super::BeginPlay();

	// create the UI
	ShooterUI = CreateWidget<UShooterUI>(UGameplayStatics::GetPlayerController(GetWorld(), 0), ShooterUIClass);
	ShooterUI->AddToViewport(0);
}

void AShooterGameMode::IncrementTeamScore(uint8 TeamByte)
{

	// 如果游戏已结束，不再计分
	if (bGameHasEnded)
	{
		return;
	}


	// retrieve the team score if any
	int32 Score = 0;
	if (int32* FoundScore = TeamScores.Find(TeamByte))
	{
		Score = *FoundScore;
	}

	// increment the score for the given team
	++Score;
	TeamScores.Add(TeamByte, Score);

	// 更新UI
	if (ShooterUI)
	{
		ShooterUI->BP_UpdateScore(TeamByte, Score);
	}

	// 检查胜利条件
	CheckWinCondition(TeamByte, Score);

	//// update the UI
	//ShooterUI->BP_UpdateScore(TeamByte, Score);
}

void AShooterGameMode::CheckWinCondition(uint8 Team, int32 Score)
{
	// 检查是否达到胜利分数
	if (Score >= WinScore && !bGameHasEnded)
	{
		bGameHasEnded = true;
		WinningTeam = Team;

		// 宣布胜利
		DeclareWinner(Team);
	}
}

void AShooterGameMode::DeclareWinner(uint8 Team)
{
	// 记录日志
	UE_LOG(LogTemp, Log, TEXT("Team %d wins with score %d!"), Team, WinScore);

	// 通知UI显示胜利
	if (ShooterUI)
	{
		ShooterUI->BP_ShowWinner(Team);
	}

	// 这里可以添加更多游戏结束逻辑
	// 例如：
	// 1. 暂停游戏
	 GetWorld()->GetFirstPlayerController()->SetPause(true);

	// 2. 显示结束界面
	// 3. 播放胜利音效
	// 4. 重置游戏准备下一轮
}
