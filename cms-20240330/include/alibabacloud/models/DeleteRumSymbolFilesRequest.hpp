// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETERUMSYMBOLFILESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETERUMSYMBOLFILESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteRumSymbolFilesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteRumSymbolFilesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(filePaths, filePaths_);
      DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteRumSymbolFilesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(filePaths, filePaths_);
      DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    DeleteRumSymbolFilesRequest() = default ;
    DeleteRumSymbolFilesRequest(const DeleteRumSymbolFilesRequest &) = default ;
    DeleteRumSymbolFilesRequest(DeleteRumSymbolFilesRequest &&) = default ;
    DeleteRumSymbolFilesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteRumSymbolFilesRequest() = default ;
    DeleteRumSymbolFilesRequest& operator=(const DeleteRumSymbolFilesRequest &) = default ;
    DeleteRumSymbolFilesRequest& operator=(DeleteRumSymbolFilesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->filePaths_ == nullptr
        && this->serviceId_ == nullptr && this->workspace_ == nullptr; };
    // filePaths Field Functions 
    bool hasFilePaths() const { return this->filePaths_ != nullptr;};
    void deleteFilePaths() { this->filePaths_ = nullptr;};
    inline const vector<string> & getFilePaths() const { DARABONBA_PTR_GET_CONST(filePaths_, vector<string>) };
    inline vector<string> getFilePaths() { DARABONBA_PTR_GET(filePaths_, vector<string>) };
    inline DeleteRumSymbolFilesRequest& setFilePaths(const vector<string> & filePaths) { DARABONBA_PTR_SET_VALUE(filePaths_, filePaths) };
    inline DeleteRumSymbolFilesRequest& setFilePaths(vector<string> && filePaths) { DARABONBA_PTR_SET_RVALUE(filePaths_, filePaths) };


    // serviceId Field Functions 
    bool hasServiceId() const { return this->serviceId_ != nullptr;};
    void deleteServiceId() { this->serviceId_ = nullptr;};
    inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
    inline DeleteRumSymbolFilesRequest& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline DeleteRumSymbolFilesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The list of object paths of the symbol files to be deleted. This parameter is required and cannot be an empty array. Set the value to the artifactPath returned by GetRumSymbolFiles. A maximum of 1,000 paths are supported per call. Only user-uploaded symbol files under the current application can be deleted. System symbol files cannot be deleted.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> filePaths_ {};
    // The ID of the RUM application service.
    // 
    // This parameter is required.
    shared_ptr<string> serviceId_ {};
    // The name of the workspace.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
