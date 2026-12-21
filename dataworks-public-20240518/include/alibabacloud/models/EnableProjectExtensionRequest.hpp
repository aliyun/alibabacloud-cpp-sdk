// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ENABLEPROJECTEXTENSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ENABLEPROJECTEXTENSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class EnableProjectExtensionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EnableProjectExtensionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExtensionCode, extensionCode_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, EnableProjectExtensionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExtensionCode, extensionCode_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    EnableProjectExtensionRequest() = default ;
    EnableProjectExtensionRequest(const EnableProjectExtensionRequest &) = default ;
    EnableProjectExtensionRequest(EnableProjectExtensionRequest &&) = default ;
    EnableProjectExtensionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EnableProjectExtensionRequest() = default ;
    EnableProjectExtensionRequest& operator=(const EnableProjectExtensionRequest &) = default ;
    EnableProjectExtensionRequest& operator=(EnableProjectExtensionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->extensionCode_ == nullptr
        && this->projectId_ == nullptr; };
    // extensionCode Field Functions 
    bool hasExtensionCode() const { return this->extensionCode_ != nullptr;};
    void deleteExtensionCode() { this->extensionCode_ = nullptr;};
    inline string getExtensionCode() const { DARABONBA_PTR_GET_DEFAULT(extensionCode_, "") };
    inline EnableProjectExtensionRequest& setExtensionCode(string extensionCode) { DARABONBA_PTR_SET_VALUE(extensionCode_, extensionCode) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline EnableProjectExtensionRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The unique code of the extension. You can obtain the code of a custom extension from PagingInfo.Extensions returned by ListExtensions.
    // 
    // This parameter is required.
    shared_ptr<string> extensionCode_ {};
    // The ID of the target workspace. The value must be a positive integer. You can view the ID in the workspace list of the DataWorks console.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
