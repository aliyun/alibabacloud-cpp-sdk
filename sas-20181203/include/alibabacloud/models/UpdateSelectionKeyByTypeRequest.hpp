// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESELECTIONKEYBYTYPEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESELECTIONKEYBYTYPEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdateSelectionKeyByTypeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSelectionKeyByTypeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessType, businessType_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SelectionKey, selectionKey_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSelectionKeyByTypeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessType, businessType_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SelectionKey, selectionKey_);
    };
    UpdateSelectionKeyByTypeRequest() = default ;
    UpdateSelectionKeyByTypeRequest(const UpdateSelectionKeyByTypeRequest &) = default ;
    UpdateSelectionKeyByTypeRequest(UpdateSelectionKeyByTypeRequest &&) = default ;
    UpdateSelectionKeyByTypeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSelectionKeyByTypeRequest() = default ;
    UpdateSelectionKeyByTypeRequest& operator=(const UpdateSelectionKeyByTypeRequest &) = default ;
    UpdateSelectionKeyByTypeRequest& operator=(UpdateSelectionKeyByTypeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessType_ == nullptr
        && this->clientToken_ == nullptr && this->dryRun_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->selectionKey_ == nullptr; };
    // businessType Field Functions 
    bool hasBusinessType() const { return this->businessType_ != nullptr;};
    void deleteBusinessType() { this->businessType_ = nullptr;};
    inline string getBusinessType() const { DARABONBA_PTR_GET_DEFAULT(businessType_, "") };
    inline UpdateSelectionKeyByTypeRequest& setBusinessType(string businessType) { DARABONBA_PTR_SET_VALUE(businessType_, businessType) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateSelectionKeyByTypeRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline UpdateSelectionKeyByTypeRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline UpdateSelectionKeyByTypeRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // selectionKey Field Functions 
    bool hasSelectionKey() const { return this->selectionKey_ != nullptr;};
    void deleteSelectionKey() { this->selectionKey_ = nullptr;};
    inline string getSelectionKey() const { DARABONBA_PTR_GET_DEFAULT(selectionKey_, "") };
    inline UpdateSelectionKeyByTypeRequest& setSelectionKey(string selectionKey) { DARABONBA_PTR_SET_VALUE(selectionKey_, selectionKey) };


  protected:
    // The business type for asset selection. Valid values:
    // 
    // - **VIRUS_SCAN_CYCLE_CONFIG**: Virus scan configuration.
    // - **VIRUS_SCAN_ONCE_TASK**: One-time virus scan task.
    // - **AGENTLESS_MALICIOUS_WHITE_LIST_[ID]**: Agentless detection alert whitelist rule.
    // - **AGENTLESS_VUL_WHITE_LIST_[ID]**: Agentless detection vulnerability whitelist rule.
    // - **FILE_PROTECT_RULE_SWITCH_TYPE_[ID]**: Core file protection.
    shared_ptr<string> businessType_ {};
    // The client token used to ensure request idempotence. Different requests must use different tokens. The token supports only ASCII characters and can be up to 64 characters in length.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to perform a dry run. Valid values:
    // - true: Performs a dry run without executing the actual operation.
    // - false: Executes the actual operation.
    shared_ptr<bool> dryRun_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The unique identifier for the current asset selection.
    shared_ptr<string> selectionKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
