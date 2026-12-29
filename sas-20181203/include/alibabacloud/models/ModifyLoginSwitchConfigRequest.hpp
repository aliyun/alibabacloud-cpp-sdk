// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYLOGINSWITCHCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYLOGINSWITCHCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyLoginSwitchConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyLoginSwitchConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Item, item_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyLoginSwitchConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Item, item_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    ModifyLoginSwitchConfigRequest() = default ;
    ModifyLoginSwitchConfigRequest(const ModifyLoginSwitchConfigRequest &) = default ;
    ModifyLoginSwitchConfigRequest(ModifyLoginSwitchConfigRequest &&) = default ;
    ModifyLoginSwitchConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyLoginSwitchConfigRequest() = default ;
    ModifyLoginSwitchConfigRequest& operator=(const ModifyLoginSwitchConfigRequest &) = default ;
    ModifyLoginSwitchConfigRequest& operator=(ModifyLoginSwitchConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->item_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->status_ == nullptr; };
    // item Field Functions 
    bool hasItem() const { return this->item_ != nullptr;};
    void deleteItem() { this->item_ = nullptr;};
    inline string getItem() const { DARABONBA_PTR_GET_DEFAULT(item_, "") };
    inline ModifyLoginSwitchConfigRequest& setItem(string item) { DARABONBA_PTR_SET_VALUE(item_, item) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyLoginSwitchConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline ModifyLoginSwitchConfigRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // Specifies the type of the switch to enable or disable. Valid values:
    // - **login_common_ip**: Unusual logon IP address alerts.
    // - **login_common_time**: Unusual logon time alerts.
    // - **login_common_account**: Unusual logon account alerts.
    // 
    // This parameter is required.
    shared_ptr<string> item_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // Specifies the status of the switch to configure. Valid values:
    // - **0**: Disabled.
    // - **1**: Enabled.
    // 
    // This parameter is required.
    shared_ptr<int32_t> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
