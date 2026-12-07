// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ATTACHUSERLOGINPOLICYUSERGROUPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ATTACHUSERLOGINPOLICYUSERGROUPSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class AttachUserLoginPolicyUserGroupsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AttachUserLoginPolicyUserGroupsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(PolicyId, policyId_);
      DARABONBA_PTR_TO_JSON(UserGroupIds, userGroupIds_);
    };
    friend void from_json(const Darabonba::Json& j, AttachUserLoginPolicyUserGroupsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(PolicyId, policyId_);
      DARABONBA_PTR_FROM_JSON(UserGroupIds, userGroupIds_);
    };
    AttachUserLoginPolicyUserGroupsRequest() = default ;
    AttachUserLoginPolicyUserGroupsRequest(const AttachUserLoginPolicyUserGroupsRequest &) = default ;
    AttachUserLoginPolicyUserGroupsRequest(AttachUserLoginPolicyUserGroupsRequest &&) = default ;
    AttachUserLoginPolicyUserGroupsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AttachUserLoginPolicyUserGroupsRequest() = default ;
    AttachUserLoginPolicyUserGroupsRequest& operator=(const AttachUserLoginPolicyUserGroupsRequest &) = default ;
    AttachUserLoginPolicyUserGroupsRequest& operator=(AttachUserLoginPolicyUserGroupsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->policyId_ == nullptr && this->userGroupIds_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline AttachUserLoginPolicyUserGroupsRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // policyId Field Functions 
    bool hasPolicyId() const { return this->policyId_ != nullptr;};
    void deletePolicyId() { this->policyId_ = nullptr;};
    inline string getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, "") };
    inline AttachUserLoginPolicyUserGroupsRequest& setPolicyId(string policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


    // userGroupIds Field Functions 
    bool hasUserGroupIds() const { return this->userGroupIds_ != nullptr;};
    void deleteUserGroupIds() { this->userGroupIds_ = nullptr;};
    inline const vector<string> & getUserGroupIds() const { DARABONBA_PTR_GET_CONST(userGroupIds_, vector<string>) };
    inline vector<string> getUserGroupIds() { DARABONBA_PTR_GET(userGroupIds_, vector<string>) };
    inline AttachUserLoginPolicyUserGroupsRequest& setUserGroupIds(const vector<string> & userGroupIds) { DARABONBA_PTR_SET_VALUE(userGroupIds_, userGroupIds) };
    inline AttachUserLoginPolicyUserGroupsRequest& setUserGroupIds(vector<string> && userGroupIds) { DARABONBA_PTR_SET_RVALUE(userGroupIds_, userGroupIds) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // The ID of the logon policy to which you want to associate the user groups.
    shared_ptr<string> policyId_ {};
    // The list of user group IDs to associate.
    shared_ptr<vector<string>> userGroupIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
