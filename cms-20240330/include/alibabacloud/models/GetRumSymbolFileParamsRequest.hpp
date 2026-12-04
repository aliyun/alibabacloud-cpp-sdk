// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRUMSYMBOLFILEPARAMSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETRUMSYMBOLFILEPARAMSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetRumSymbolFileParamsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRumSymbolFileParamsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(debugId, debugId_);
      DARABONBA_PTR_TO_JSON(fileKind, fileKind_);
      DARABONBA_PTR_TO_JSON(fileName, fileName_);
      DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
      DARABONBA_PTR_TO_JSON(version, version_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, GetRumSymbolFileParamsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(debugId, debugId_);
      DARABONBA_PTR_FROM_JSON(fileKind, fileKind_);
      DARABONBA_PTR_FROM_JSON(fileName, fileName_);
      DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
      DARABONBA_PTR_FROM_JSON(version, version_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    GetRumSymbolFileParamsRequest() = default ;
    GetRumSymbolFileParamsRequest(const GetRumSymbolFileParamsRequest &) = default ;
    GetRumSymbolFileParamsRequest(GetRumSymbolFileParamsRequest &&) = default ;
    GetRumSymbolFileParamsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRumSymbolFileParamsRequest() = default ;
    GetRumSymbolFileParamsRequest& operator=(const GetRumSymbolFileParamsRequest &) = default ;
    GetRumSymbolFileParamsRequest& operator=(GetRumSymbolFileParamsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->debugId_ == nullptr
        && this->fileKind_ == nullptr && this->fileName_ == nullptr && this->serviceId_ == nullptr && this->version_ == nullptr && this->workspace_ == nullptr; };
    // debugId Field Functions 
    bool hasDebugId() const { return this->debugId_ != nullptr;};
    void deleteDebugId() { this->debugId_ = nullptr;};
    inline string getDebugId() const { DARABONBA_PTR_GET_DEFAULT(debugId_, "") };
    inline GetRumSymbolFileParamsRequest& setDebugId(string debugId) { DARABONBA_PTR_SET_VALUE(debugId_, debugId) };


    // fileKind Field Functions 
    bool hasFileKind() const { return this->fileKind_ != nullptr;};
    void deleteFileKind() { this->fileKind_ = nullptr;};
    inline string getFileKind() const { DARABONBA_PTR_GET_DEFAULT(fileKind_, "") };
    inline GetRumSymbolFileParamsRequest& setFileKind(string fileKind) { DARABONBA_PTR_SET_VALUE(fileKind_, fileKind) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline GetRumSymbolFileParamsRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // serviceId Field Functions 
    bool hasServiceId() const { return this->serviceId_ != nullptr;};
    void deleteServiceId() { this->serviceId_ = nullptr;};
    inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
    inline GetRumSymbolFileParamsRequest& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline GetRumSymbolFileParamsRequest& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline GetRumSymbolFileParamsRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The debug identifier of the symbol file, such as a UUID or Debug ID. This parameter is required for all file types except dsym.
    shared_ptr<string> debugId_ {};
    // The type of the file to upload. Valid values: sourcemap (.map), dsym (.dSYM.zip), proguard (.txt), native-symbol (.so), name-cache (.json/.txt), pdb (.pdb), sym (.sym), and symbol-zip (.zip). This parameter is used to apply for upload signature parameters. It differs from the artifactType filter parameter in the GetRumSymbolFiles query operation in terms of value dimensions. Specifically, dsym (.dSYM.zip) is classified as artifactType=dsym during queries. symbol-zip (.zip) is directly uploaded and archived using the original file name, and the current query operation does not support filtering by zip for artifactType.
    // 
    // This parameter is required.
    shared_ptr<string> fileKind_ {};
    // The name of the symbol file to be uploaded. The file name extension must match the fileKind value.
    // 
    // This parameter is required.
    shared_ptr<string> fileName_ {};
    // The ID of the RUM application service.
    // 
    // This parameter is required.
    shared_ptr<string> serviceId_ {};
    // The version of the application.
    // 
    // This parameter is required.
    shared_ptr<string> version_ {};
    // The name of the workspace.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
