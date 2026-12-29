// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETCLUSTERINTERCEPTIONCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETCLUSTERINTERCEPTIONCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class SetClusterInterceptionConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetClusterInterceptionConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterIds, clusterIds_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SwitchOn, switchOn_);
      DARABONBA_PTR_TO_JSON(SwitchType, switchType_);
    };
    friend void from_json(const Darabonba::Json& j, SetClusterInterceptionConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterIds, clusterIds_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SwitchOn, switchOn_);
      DARABONBA_PTR_FROM_JSON(SwitchType, switchType_);
    };
    SetClusterInterceptionConfigRequest() = default ;
    SetClusterInterceptionConfigRequest(const SetClusterInterceptionConfigRequest &) = default ;
    SetClusterInterceptionConfigRequest(SetClusterInterceptionConfigRequest &&) = default ;
    SetClusterInterceptionConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetClusterInterceptionConfigRequest() = default ;
    SetClusterInterceptionConfigRequest& operator=(const SetClusterInterceptionConfigRequest &) = default ;
    SetClusterInterceptionConfigRequest& operator=(SetClusterInterceptionConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterIds_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->switchOn_ == nullptr && this->switchType_ == nullptr; };
    // clusterIds Field Functions 
    bool hasClusterIds() const { return this->clusterIds_ != nullptr;};
    void deleteClusterIds() { this->clusterIds_ = nullptr;};
    inline string getClusterIds() const { DARABONBA_PTR_GET_DEFAULT(clusterIds_, "") };
    inline SetClusterInterceptionConfigRequest& setClusterIds(string clusterIds) { DARABONBA_PTR_SET_VALUE(clusterIds_, clusterIds) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline SetClusterInterceptionConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // switchOn Field Functions 
    bool hasSwitchOn() const { return this->switchOn_ != nullptr;};
    void deleteSwitchOn() { this->switchOn_ = nullptr;};
    inline int32_t getSwitchOn() const { DARABONBA_PTR_GET_DEFAULT(switchOn_, 0) };
    inline SetClusterInterceptionConfigRequest& setSwitchOn(int32_t switchOn) { DARABONBA_PTR_SET_VALUE(switchOn_, switchOn) };


    // switchType Field Functions 
    bool hasSwitchType() const { return this->switchType_ != nullptr;};
    void deleteSwitchType() { this->switchType_ = nullptr;};
    inline int32_t getSwitchType() const { DARABONBA_PTR_GET_DEFAULT(switchType_, 0) };
    inline SetClusterInterceptionConfigRequest& setSwitchType(int32_t switchType) { DARABONBA_PTR_SET_VALUE(switchType_, switchType) };


  protected:
    // The cluster IDs. Separate multiple cluster IDs with commas (,).
    // >You can call the [ListClusterInterceptionConfig](~~ListClusterInterceptionConfig~~) operation to retrieve this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> clusterIds_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // >You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to retrieve this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The operation to perform on the switch. Valid values:
    // - **1**: Enable.
    // - **0**: Disable.
    // 
    // This parameter is required.
    shared_ptr<int32_t> switchOn_ {};
    // The type of the switch to configure. Valid values:
    // - **0**: Interception feature switch.
    // - **1**: Interception type switch.
    // - **2**: Interception history switch.
    // 
    // This parameter is required.
    shared_ptr<int32_t> switchType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
