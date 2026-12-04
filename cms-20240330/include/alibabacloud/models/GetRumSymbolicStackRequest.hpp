// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRUMSYMBOLICSTACKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETRUMSYMBOLICSTACKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetRumSymbolicStackRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRumSymbolicStackRequest& obj) { 
      DARABONBA_PTR_TO_JSON(fileInfo, fileInfo_);
      DARABONBA_PTR_TO_JSON(images, images_);
      DARABONBA_PTR_TO_JSON(pid, pid_);
      DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
      DARABONBA_PTR_TO_JSON(stack, stack_);
      DARABONBA_PTR_TO_JSON(stackType, stackType_);
      DARABONBA_PTR_TO_JSON(threadId, threadId_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, GetRumSymbolicStackRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(fileInfo, fileInfo_);
      DARABONBA_PTR_FROM_JSON(images, images_);
      DARABONBA_PTR_FROM_JSON(pid, pid_);
      DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
      DARABONBA_PTR_FROM_JSON(stack, stack_);
      DARABONBA_PTR_FROM_JSON(stackType, stackType_);
      DARABONBA_PTR_FROM_JSON(threadId, threadId_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    GetRumSymbolicStackRequest() = default ;
    GetRumSymbolicStackRequest(const GetRumSymbolicStackRequest &) = default ;
    GetRumSymbolicStackRequest(GetRumSymbolicStackRequest &&) = default ;
    GetRumSymbolicStackRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRumSymbolicStackRequest() = default ;
    GetRumSymbolicStackRequest& operator=(const GetRumSymbolicStackRequest &) = default ;
    GetRumSymbolicStackRequest& operator=(GetRumSymbolicStackRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileInfo_ == nullptr
        && this->images_ == nullptr && this->pid_ == nullptr && this->serviceId_ == nullptr && this->stack_ == nullptr && this->stackType_ == nullptr
        && this->threadId_ == nullptr && this->workspace_ == nullptr; };
    // fileInfo Field Functions 
    bool hasFileInfo() const { return this->fileInfo_ != nullptr;};
    void deleteFileInfo() { this->fileInfo_ = nullptr;};
    inline string getFileInfo() const { DARABONBA_PTR_GET_DEFAULT(fileInfo_, "") };
    inline GetRumSymbolicStackRequest& setFileInfo(string fileInfo) { DARABONBA_PTR_SET_VALUE(fileInfo_, fileInfo) };


    // images Field Functions 
    bool hasImages() const { return this->images_ != nullptr;};
    void deleteImages() { this->images_ = nullptr;};
    inline string getImages() const { DARABONBA_PTR_GET_DEFAULT(images_, "") };
    inline GetRumSymbolicStackRequest& setImages(string images) { DARABONBA_PTR_SET_VALUE(images_, images) };


    // pid Field Functions 
    bool hasPid() const { return this->pid_ != nullptr;};
    void deletePid() { this->pid_ = nullptr;};
    inline string getPid() const { DARABONBA_PTR_GET_DEFAULT(pid_, "") };
    inline GetRumSymbolicStackRequest& setPid(string pid) { DARABONBA_PTR_SET_VALUE(pid_, pid) };


    // serviceId Field Functions 
    bool hasServiceId() const { return this->serviceId_ != nullptr;};
    void deleteServiceId() { this->serviceId_ = nullptr;};
    inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
    inline GetRumSymbolicStackRequest& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


    // stack Field Functions 
    bool hasStack() const { return this->stack_ != nullptr;};
    void deleteStack() { this->stack_ = nullptr;};
    inline string getStack() const { DARABONBA_PTR_GET_DEFAULT(stack_, "") };
    inline GetRumSymbolicStackRequest& setStack(string stack) { DARABONBA_PTR_SET_VALUE(stack_, stack) };


    // stackType Field Functions 
    bool hasStackType() const { return this->stackType_ != nullptr;};
    void deleteStackType() { this->stackType_ = nullptr;};
    inline string getStackType() const { DARABONBA_PTR_GET_DEFAULT(stackType_, "") };
    inline GetRumSymbolicStackRequest& setStackType(string stackType) { DARABONBA_PTR_SET_VALUE(stackType_, stackType) };


    // threadId Field Functions 
    bool hasThreadId() const { return this->threadId_ != nullptr;};
    void deleteThreadId() { this->threadId_ = nullptr;};
    inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
    inline GetRumSymbolicStackRequest& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline GetRumSymbolicStackRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The matching information of the symbol file, which varies based on stackType. For js, jvm, and android-native, it is a JSON string (js and jvm must contain both version and fileName, and optionally uuid or debugId; android-native supports a single module, a modules array, and il2cppMapping). For cocoa, it is a non-JSON format (module:objectKey;...) for historical compatibility only, and it is recommended to pass this information through images in the new version. If matching information is missing, the symbol is not found, or parsing fails for js, an empty result is returned. If fileInfo is missing or the symbol is not found for jvm, an empty result is returned, and it falls back to the original stack trace only when downstream symbolication fails.
    shared_ptr<string> fileInfo_ {};
    // The binary image information associated with Native or Cocoa crashes. The format varies based on stackType (only electron-native uses a JSON array). For cocoa, it is a line-by-line string (each line is module:arch;uuid;loadAddress). For electron-native, it is a JSON array string (elements contain name, debug_id/debugId, or code_id/codeId, and optionally load_address/loadAddress and arch). For windows-native, it is a semicolon-separated string of debugId and debugFile (the .pdb file name). For macos-native, it is a semicolon-separated string of uuid and name. If matching information is missing, the symbol file is not found, or symbolication fails, Native and Cocoa types fall back to returning the original stack trace lines. The following example applies only to scenarios where stackType is electron-native and cannot be directly combined with stackType=jvm in a request.
    shared_ptr<string> images_ {};
    // The application PID. **[Deprecated]** The server automatically resolves this value based on the workspace and serviceId.
    shared_ptr<string> pid_ {};
    // The service ID of the RUM application. This parameter is required and cannot be an empty string. It must be used together with workspace to locate the application.
    // 
    // This parameter is required.
    shared_ptr<string> serviceId_ {};
    // The content of the original exception stack trace to be symbolicated. This parameter is required and cannot be an empty string. If stackType is set to js, the format is "line,column,rows". For other types, pass the original stack trace text of the corresponding platform.
    // 
    // This parameter is required.
    shared_ptr<string> stack_ {};
    // The type of the stack trace. This parameter is required and cannot be an empty string. Valid values: js, jvm, android-native, cocoa, electron-native, windows-native, and macos-native.
    // 
    // This parameter is required.
    shared_ptr<string> stackType_ {};
    // The ID of the exception thread.
    shared_ptr<string> threadId_ {};
    // The name of the workspace to which the RUM application belongs. This parameter is required and cannot be an empty string. It must be used together with serviceId to locate the application.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
