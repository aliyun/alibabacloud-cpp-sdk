// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETASSETSELECTIONCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETASSETSELECTIONCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetAssetSelectionConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAssetSelectionConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessType, businessType_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAssetSelectionConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessType, businessType_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    GetAssetSelectionConfigRequest() = default ;
    GetAssetSelectionConfigRequest(const GetAssetSelectionConfigRequest &) = default ;
    GetAssetSelectionConfigRequest(GetAssetSelectionConfigRequest &&) = default ;
    GetAssetSelectionConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAssetSelectionConfigRequest() = default ;
    GetAssetSelectionConfigRequest& operator=(const GetAssetSelectionConfigRequest &) = default ;
    GetAssetSelectionConfigRequest& operator=(GetAssetSelectionConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessType_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // businessType Field Functions 
    bool hasBusinessType() const { return this->businessType_ != nullptr;};
    void deleteBusinessType() { this->businessType_ = nullptr;};
    inline string getBusinessType() const { DARABONBA_PTR_GET_DEFAULT(businessType_, "") };
    inline GetAssetSelectionConfigRequest& setBusinessType(string businessType) { DARABONBA_PTR_SET_VALUE(businessType_, businessType) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetAssetSelectionConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The business type for asset selection. Valid values:
    // 
    // - **VIRUS_SCAN_CYCLE_CONFIG**: Virus scan configuration.
    // - **VIRUS_SCAN_ONCE_TASK**: One-time virus scan task.
    // - **AGENTLESS_MALICIOUS_WHITE_LIST_[ID]**: Alert whitelist rule for agentless detection.
    // - **AGENTLESS_VUL_WHITE_LIST_[ID]**: Vulnerability whitelist rule for agentless detection.
    // - **FILE_PROTECT_RULE_SWITCH_TYPE_[ID]**: Core file protection.
    // 
    // This parameter is required.
    shared_ptr<string> businessType_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
