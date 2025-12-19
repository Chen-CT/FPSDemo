// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "ShooterGameMode.generated.h"

class UShooterUI;

/**
 *  Simple GameMode for a first person shooter game
 *  Manages game UI
 *  Keeps track of team scores
 */
UCLASS(abstract)
class FIRSTPERSONDEMO_API AShooterGameMode : public AGameModeBase
{
	GENERATED_BODY()

private:

	/** 标记游戏是否已结束 */
	bool bGameHasEnded = false;

	/** 获胜队伍 */
	uint8 WinningTeam = 0;

protected:

	/** Type of UI widget to spawn */
	UPROPERTY(EditAnywhere, Category="Shooter")
	TSubclassOf<UShooterUI> ShooterUIClass;

	/** Pointer to the UI widget */
	TObjectPtr<UShooterUI> ShooterUI;

	/** Map of scores by team ID */
	TMap<uint8, int32> TeamScores;

protected:

	/** Gameplay initialization */
	virtual void BeginPlay() override;

public:

	/** 胜利所需的分数 */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Game Rules")
	int32 WinScore = 2;  // 默认10分获胜，可在编辑器中调整

	/** 设置胜利分数（可在蓝图中调用） */
	UFUNCTION(BlueprintCallable, Category = "Game Rules")
	void SetWinScore(int32 NewScore) { WinScore = NewScore; }

	/** 获取胜利分数 */
	UFUNCTION(BlueprintPure, Category = "Game Rules")
	int32 GetWinScore() const { return WinScore; }

	/** 宣布胜利 */
	UFUNCTION(BlueprintCallable, Category = "Game Rules")
	virtual void DeclareWinner(uint8 Team);

	/** 检查胜利条件 */
	UFUNCTION(BlueprintCallable, Category = "Game Rules")
	void CheckWinCondition(uint8 Team, int32 Score);

	/** Increases the score for the given team */
	void IncrementTeamScore(uint8 TeamByte);
};
