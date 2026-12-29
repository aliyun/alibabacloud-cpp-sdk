// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPUBLISHAUTOUPGRADEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPUBLISHAUTOUPGRADEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdatePublishAutoUpgradeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePublishAutoUpgradeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoUpgrade, autoUpgrade_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePublishAutoUpgradeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoUpgrade, autoUpgrade_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    UpdatePublishAutoUpgradeRequest() = default ;
    UpdatePublishAutoUpgradeRequest(const UpdatePublishAutoUpgradeRequest &) = default ;
    UpdatePublishAutoUpgradeRequest(UpdatePublishAutoUpgradeRequest &&) = default ;
    UpdatePublishAutoUpgradeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePublishAutoUpgradeRequest() = default ;
    UpdatePublishAutoUpgradeRequest& operator=(const UpdatePublishAutoUpgradeRequest &) = default ;
    UpdatePublishAutoUpgradeRequest& operator=(UpdatePublishAutoUpgradeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoUpgrade_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // autoUpgrade Field Functions 
    bool hasAutoUpgrade() const { return this->autoUpgrade_ != nullptr;};
    void deleteAutoUpgrade() { this->autoUpgrade_ = nullptr;};
    inline int32_t getAutoUpgrade() const { DARABONBA_PTR_GET_DEFAULT(autoUpgrade_, 0) };
    inline UpdatePublishAutoUpgradeRequest& setAutoUpgrade(int32_t autoUpgrade) { DARABONBA_PTR_SET_VALUE(autoUpgrade_, autoUpgrade) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline UpdatePublishAutoUpgradeRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // Specifies whether to enable automatic upgrades. Valid values:
    // 
    // - **1**: Enabled.
    // - **0**: Disabled.
    shared_ptr<int32_t> autoUpgrade_ {};
    // The ID of the member accounts in the resource folder, which is an Alibaba Cloud account.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
