// PUBG MOBILE (4.5.0) SDKGen by CHUNMOD
#include "../SDK.hpp"

namespace SDK
{
//---------------------------------------------------------------------------
//Functions
//---------------------------------------------------------------------------

// Function AIGCKit.AIGCAnimInstance.GetCurrentFrameIndex
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAIGCAnimInstance::GetCurrentFrameIndex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AIGCKit.AIGCAnimInstance.GetCurrentFrameIndex");

	UAIGCAnimInstance_GetCurrentFrameIndex_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AIGCKit.AIGCKitFunctionLibrary.GetAnimData
// ()
// Parameters:
// TArray<unsigned char>          CompressData                   (Parm, OutParm, ZeroConstructor)
// int                            FrameRate                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            FrameNum                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FSkeletonNodeInfo       SkeletonNodeInfo               (ConstParm, Parm, OutParm, ReferenceParm)
// class UAIGCAnimData*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAIGCAnimData* UAIGCKitFunctionLibrary::GetAnimData(int FrameRate, int FrameNum, const struct FSkeletonNodeInfo& SkeletonNodeInfo, TArray<unsigned char>* CompressData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AIGCKit.AIGCKitFunctionLibrary.GetAnimData");

	UAIGCKitFunctionLibrary_GetAnimData_Params params;
	params.FrameRate = FrameRate;
	params.FrameNum = FrameNum;
	params.SkeletonNodeInfo = SkeletonNodeInfo;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (CompressData != nullptr)
		*CompressData = params.CompressData;

	return params.ReturnValue;
}


// Function AIGCKit.AIGCKitFunctionLibrary.DecompressBone
// ()
// Parameters:
// int                            TrackIndex                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              OutAtom                        (Parm, OutParm, IsPlainOldData)
// TArray<unsigned char>          RawAnimData                    (Parm, OutParm, ZeroConstructor)
// float                          Time                           (Parm, ZeroConstructor, IsPlainOldData)
// float                          RelativePos                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAIGCKitFunctionLibrary::DecompressBone(int TrackIndex, float Time, float RelativePos, struct FTransform* OutAtom, TArray<unsigned char>* RawAnimData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AIGCKit.AIGCKitFunctionLibrary.DecompressBone");

	UAIGCKitFunctionLibrary_DecompressBone_Params params;
	params.TrackIndex = TrackIndex;
	params.Time = Time;
	params.RelativePos = RelativePos;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutAtom != nullptr)
		*OutAtom = params.OutAtom;
	if (RawAnimData != nullptr)
		*RawAnimData = params.RawAnimData;

	return params.ReturnValue;
}


// Function AIGCKit.AIGCKitFunctionLibrary.DecompressAnimData
// ()
// Parameters:
// class UAIGCAnimData*           OutAnimData                    (Parm, ZeroConstructor, IsPlainOldData)
// TArray<unsigned char>          RawAnimData                    (Parm, OutParm, ZeroConstructor)
// int                            FrameNum                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          TargetFramerate                (Parm, ZeroConstructor, IsPlainOldData)
// struct FSkeletonNodeInfo       SkeletonNodeInfo               (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAIGCKitFunctionLibrary::DecompressAnimData(class UAIGCAnimData* OutAnimData, int FrameNum, float TargetFramerate, const struct FSkeletonNodeInfo& SkeletonNodeInfo, TArray<unsigned char>* RawAnimData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AIGCKit.AIGCKitFunctionLibrary.DecompressAnimData");

	UAIGCKitFunctionLibrary_DecompressAnimData_Params params;
	params.OutAnimData = OutAnimData;
	params.FrameNum = FrameNum;
	params.TargetFramerate = TargetFramerate;
	params.SkeletonNodeInfo = SkeletonNodeInfo;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RawAnimData != nullptr)
		*RawAnimData = params.RawAnimData;

	return params.ReturnValue;
}


}

