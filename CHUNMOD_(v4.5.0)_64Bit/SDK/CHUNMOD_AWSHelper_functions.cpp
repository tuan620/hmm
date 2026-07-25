// PUBG MOBILE (4.5.0) SDKGen by CHUNMOD
#include "../SDK.hpp"

namespace SDK
{
//---------------------------------------------------------------------------
//Functions
//---------------------------------------------------------------------------

// Function AWSHelper.AWSHelperBlueprintLibrary.UploadFile
// ()
// Parameters:
// class UAWSHelper*              CosHelper                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 FromFilePath                   (Parm, ZeroConstructor)
// struct FString                 ToURL                          (Parm, ZeroConstructor)
// struct FString                 NoneMatchHeader                (Parm, ZeroConstructor)
// struct FScriptDelegate         OnComplete                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FScriptDelegate         OnProgress                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UAWSHelperBlueprintLibrary::UploadFile(class UAWSHelper* CosHelper, const struct FString& FromFilePath, const struct FString& ToURL, const struct FString& NoneMatchHeader, const struct FScriptDelegate& OnComplete, const struct FScriptDelegate& OnProgress)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSHelperBlueprintLibrary.UploadFile");

	UAWSHelperBlueprintLibrary_UploadFile_Params params;
	params.CosHelper = CosHelper;
	params.FromFilePath = FromFilePath;
	params.ToURL = ToURL;
	params.NoneMatchHeader = NoneMatchHeader;
	params.OnComplete = OnComplete;
	params.OnProgress = OnProgress;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AWSHelper.AWSHelperBlueprintLibrary.UploadBinary
// ()
// Parameters:
// class UAWSHelper*              CosHelper                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<unsigned char>          FromBinaries                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FString                 ToURL                          (Parm, ZeroConstructor)
// struct FString                 NoneMatchHeader                (Parm, ZeroConstructor)
// struct FScriptDelegate         OnComplete                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FScriptDelegate         OnProgress                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UAWSHelperBlueprintLibrary::UploadBinary(class UAWSHelper* CosHelper, TArray<unsigned char> FromBinaries, const struct FString& ToURL, const struct FString& NoneMatchHeader, const struct FScriptDelegate& OnComplete, const struct FScriptDelegate& OnProgress)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSHelperBlueprintLibrary.UploadBinary");

	UAWSHelperBlueprintLibrary_UploadBinary_Params params;
	params.CosHelper = CosHelper;
	params.FromBinaries = FromBinaries;
	params.ToURL = ToURL;
	params.NoneMatchHeader = NoneMatchHeader;
	params.OnComplete = OnComplete;
	params.OnProgress = OnProgress;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AWSHelper.AWSHelperBlueprintLibrary.DownloadFile
// ()
// Parameters:
// class UAWSHelper*              CosHelper                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 FromURL                        (Parm, ZeroConstructor)
// struct FString                 ToFilePath                     (Parm, ZeroConstructor)
// struct FScriptDelegate         OnComplete                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FScriptDelegate         OnProgress                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UAWSHelperBlueprintLibrary::DownloadFile(class UAWSHelper* CosHelper, const struct FString& FromURL, const struct FString& ToFilePath, const struct FScriptDelegate& OnComplete, const struct FScriptDelegate& OnProgress)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSHelperBlueprintLibrary.DownloadFile");

	UAWSHelperBlueprintLibrary_DownloadFile_Params params;
	params.CosHelper = CosHelper;
	params.FromURL = FromURL;
	params.ToFilePath = ToFilePath;
	params.OnComplete = OnComplete;
	params.OnProgress = OnProgress;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AWSHelper.AWSHelperBlueprintLibrary.DownloadBinary
// ()
// Parameters:
// class UAWSHelper*              CosHelper                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 FromURL                        (Parm, ZeroConstructor)
// struct FScriptDelegate         OnComplete                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FScriptDelegate         OnProgress                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UAWSHelperBlueprintLibrary::DownloadBinary(class UAWSHelper* CosHelper, const struct FString& FromURL, const struct FScriptDelegate& OnComplete, const struct FScriptDelegate& OnProgress)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSHelperBlueprintLibrary.DownloadBinary");

	UAWSHelperBlueprintLibrary_DownloadBinary_Params params;
	params.CosHelper = CosHelper;
	params.FromURL = FromURL;
	params.OnComplete = OnComplete;
	params.OnProgress = OnProgress;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AWSHelper.AWSHelperBlueprintLibrary.DestroyAWSHelper
// ()
// Parameters:
// class UAWSHelper*              AWSHelper                      (Parm, ZeroConstructor, IsPlainOldData)

void UAWSHelperBlueprintLibrary::DestroyAWSHelper(class UAWSHelper* AWSHelper)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSHelperBlueprintLibrary.DestroyAWSHelper");

	UAWSHelperBlueprintLibrary_DestroyAWSHelper_Params params;
	params.AWSHelper = AWSHelper;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AWSHelper.AWSHelperBlueprintLibrary.ConstructAWSHelper
// ()
// Parameters:
// class UAWSHelper*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAWSHelper* UAWSHelperBlueprintLibrary::ConstructAWSHelper()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSHelperBlueprintLibrary.ConstructAWSHelper");

	UAWSHelperBlueprintLibrary_ConstructAWSHelper_Params params;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AWSHelper.AWSResponse.IsOK
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAWSResponse::IsOK()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSResponse.IsOK");

	UAWSResponse_IsOK_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AWSHelper.AWSResponse.GetResponseCode
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAWSResponse::GetResponseCode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSResponse.GetResponseCode");

	UAWSResponse_GetResponseCode_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AWSHelper.AWSResponse.GetRequestURL
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAWSResponse::GetRequestURL()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSResponse.GetRequestURL");

	UAWSResponse_GetRequestURL_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AWSHelper.AWSResponse.GetErrorMessage
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAWSResponse::GetErrorMessage()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSResponse.GetErrorMessage");

	UAWSResponse_GetErrorMessage_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AWSHelper.AWSResponse.GetErrorCode
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAWSResponse::GetErrorCode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSResponse.GetErrorCode");

	UAWSResponse_GetErrorCode_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AWSHelper.AWSResponse.GetContentAsString
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAWSResponse::GetContentAsString()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSResponse.GetContentAsString");

	UAWSResponse_GetContentAsString_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AWSHelper.AWSResponse.GetContent
// ()
// Parameters:
// TArray<unsigned char>          ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TArray<unsigned char> UAWSResponse::GetContent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AWSHelper.AWSResponse.GetContent");

	UAWSResponse_GetContent_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

