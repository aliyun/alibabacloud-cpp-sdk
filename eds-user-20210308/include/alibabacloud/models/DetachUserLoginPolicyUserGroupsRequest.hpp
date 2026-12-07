// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DETACHUSERLOGINPOLICYUSERGROUPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DETACHUSERLOGINPOLICYUSERGROUPSREQUEST_HPP_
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
  class DetachUserLoginPolicyUserGroupsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DetachUserLoginPolicyUserGroupsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(UserGroupIds, userGroupIds_);
    };
    friend void from_json(const Darabonba::Json& j, DetachUserLoginPolicyUserGroupsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(UserGroupIds, userGroupIds_);
    };
    DetachUserLoginPolicyUserGroupsRequest() = default ;
    DetachUserLoginPolicyUserGroupsRequest(const DetachUserLoginPolicyUserGroupsRequest &) = default ;
    DetachUserLoginPolicyUserGroupsRequest(DetachUserLoginPolicyUserGroupsRequest &&) = default ;
    DetachUserLoginPolicyUserGroupsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DetachUserLoginPolicyUserGroupsRequest() = default ;
    DetachUserLoginPolicyUserGroupsRequest& operator=(const DetachUserLoginPolicyUserGroupsRequest &) = default ;
    DetachUserLoginPolicyUserGroupsRequest& operator=(DetachUserLoginPolicyUserGroupsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->userGroupIds_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline DetachUserLoginPolicyUserGroupsRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // userGroupIds Field Functions 
    bool hasUserGroupIds() const { return this->userGroupIds_ != nullptr;};
    void deleteUserGroupIds() { this->userGroupIds_ = nullptr;};
    inline const vector<string> & getUserGroupIds() const { DARABONBA_PTR_GET_CONST(userGroupIds_, vector<string>) };
    inline vector<string> getUserGroupIds() { DARABONBA_PTR_GET(userGroupIds_, vector<string>) };
    inline DetachUserLoginPolicyUserGroupsRequest& setUserGroupIds(const vector<string> & userGroupIds) { DARABONBA_PTR_SET_VALUE(userGroupIds_, userGroupIds) };
    inline DetachUserLoginPolicyUserGroupsRequest& setUserGroupIds(vector<string> && userGroupIds) { DARABONBA_PTR_SET_RVALUE(userGroupIds_, userGroupIds) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // The list of user group IDs to dissociate.
    shared_ptr<vector<string>> userGroupIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
