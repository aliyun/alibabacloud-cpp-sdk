// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMODULECONFIGSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMODULECONFIGSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetModuleConfigStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetModuleConfigStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ModuleNames, moduleNames_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, GetModuleConfigStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ModuleNames, moduleNames_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    GetModuleConfigStatusRequest() = default ;
    GetModuleConfigStatusRequest(const GetModuleConfigStatusRequest &) = default ;
    GetModuleConfigStatusRequest(GetModuleConfigStatusRequest &&) = default ;
    GetModuleConfigStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetModuleConfigStatusRequest() = default ;
    GetModuleConfigStatusRequest& operator=(const GetModuleConfigStatusRequest &) = default ;
    GetModuleConfigStatusRequest& operator=(GetModuleConfigStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->moduleNames_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // moduleNames Field Functions 
    bool hasModuleNames() const { return this->moduleNames_ != nullptr;};
    void deleteModuleNames() { this->moduleNames_ = nullptr;};
    inline const vector<string> & getModuleNames() const { DARABONBA_PTR_GET_CONST(moduleNames_, vector<string>) };
    inline vector<string> getModuleNames() { DARABONBA_PTR_GET(moduleNames_, vector<string>) };
    inline GetModuleConfigStatusRequest& setModuleNames(const vector<string> & moduleNames) { DARABONBA_PTR_SET_VALUE(moduleNames_, moduleNames) };
    inline GetModuleConfigStatusRequest& setModuleNames(vector<string> && moduleNames) { DARABONBA_PTR_SET_RVALUE(moduleNames_, moduleNames) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetModuleConfigStatusRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The list of product modules to query.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> moduleNames_ {};
    // The ID of the member account in the resource directory (Alibaba Cloud account).
    // >Call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
