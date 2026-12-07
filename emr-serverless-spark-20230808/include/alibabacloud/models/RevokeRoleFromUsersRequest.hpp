// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REVOKEROLEFROMUSERSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REVOKEROLEFROMUSERSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EmrServerlessSpark20230808
{
namespace Models
{
  class RevokeRoleFromUsersRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RevokeRoleFromUsersRequest& obj) { 
      DARABONBA_PTR_TO_JSON(roleArn, roleArn_);
      DARABONBA_PTR_TO_JSON(userArns, userArns_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, RevokeRoleFromUsersRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(roleArn, roleArn_);
      DARABONBA_PTR_FROM_JSON(userArns, userArns_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
    };
    RevokeRoleFromUsersRequest() = default ;
    RevokeRoleFromUsersRequest(const RevokeRoleFromUsersRequest &) = default ;
    RevokeRoleFromUsersRequest(RevokeRoleFromUsersRequest &&) = default ;
    RevokeRoleFromUsersRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RevokeRoleFromUsersRequest() = default ;
    RevokeRoleFromUsersRequest& operator=(const RevokeRoleFromUsersRequest &) = default ;
    RevokeRoleFromUsersRequest& operator=(RevokeRoleFromUsersRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->roleArn_ == nullptr
        && this->userArns_ == nullptr && this->regionId_ == nullptr; };
    // roleArn Field Functions 
    bool hasRoleArn() const { return this->roleArn_ != nullptr;};
    void deleteRoleArn() { this->roleArn_ = nullptr;};
    inline string getRoleArn() const { DARABONBA_PTR_GET_DEFAULT(roleArn_, "") };
    inline RevokeRoleFromUsersRequest& setRoleArn(string roleArn) { DARABONBA_PTR_SET_VALUE(roleArn_, roleArn) };


    // userArns Field Functions 
    bool hasUserArns() const { return this->userArns_ != nullptr;};
    void deleteUserArns() { this->userArns_ = nullptr;};
    inline const vector<string> & getUserArns() const { DARABONBA_PTR_GET_CONST(userArns_, vector<string>) };
    inline vector<string> getUserArns() { DARABONBA_PTR_GET(userArns_, vector<string>) };
    inline RevokeRoleFromUsersRequest& setUserArns(const vector<string> & userArns) { DARABONBA_PTR_SET_VALUE(userArns_, userArns) };
    inline RevokeRoleFromUsersRequest& setUserArns(vector<string> && userArns) { DARABONBA_PTR_SET_RVALUE(userArns_, userArns) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline RevokeRoleFromUsersRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ARN of the role.
    shared_ptr<string> roleArn_ {};
    // The list of user ARNs.
    shared_ptr<vector<string>> userArns_ {};
    // The region ID.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EmrServerlessSpark20230808
#endif
