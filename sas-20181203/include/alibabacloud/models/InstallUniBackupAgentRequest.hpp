// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INSTALLUNIBACKUPAGENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INSTALLUNIBACKUPAGENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class InstallUniBackupAgentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InstallUniBackupAgentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PolicyId, policyId_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, InstallUniBackupAgentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PolicyId, policyId_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    InstallUniBackupAgentRequest() = default ;
    InstallUniBackupAgentRequest(const InstallUniBackupAgentRequest &) = default ;
    InstallUniBackupAgentRequest(InstallUniBackupAgentRequest &&) = default ;
    InstallUniBackupAgentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InstallUniBackupAgentRequest() = default ;
    InstallUniBackupAgentRequest& operator=(const InstallUniBackupAgentRequest &) = default ;
    InstallUniBackupAgentRequest& operator=(InstallUniBackupAgentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->policyId_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // policyId Field Functions 
    bool hasPolicyId() const { return this->policyId_ != nullptr;};
    void deletePolicyId() { this->policyId_ = nullptr;};
    inline int64_t getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, 0L) };
    inline InstallUniBackupAgentRequest& setPolicyId(int64_t policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline InstallUniBackupAgentRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The ID of the database anti-ransomware backup policy.
    // > You can call the [DescribeUniBackupPolicies](~~DescribeUniBackupPolicies~~) operation to query the value of this parameter.
    // 
    // Before the call, use DescribeUniBackupPolicies to verify that AgentStatus is not INSTALLING. If it is INSTALLING, wait for the current installation to complete before calling this operation.
    // 
    // Before obtaining a valid PolicyId, you must first install the Security Center agent on the ECS instance, complete database discovery or manual registration, and then create a backup policy by calling CreateUniBackupPolicy.
    // 
    // This parameter is required.
    shared_ptr<int64_t> policyId_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to query the value of this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
