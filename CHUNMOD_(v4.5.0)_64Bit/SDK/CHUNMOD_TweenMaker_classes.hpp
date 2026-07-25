#pragma once

// PUBG MOBILE (4.5.0) SDKGen by CHUNMOD
namespace SDK
{
//---------------------------------------------------------------------------
//Classes
//---------------------------------------------------------------------------

// Class TweenMaker.BaseTween
// 0x0070 (0x0098 - 0x0028)
class UBaseTween : public UObject
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0028(0x0030) MISSED OFFSET
	class UTweenContainer*                             mOwningTweenContainer;                                    // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x38];                                      // 0x0060(0x0038) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.BaseTween");
		return pStaticClass;
	}


	void TogglePauseTween(bool SkipTween);
	void SetTweenName(const struct FName& TweenName);
	void SetTimeScale(float NewTimeScale);
	void SetDelay(float NewDelay);
	void ResumeTween();
	void PauseTween(bool SkipTween);
	class UTweenFloat* JoinTweenWidgetOpacityTo(float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenFloat* JoinTweenWidgetAngleTo(float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector2D* JoinTweenShearWidgetTo(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenFloat* JoinTweenSceneComponentFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector2D* JoinTweenScaleWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector2D* JoinTweenScaleWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector* JoinTweenScaleSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector* JoinTweenScaleSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector* JoinTweenScaleActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenVector* JoinTweenScaleActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenRotator* JoinTweenRotateSceneComponentTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenRotator* JoinTweenRotateSceneComponentBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenFloat* JoinTweenRotateSceneComponentAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenFloat* JoinTweenRotateSceneComponentAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenRotator* JoinTweenRotateActorTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenRotator* JoinTweenRotateActorBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenFloat* JoinTweenRotateActorAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenFloat* JoinTweenRotateActorAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenVector2D* JoinTweenMoveWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector2D* JoinTweenMoveWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector* JoinTweenMoveSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector* JoinTweenMoveSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector* JoinTweenMoveActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenVector* JoinTweenMoveActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenLinearColor* JoinTweenMaterialVectorTo(const struct FName& ParameterName, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenLinearColor* JoinTweenMaterialVectorFromTo(const struct FName& ParameterName, const struct FLinearColor& From, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloat* JoinTweenMaterialFloatTo(const struct FName& ParameterName, float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloat* JoinTweenMaterialFloatFromTo(const struct FName& ParameterName, float From, float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenVector2D* JoinTweenCustomVector2D(const struct FVector2D& From, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UObject** TweenTarget);
	class UTweenVector* JoinTweenCustomVector(const struct FVector& From, const struct FVector& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UObject** TweenTarget);
	class UTweenFloat* JoinTweenCustomFloat(float From, float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UObject** TweenTarget);
	class UTweenFloat* JoinTweenActorFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class AActor** TweenTarget);
	bool IsTweenPaused();
	bool IsTweening();
	class UObject* GetTweenTarget();
	struct FName GetTweenName();
	float GetTweenElapsedTime();
	float GetTweenDuration();
	class UTweenContainer* GetTweenContainer();
	float GetTimeScale();
	void DeleteTween();
	class UTweenFloat* AppendTweenWidgetOpacityTo(float To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenFloat* AppendTweenWidgetAngleTo(float To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector2D* AppendTweenShearWidgetTo(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenFloat* AppendTweenSceneComponentFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector2D* AppendTweenScaleWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector2D* AppendTweenScaleWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector* AppendTweenScaleSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector* AppendTweenScaleSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector* AppendTweenScaleActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenVector* AppendTweenScaleActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenRotator* AppendTweenRotateSceneComponentTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenRotator* AppendTweenRotateSceneComponentBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenFloat* AppendTweenRotateSceneComponentAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenFloat* AppendTweenRotateSceneComponentAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenRotator* AppendTweenRotateActorTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenRotator* AppendTweenRotateActorBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenFloat* AppendTweenRotateActorAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenFloat* AppendTweenRotateActorAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenVector2D* AppendTweenMoveWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector2D* AppendTweenMoveWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget);
	class UTweenVector* AppendTweenMoveSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector* AppendTweenMoveSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget);
	class UTweenVector* AppendTweenMoveActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenVector* AppendTweenMoveActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class AActor** TweenTarget);
	class UTweenLinearColor* AppendTweenMaterialVectorTo(const struct FName& ParameterName, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenLinearColor* AppendTweenMaterialVectorFromTo(const struct FName& ParameterName, const struct FLinearColor& From, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloat* AppendTweenMaterialFloatTo(const struct FName& ParameterName, float To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloat* AppendTweenMaterialFloatFromTo(const struct FName& ParameterName, float From, float To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenVector2D* AppendTweenCustomVector2D(const struct FVector2D& From, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UObject** TweenTarget);
	class UTweenVector* AppendTweenCustomVector(const struct FVector& From, const struct FVector& To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UObject** TweenTarget);
	class UTweenFloat* AppendTweenCustomFloat(float From, float To, float Duration, ETweenEaseType EaseType, int mNumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UObject** TweenTarget);
	class UTweenFloat* AppendTweenActorFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType mLoopType, float Delay, float TimeScale, class AActor** TweenTarget);
};


// Class TweenMaker.TweenContainer
// 0x0040 (0x0068 - 0x0028)
class UTweenContainer : public UObject
{
public:
	class UTweenManagerComponent*                      OwningTweenManager;                                       // 0x0028(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FParallelTween>                      mSequences;                                               // 0x0030(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0040(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenContainer");
		return pStaticClass;
	}


	void TogglePauseTweenContainer();
	void SetTimeScale(float NewTimeScale);
	void SetLoop(int NumLoops, ETweenLoopType LoopType);
	void ResumeTweenContainer();
	void PauseTweenContainer();
	bool IsPaused();
	bool IsObjectTweeningInContainer(ETweenGenericType TweensType, class UObject** TweenTarget, class UBaseTween** TweenFound);
	void DeleteTweensInContainerByObject(ETweenGenericType TweensType, class UObject** TweenTarget);
	void DeleteTweenContainer();
};


// Class TweenMaker.TweenFloat
// 0x0150 (0x01E8 - 0x0098)
class UTweenFloat : public UBaseTween
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0098(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x00A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x00B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenActorHit;                                          // 0x00C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenActorBeginOverlap;                                 // 0x00D8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenPrimitiveComponentHit;                             // 0x00E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenPrimitiveComponentBeginOverlap;                    // 0x00F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0xE0];                                      // 0x0108(0x00E0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenFloat");
		return pStaticClass;
	}


	void OnPrimitiveComponentHit(class UPrimitiveComponent* pThisComponent, class AActor* pOtherActor, class UPrimitiveComponent* pOtherComp, const struct FVector& pNormalImpulse, const struct FHitResult& pHitResult);
	void OnPrimitiveComponentBeginOverlap(class UPrimitiveComponent* pThisComponent, class AActor* pOtherActor, class UPrimitiveComponent* pOtherComp, int pOtherBodyIndex, bool bFromSweep, const struct FHitResult& pSweepResult);
	void OnActorHit(class AActor* pThisActor, class AActor* pOtherActor, const struct FVector& pNormalImpulse, const struct FHitResult& pHit);
	void OnActorBeginOverlap(class AActor* pThisActor, class AActor* pOtherActor);
	float GetCurrentValue();
};


// Class TweenMaker.TweenFloatLatentFactory
// 0x0030 (0x0058 - 0x0028)
class UTweenFloatLatentFactory : public UBlueprintAsyncActionBase
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenFloatLatentFactory");
		return pStaticClass;
	}


	class UTweenFloatLatentFactory* BP_JoinLatentTweenWidgetOpacityTo(float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UWidget** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenWidgetAngleTo(float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UWidget** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenSceneComponentFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class USceneComponent** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenRotateSceneComponentAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class USceneComponent** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenRotateSceneComponentAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class USceneComponent** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenRotateActorAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class AActor** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenRotateActorAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class AActor** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenMaterialFloatTo(const struct FName& ParameterName, float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenMaterialFloatFromTo(const struct FName& ParameterName, float From, float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenCustomFloat(float From, float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UObject** TweenTarget);
	class UTweenFloatLatentFactory* BP_JoinLatentTweenActorFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class AActor** TweenTarget);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenWidgetOpacityTo(class UTweenManagerComponent* TweenManager, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenWidgetAngleTo(class UTweenManagerComponent* TweenManager, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenSceneComponentFollowSpline(class UTweenManagerComponent* TweenManager, class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenRotateSceneComponentAroundPointByOffset(class UTweenManagerComponent* TweenManager, const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenRotateSceneComponentAroundPoint(class UTweenManagerComponent* TweenManager, const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenRotateActorAroundPointByOffset(class UTweenManagerComponent* TweenManager, const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class AActor** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenRotateActorAroundPoint(class UTweenManagerComponent* TweenManager, const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class AActor** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenMaterialFloatTo(class UTweenManagerComponent* TweenManager, const struct FName& ParameterName, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenMaterialFloatFromTo(class UTweenManagerComponent* TweenManager, const struct FName& ParameterName, float From, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenCustomFloat(class UTweenManagerComponent* TweenManager, float From, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UObject** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_CreateLatentTweenActorFollowSpline(class UTweenManagerComponent* TweenManager, class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class AActor** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenFloat** OutTween);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenWidgetOpacityTo(float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UWidget** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenWidgetAngleTo(float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UWidget** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenSceneComponentFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class USceneComponent** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenRotateSceneComponentAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class USceneComponent** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenRotateSceneComponentAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class USceneComponent** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenRotateActorAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class AActor** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenRotateActorAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class AActor** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenMaterialFloatTo(const struct FName& ParameterName, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenMaterialFloatFromTo(const struct FName& ParameterName, float From, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenCustomFloat(float From, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class UObject** TweenTarget);
	class UTweenFloatLatentFactory* BP_AppendLatentTweenActorFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenFloat** OutTween, class AActor** TweenTarget);
};


// Class TweenMaker.TweenFloatStandardFactory
// 0x0000 (0x0028 - 0x0028)
class UTweenFloatStandardFactory : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenFloatStandardFactory");
		return pStaticClass;
	}


	class UTweenFloat* BP_JoinTweenWidgetOpacityTo(float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenFloat* BP_JoinTweenWidgetAngleTo(float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenFloat* BP_JoinTweenSceneComponentFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenFloat* BP_JoinTweenRotateSceneComponentAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenFloat* BP_JoinTweenRotateSceneComponentAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenFloat* BP_JoinTweenRotateActorAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenFloat* BP_JoinTweenRotateActorAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenFloat* BP_JoinTweenMaterialFloatTo(const struct FName& ParameterName, float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloat* BP_JoinTweenMaterialFloatFromTo(const struct FName& ParameterName, float From, float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloat* BP_JoinTweenCustomFloat(float From, float To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UObject** TweenTarget);
	class UTweenFloat* BP_JoinTweenActorFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	void BP_CreateTweenWidgetOpacityTo(class UTweenManagerComponent* TweenManager, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UWidget** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenWidgetAngleTo(class UTweenManagerComponent* TweenManager, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UWidget** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenSceneComponentFollowSpline(class UTweenManagerComponent* TweenManager, class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class USceneComponent** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenRotateSceneComponentAroundPointByOffset(class UTweenManagerComponent* TweenManager, const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class USceneComponent** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenRotateSceneComponentAroundPoint(class UTweenManagerComponent* TweenManager, const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class USceneComponent** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenRotateActorAroundPointByOffset(class UTweenManagerComponent* TweenManager, const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class AActor** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenRotateActorAroundPoint(class UTweenManagerComponent* TweenManager, const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class AActor** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenMaterialFloatTo(class UTweenManagerComponent* TweenManager, const struct FName& ParameterName, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UMaterialInstanceDynamic** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenMaterialFloatFromTo(class UTweenManagerComponent* TweenManager, const struct FName& ParameterName, float From, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UMaterialInstanceDynamic** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenCustomFloat(class UTweenManagerComponent* TweenManager, float From, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UObject** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	void BP_CreateTweenActorFollowSpline(class UTweenManagerComponent* TweenManager, class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class AActor** TweenTarget, class UTweenContainer** TweenContainer, class UTweenFloat** Tween);
	class UTweenFloat* BP_AppendTweenWidgetOpacityTo(float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenFloat* BP_AppendTweenWidgetAngleTo(float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenFloat* BP_AppendTweenSceneComponentFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenFloat* BP_AppendTweenRotateSceneComponentAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenFloat* BP_AppendTweenRotateSceneComponentAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenFloat* BP_AppendTweenRotateActorAroundPointByOffset(const struct FVector& PivotPoint, float OffsetAngle, ETweenReferenceAxis ReferenceAxis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenFloat* BP_AppendTweenRotateActorAroundPoint(const struct FVector& PivotPoint, float StartingAngle, float EndingAngle, float Radius, const struct FVector& Axis, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenFloat* BP_AppendTweenMaterialFloatTo(const struct FName& ParameterName, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloat* BP_AppendTweenMaterialFloatFromTo(const struct FName& ParameterName, float From, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenFloat* BP_AppendTweenCustomFloat(float From, float To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UObject** TweenTarget);
	class UTweenFloat* BP_AppendTweenActorFollowSpline(class USplineComponent* Spline, float Duration, bool ApplyRotation, bool ApplyScale, bool UseConstantSpeed, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
};


// Class TweenMaker.TweenLinearColor
// 0x00D0 (0x0168 - 0x0098)
class UTweenLinearColor : public UBaseTween
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0098(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x00A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x00B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0xA0];                                      // 0x00C8(0x00A0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenLinearColor");
		return pStaticClass;
	}


	struct FLinearColor GetCurrentValue();
};


// Class TweenMaker.TweenLinearColorLatentFactory
// 0x0030 (0x0058 - 0x0028)
class UTweenLinearColorLatentFactory : public UBlueprintAsyncActionBase
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenLinearColorLatentFactory");
		return pStaticClass;
	}


	class UTweenLinearColorLatentFactory* BP_JoinLatentTweenMaterialVectorTo(const struct FName& ParameterName, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenLinearColor** OutTween, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenLinearColorLatentFactory* BP_JoinLatentTweenMaterialVectorFromTo(const struct FName& ParameterName, const struct FLinearColor& From, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenLinearColor** OutTween, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenLinearColorLatentFactory* BP_CreateLatentTweenMaterialVectorTo(class UTweenManagerComponent* TweenManager, const struct FName& ParameterName, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenLinearColor** OutTween);
	class UTweenLinearColorLatentFactory* BP_CreateLatentTweenMaterialVectorFromTo(class UTweenManagerComponent* TweenManager, const struct FName& ParameterName, const struct FLinearColor& From, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UMaterialInstanceDynamic** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenLinearColor** OutTween);
	class UTweenLinearColorLatentFactory* BP_AppendLatentTweenMaterialVectorTo(const struct FName& ParameterName, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenLinearColor** OutTween, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenLinearColorLatentFactory* BP_AppendLatentTweenMaterialVectorFromTo(const struct FName& ParameterName, const struct FLinearColor& From, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenLinearColor** OutTween, class UMaterialInstanceDynamic** TweenTarget);
};


// Class TweenMaker.TweenLinearColorStandardFactory
// 0x0000 (0x0028 - 0x0028)
class UTweenLinearColorStandardFactory : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenLinearColorStandardFactory");
		return pStaticClass;
	}


	class UTweenLinearColor* BP_JoinTweenMaterialVectorTo(const struct FName& ParameterName, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenLinearColor* BP_JoinTweenMaterialVectorFromTo(const struct FName& ParameterName, const struct FLinearColor& From, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UMaterialInstanceDynamic** TweenTarget);
	void BP_CreateTweenMaterialVectorTo(class UTweenManagerComponent* TweenManager, const struct FName& ParameterName, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UMaterialInstanceDynamic** TweenTarget, class UTweenContainer** TweenContainer, class UTweenLinearColor** Tween);
	void BP_CreateTweenMaterialVectorFromTo(class UTweenManagerComponent* TweenManager, const struct FName& ParameterName, const struct FLinearColor& From, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UMaterialInstanceDynamic** TweenTarget, class UTweenContainer** TweenContainer, class UTweenLinearColor** Tween);
	class UTweenLinearColor* BP_AppendTweenMaterialVectorTo(const struct FName& ParameterName, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UMaterialInstanceDynamic** TweenTarget);
	class UTweenLinearColor* BP_AppendTweenMaterialVectorFromTo(const struct FName& ParameterName, const struct FLinearColor& From, const struct FLinearColor& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UMaterialInstanceDynamic** TweenTarget);
};


// Class TweenMaker.TweenManagerActor
// 0x0000 (0x04B0 - 0x04B0)
class ATweenManagerActor : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenManagerActor");
		return pStaticClass;
	}


	bool IsObjectTweening(ETweenGenericType TweensType, class UObject** TweenTarget, class UBaseTween** TweenFound);
	bool FindTweenByName(const struct FName& TweenName, ETweenGenericType TweenType, class UBaseTween** TweenFound);
	bool DeleteAllTweensByObject(ETweenGenericType TweensType, class UObject** TweenTarget);
	int DeleteAllTweens();
	void BP_CreateTweenContainerStatic(int NumLoops, ETweenLoopType LoopType, float TimeScale, class UTweenContainer** TweenContainer);
};


// Class TweenMaker.TweenManagerComponent
// 0x0110 (0x0288 - 0x0178)
class UTweenManagerComponent : public UActorComponent
{
public:
	TArray<struct FDistSquaredToTickInterval>          ConfigTickLODInfo;                                        // 0x0178(0x0010) (ZeroConstructor, Config)
	TArray<class UTweenContainer*>                     mTweenContainers;                                         // 0x0188(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0xF0];                                      // 0x0198(0x00F0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenManagerComponent");
		return pStaticClass;
	}


	void UpdateNameMap(class UBaseTween* pTween, const struct FName& pPreviousName, const struct FName& pNewName);
	void TweenDestroyed(class UBaseTween* pTween);
	bool IsObjectTweening(ETweenGenericType TweensType, class UObject** TweenTarget, class UBaseTween** TweenFound);
	bool FindTweenByName(const struct FName& TweenName, ETweenGenericType TweenType, class UBaseTween** TweenFound);
	bool DeleteAllTweensByObject(ETweenGenericType TweensType, class UObject** TweenTarget);
	int DeleteAllTweens();
	void BP_CreateTweenContainer(int NumLoops, ETweenLoopType LoopType, float TimeScale, class UTweenContainer** TweenContainer);
};


// Class TweenMaker.TweenRotator
// 0x0168 (0x0200 - 0x0098)
class UTweenRotator : public UBaseTween
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0098(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x00A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x00B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenActorHit;                                          // 0x00C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenActorBeginOverlap;                                 // 0x00D8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenPrimitiveComponentHit;                             // 0x00E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenPrimitiveComponentBeginOverlap;                    // 0x00F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0xF8];                                      // 0x0108(0x00F8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenRotator");
		return pStaticClass;
	}


	void OnPrimitiveComponentHit(class UPrimitiveComponent* pThisComponent, class AActor* pOtherActor, class UPrimitiveComponent* pOtherComp, const struct FVector& pNormalImpulse, const struct FHitResult& pHitResult);
	void OnPrimitiveComponentBeginOverlap(class UPrimitiveComponent* pThisComponent, class AActor* pOtherActor, class UPrimitiveComponent* pOtherComp, int pOtherBodyIndex, bool bFromSweep, const struct FHitResult& pSweepResult);
	void OnActorHit(class AActor* pThisActor, class AActor* pOtherActor, const struct FVector& pNormalImpulse, const struct FHitResult& pHit);
	void OnActorBeginOverlap(class AActor* pThisActor, class AActor* pOtherActor);
	struct FRotator GetCurrentValue();
};


// Class TweenMaker.TweenRotatorLatentFactory
// 0x0030 (0x0058 - 0x0028)
class UTweenRotatorLatentFactory : public UBlueprintAsyncActionBase
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenRotatorLatentFactory");
		return pStaticClass;
	}


	class UTweenRotatorLatentFactory* BP_JoinLatentTweenRotateSceneComponentTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenRotator** OutTween, class USceneComponent** TweenTarget);
	class UTweenRotatorLatentFactory* BP_JoinLatentTweenRotateSceneComponentBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenRotator** OutTween, class USceneComponent** TweenTarget);
	class UTweenRotatorLatentFactory* BP_JoinLatentTweenRotateActorTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenRotator** OutTween, class AActor** TweenTarget);
	class UTweenRotatorLatentFactory* BP_JoinLatentTweenRotateActorBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenRotator** OutTween, class AActor** TweenTarget);
	class UTweenRotatorLatentFactory* BP_CreateLatentTweenRotateSceneComponentTo(class UTweenManagerComponent* TweenManager, const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenRotator** OutTween);
	class UTweenRotatorLatentFactory* BP_CreateLatentTweenRotateSceneComponentBy(class UTweenManagerComponent* TweenManager, const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenRotator** OutTween);
	class UTweenRotatorLatentFactory* BP_CreateLatentTweenRotateActorTo(class UTweenManagerComponent* TweenManager, const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class AActor** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenRotator** OutTween);
	class UTweenRotatorLatentFactory* BP_CreateLatentTweenRotateActorBy(class UTweenManagerComponent* TweenManager, const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class AActor** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenRotator** OutTween);
	class UTweenRotatorLatentFactory* BP_AppendLatentTweenRotateSceneComponentTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenRotator** OutTween, class USceneComponent** TweenTarget);
	class UTweenRotatorLatentFactory* BP_AppendLatentTweenRotateSceneComponentBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenRotator** OutTween, class USceneComponent** TweenTarget);
	class UTweenRotatorLatentFactory* BP_AppendLatentTweenRotateActorTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenRotator** OutTween, class AActor** TweenTarget);
	class UTweenRotatorLatentFactory* BP_AppendLatentTweenRotateActorBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenRotator** OutTween, class AActor** TweenTarget);
};


// Class TweenMaker.TweenRotatorStandardFactory
// 0x0000 (0x0028 - 0x0028)
class UTweenRotatorStandardFactory : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenRotatorStandardFactory");
		return pStaticClass;
	}


	class UTweenRotator* BP_JoinTweenRotateSceneComponentTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenRotator* BP_JoinTweenRotateSceneComponentBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenRotator* BP_JoinTweenRotateActorTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenRotator* BP_JoinTweenRotateActorBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	void BP_CreateTweenRotateSceneComponentTo(class UTweenManagerComponent* TweenManager, const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class USceneComponent** TweenTarget, class UTweenContainer** TweenContainer, class UTweenRotator** Tween);
	void BP_CreateTweenRotateSceneComponentBy(class UTweenManagerComponent* TweenManager, const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class USceneComponent** TweenTarget, class UTweenContainer** TweenContainer, class UTweenRotator** Tween);
	void BP_CreateTweenRotateActorTo(class UTweenManagerComponent* TweenManager, const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class AActor** TweenTarget, class UTweenContainer** TweenContainer, class UTweenRotator** Tween);
	void BP_CreateTweenRotateActorBy(class UTweenManagerComponent* TweenManager, const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class AActor** TweenTarget, class UTweenContainer** TweenContainer, class UTweenRotator** Tween);
	class UTweenRotator* BP_AppendTweenRotateSceneComponentTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenRotator* BP_AppendTweenRotateSceneComponentBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenRotator* BP_AppendTweenRotateActorTo(const struct FRotator& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenRotator* BP_AppendTweenRotateActorBy(const struct FRotator& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
};


// Class TweenMaker.TweenVector
// 0x0128 (0x01C0 - 0x0098)
class UTweenVector : public UBaseTween
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0098(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x00A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x00B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenActorHit;                                          // 0x00C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenActorBeginOverlap;                                 // 0x00D8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenPrimitiveComponentHit;                             // 0x00E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenPrimitiveComponentBeginOverlap;                    // 0x00F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0xB8];                                      // 0x0108(0x00B8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenVector");
		return pStaticClass;
	}


	void OnPrimitiveComponentHit(class UPrimitiveComponent* pThisComponent, class AActor* pOtherActor, class UPrimitiveComponent* pOtherComp, const struct FVector& pNormalImpulse, const struct FHitResult& pHitResult);
	void OnPrimitiveComponentBeginOverlap(class UPrimitiveComponent* pThisComponent, class AActor* pOtherActor, class UPrimitiveComponent* pOtherComp, int pOtherBodyIndex, bool bFromSweep, const struct FHitResult& pSweepResult);
	void OnActorHit(class AActor* pThisActor, class AActor* pOtherActor, const struct FVector& pNormalImpulse, const struct FHitResult& pHit);
	void OnActorBeginOverlap(class AActor* pThisActor, class AActor* pOtherActor);
	struct FVector GetCurrentValue();
};


// Class TweenMaker.TweenVector2D
// 0x0090 (0x0128 - 0x0098)
class UTweenVector2D : public UBaseTween
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0098(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x00A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x00B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x60];                                      // 0x00C8(0x0060) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenVector2D");
		return pStaticClass;
	}


	struct FVector2D GetCurrentValue();
};


// Class TweenMaker.TweenVector2DLatentFactory
// 0x0030 (0x0058 - 0x0028)
class UTweenVector2DLatentFactory : public UBlueprintAsyncActionBase
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenVector2DLatentFactory");
		return pStaticClass;
	}


	class UTweenVector2DLatentFactory* BP_JoinLatentTweenShearWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_JoinLatentTweenScaleWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_JoinLatentTweenScaleWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_JoinLatentTweenMoveWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_JoinLatentTweenMoveWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_JoinLatentTweenCustomVector2D(const struct FVector2D& From, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UObject** TweenTarget);
	class UTweenVector2DLatentFactory* BP_CreateLatentTweenShearWidgetTo(class UTweenManagerComponent* TweenManager, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector2D** OutTween);
	class UTweenVector2DLatentFactory* BP_CreateLatentTweenScaleWidgetTo(class UTweenManagerComponent* TweenManager, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector2D** OutTween);
	class UTweenVector2DLatentFactory* BP_CreateLatentTweenScaleWidgetBy(class UTweenManagerComponent* TweenManager, const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector2D** OutTween);
	class UTweenVector2DLatentFactory* BP_CreateLatentTweenMoveWidgetTo(class UTweenManagerComponent* TweenManager, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector2D** OutTween);
	class UTweenVector2DLatentFactory* BP_CreateLatentTweenMoveWidgetBy(class UTweenManagerComponent* TweenManager, const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UWidget** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector2D** OutTween);
	class UTweenVector2DLatentFactory* BP_CreateLatentTweenCustomVector2D(class UTweenManagerComponent* TweenManager, const struct FVector2D& From, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UObject** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector2D** OutTween);
	class UTweenVector2DLatentFactory* BP_AppendLatentTweenShearWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_AppendLatentTweenScaleWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_AppendLatentTweenScaleWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_AppendLatentTweenMoveWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_AppendLatentTweenMoveWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UWidget** TweenTarget);
	class UTweenVector2DLatentFactory* BP_AppendLatentTweenCustomVector2D(const struct FVector2D& From, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector2D** OutTween, class UObject** TweenTarget);
};


// Class TweenMaker.TweenVector2DStandardFactory
// 0x0000 (0x0028 - 0x0028)
class UTweenVector2DStandardFactory : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenVector2DStandardFactory");
		return pStaticClass;
	}


	class UTweenVector2D* BP_JoinTweenShearWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_JoinTweenScaleWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_JoinTweenScaleWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_JoinTweenMoveWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_JoinTweenMoveWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_JoinTweenCustomVector2D(const struct FVector2D& From, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UObject** TweenTarget);
	void BP_CreateTweenShearWidgetTo(class UTweenManagerComponent* TweenManager, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UWidget** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector2D** Tween);
	void BP_CreateTweenScaleWidgetTo(class UTweenManagerComponent* TweenManager, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UWidget** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector2D** Tween);
	void BP_CreateTweenScaleWidgetBy(class UTweenManagerComponent* TweenManager, const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UWidget** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector2D** Tween);
	void BP_CreateTweenMoveWidgetTo(class UTweenManagerComponent* TweenManager, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UWidget** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector2D** Tween);
	void BP_CreateTweenMoveWidgetBy(class UTweenManagerComponent* TweenManager, const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UWidget** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector2D** Tween);
	void BP_CreateTweenCustomVector2D(class UTweenManagerComponent* TweenManager, const struct FVector2D& From, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UObject** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector2D** Tween);
	class UTweenVector2D* BP_AppendTweenShearWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_AppendTweenScaleWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_AppendTweenScaleWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_AppendTweenMoveWidgetTo(const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_AppendTweenMoveWidgetBy(const struct FVector2D& bY, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UWidget** TweenTarget);
	class UTweenVector2D* BP_AppendTweenCustomVector2D(const struct FVector2D& From, const struct FVector2D& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UObject** TweenTarget);
};


// Class TweenMaker.TweenVectorLatentFactory
// 0x0030 (0x0058 - 0x0028)
class UTweenVectorLatentFactory : public UBlueprintAsyncActionBase
{
public:
	struct FScriptMulticastDelegate                    OnTweenStart;                                             // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenUpdate;                                            // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTweenEnd;                                               // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenVectorLatentFactory");
		return pStaticClass;
	}


	class UTweenVectorLatentFactory* BP_JoinLatentTweenScaleSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class USceneComponent** TweenTarget);
	class UTweenVectorLatentFactory* BP_JoinLatentTweenScaleSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class USceneComponent** TweenTarget);
	class UTweenVectorLatentFactory* BP_JoinLatentTweenScaleActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class AActor** TweenTarget);
	class UTweenVectorLatentFactory* BP_JoinLatentTweenScaleActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class AActor** TweenTarget);
	class UTweenVectorLatentFactory* BP_JoinLatentTweenMoveSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class USceneComponent** TweenTarget);
	class UTweenVectorLatentFactory* BP_JoinLatentTweenMoveSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class USceneComponent** TweenTarget);
	class UTweenVectorLatentFactory* BP_JoinLatentTweenMoveActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class AActor** TweenTarget);
	class UTweenVectorLatentFactory* BP_JoinLatentTweenMoveActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class AActor** TweenTarget);
	class UTweenVectorLatentFactory* BP_JoinLatentTweenCustomVector(const struct FVector& From, const struct FVector& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class UObject** TweenTarget);
	class UTweenVectorLatentFactory* BP_CreateLatentTweenScaleSceneComponentTo(class UTweenManagerComponent* TweenManager, const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector** OutTween);
	class UTweenVectorLatentFactory* BP_CreateLatentTweenScaleSceneComponentBy(class UTweenManagerComponent* TweenManager, const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector** OutTween);
	class UTweenVectorLatentFactory* BP_CreateLatentTweenScaleActorTo(class UTweenManagerComponent* TweenManager, const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class AActor** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector** OutTween);
	class UTweenVectorLatentFactory* BP_CreateLatentTweenScaleActorBy(class UTweenManagerComponent* TweenManager, const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class AActor** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector** OutTween);
	class UTweenVectorLatentFactory* BP_CreateLatentTweenMoveSceneComponentTo(class UTweenManagerComponent* TweenManager, const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector** OutTween);
	class UTweenVectorLatentFactory* BP_CreateLatentTweenMoveSceneComponentBy(class UTweenManagerComponent* TweenManager, const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class USceneComponent** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector** OutTween);
	class UTweenVectorLatentFactory* BP_CreateLatentTweenMoveActorTo(class UTweenManagerComponent* TweenManager, const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class AActor** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector** OutTween);
	class UTweenVectorLatentFactory* BP_CreateLatentTweenMoveActorBy(class UTweenManagerComponent* TweenManager, const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class AActor** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector** OutTween);
	class UTweenVectorLatentFactory* BP_CreateLatentTweenCustomVector(class UTweenManagerComponent* TweenManager, const struct FVector& From, const struct FVector& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UObject** TweenTarget, class UTweenContainer** OutTweenContainer, class UTweenVector** OutTween);
	class UTweenVectorLatentFactory* BP_AppendLatentTweenScaleSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class USceneComponent** TweenTarget);
	class UTweenVectorLatentFactory* BP_AppendLatentTweenScaleSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class USceneComponent** TweenTarget);
	class UTweenVectorLatentFactory* BP_AppendLatentTweenScaleActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class AActor** TweenTarget);
	class UTweenVectorLatentFactory* BP_AppendLatentTweenScaleActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class AActor** TweenTarget);
	class UTweenVectorLatentFactory* BP_AppendLatentTweenMoveSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class USceneComponent** TweenTarget);
	class UTweenVectorLatentFactory* BP_AppendLatentTweenMoveSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class USceneComponent** TweenTarget);
	class UTweenVectorLatentFactory* BP_AppendLatentTweenMoveActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class AActor** TweenTarget);
	class UTweenVectorLatentFactory* BP_AppendLatentTweenMoveActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class AActor** TweenTarget);
	class UTweenVectorLatentFactory* BP_AppendLatentTweenCustomVector(const struct FVector& From, const struct FVector& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, class UTweenContainer** TweenContainer, class UTweenVector** OutTween, class UObject** TweenTarget);
};


// Class TweenMaker.TweenVectorStandardFactory
// 0x0000 (0x0028 - 0x0028)
class UTweenVectorStandardFactory : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenMaker.TweenVectorStandardFactory");
		return pStaticClass;
	}


	class UTweenVector* BP_JoinTweenScaleSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenVector* BP_JoinTweenScaleSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenVector* BP_JoinTweenScaleActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenVector* BP_JoinTweenScaleActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenVector* BP_JoinTweenMoveSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenVector* BP_JoinTweenMoveSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenVector* BP_JoinTweenMoveActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenVector* BP_JoinTweenMoveActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenVector* BP_JoinTweenCustomVector(const struct FVector& From, const struct FVector& To, float Duration, ETweenEaseType EaseType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UObject** TweenTarget);
	void BP_CreateTweenScaleSceneComponentTo(class UTweenManagerComponent* TweenManager, const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class USceneComponent** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector** Tween);
	void BP_CreateTweenScaleSceneComponentBy(class UTweenManagerComponent* TweenManager, const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class USceneComponent** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector** Tween);
	void BP_CreateTweenScaleActorTo(class UTweenManagerComponent* TweenManager, const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class AActor** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector** Tween);
	void BP_CreateTweenScaleActorBy(class UTweenManagerComponent* TweenManager, const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class AActor** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector** Tween);
	void BP_CreateTweenMoveSceneComponentTo(class UTweenManagerComponent* TweenManager, const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class USceneComponent** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector** Tween);
	void BP_CreateTweenMoveSceneComponentBy(class UTweenManagerComponent* TweenManager, const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class USceneComponent** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector** Tween);
	void BP_CreateTweenMoveActorTo(class UTweenManagerComponent* TweenManager, const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class AActor** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector** Tween);
	void BP_CreateTweenMoveActorBy(class UTweenManagerComponent* TweenManager, const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, bool EnableTickLOD, class AActor** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector** Tween);
	void BP_CreateTweenCustomVector(class UTweenManagerComponent* TweenManager, const struct FVector& From, const struct FVector& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UObject** TweenTarget, class UTweenContainer** TweenContainer, class UTweenVector** Tween);
	class UTweenVector* BP_AppendTweenScaleSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenVector* BP_AppendTweenScaleSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenVector* BP_AppendTweenScaleActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenVector* BP_AppendTweenScaleActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenVector* BP_AppendTweenMoveSceneComponentTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenVector* BP_AppendTweenMoveSceneComponentBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class USceneComponent** TweenTarget);
	class UTweenVector* BP_AppendTweenMoveActorTo(const struct FVector& To, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenVector* BP_AppendTweenMoveActorBy(const struct FVector& bY, float Duration, ETweenEaseType EaseType, bool DeleteTweenOnHit, bool DeleteTweenOnOverlap, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class AActor** TweenTarget);
	class UTweenVector* BP_AppendTweenCustomVector(const struct FVector& From, const struct FVector& To, float Duration, ETweenEaseType EaseType, int NumLoops, ETweenLoopType LoopType, float Delay, float TimeScale, int SequenceIndex, class UTweenContainer** TweenContainer, class UObject** TweenTarget);
};


}

