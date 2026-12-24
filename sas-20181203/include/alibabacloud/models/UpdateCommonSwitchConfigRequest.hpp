// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECOMMONSWITCHCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECOMMONSWITCHCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdateCommonSwitchConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateCommonSwitchConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(TargetDefault, targetDefault_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateCommonSwitchConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(TargetDefault, targetDefault_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    UpdateCommonSwitchConfigRequest() = default ;
    UpdateCommonSwitchConfigRequest(const UpdateCommonSwitchConfigRequest &) = default ;
    UpdateCommonSwitchConfigRequest(UpdateCommonSwitchConfigRequest &&) = default ;
    UpdateCommonSwitchConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateCommonSwitchConfigRequest() = default ;
    UpdateCommonSwitchConfigRequest& operator=(const UpdateCommonSwitchConfigRequest &) = default ;
    UpdateCommonSwitchConfigRequest& operator=(UpdateCommonSwitchConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr
        && this->targetDefault_ == nullptr && this->type_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline UpdateCommonSwitchConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // targetDefault Field Functions 
    bool hasTargetDefault() const { return this->targetDefault_ != nullptr;};
    void deleteTargetDefault() { this->targetDefault_ = nullptr;};
    inline string getTargetDefault() const { DARABONBA_PTR_GET_DEFAULT(targetDefault_, "") };
    inline UpdateCommonSwitchConfigRequest& setTargetDefault(string targetDefault) { DARABONBA_PTR_SET_VALUE(targetDefault_, targetDefault) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline UpdateCommonSwitchConfigRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The ID of the member accounts in the resource folder (Alibaba Cloud account). You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // Specifies whether the switch takes effect by default. Valid values:
    // 
    // - **add**: The switch takes effect by default for newly added servers.
    // - **del**: The switch does not take effect by default for newly added servers.
    shared_ptr<string> targetDefault_ {};
    // The general switch type. You can obtain this parameter from the SwitchId response parameter of the [ListClientUserDefineRules](~~ListClientUserDefineRules~~) and [ListSystemClientRules](~~ListSystemClientRules~~) operations.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
