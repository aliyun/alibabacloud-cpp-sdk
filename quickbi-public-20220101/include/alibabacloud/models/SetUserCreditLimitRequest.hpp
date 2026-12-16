// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETUSERCREDITLIMITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETUSERCREDITLIMITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QuickbiPublic20220101
{
namespace Models
{
  class SetUserCreditLimitRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetUserCreditLimitRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CreditLimit, creditLimit_);
      DARABONBA_PTR_TO_JSON(UserGroupIds, userGroupIds_);
      DARABONBA_PTR_TO_JSON(UserIds, userIds_);
    };
    friend void from_json(const Darabonba::Json& j, SetUserCreditLimitRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CreditLimit, creditLimit_);
      DARABONBA_PTR_FROM_JSON(UserGroupIds, userGroupIds_);
      DARABONBA_PTR_FROM_JSON(UserIds, userIds_);
    };
    SetUserCreditLimitRequest() = default ;
    SetUserCreditLimitRequest(const SetUserCreditLimitRequest &) = default ;
    SetUserCreditLimitRequest(SetUserCreditLimitRequest &&) = default ;
    SetUserCreditLimitRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetUserCreditLimitRequest() = default ;
    SetUserCreditLimitRequest& operator=(const SetUserCreditLimitRequest &) = default ;
    SetUserCreditLimitRequest& operator=(SetUserCreditLimitRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->creditLimit_ == nullptr
        && this->userGroupIds_ == nullptr && this->userIds_ == nullptr; };
    // creditLimit Field Functions 
    bool hasCreditLimit() const { return this->creditLimit_ != nullptr;};
    void deleteCreditLimit() { this->creditLimit_ = nullptr;};
    inline double getCreditLimit() const { DARABONBA_PTR_GET_DEFAULT(creditLimit_, 0.0) };
    inline SetUserCreditLimitRequest& setCreditLimit(double creditLimit) { DARABONBA_PTR_SET_VALUE(creditLimit_, creditLimit) };


    // userGroupIds Field Functions 
    bool hasUserGroupIds() const { return this->userGroupIds_ != nullptr;};
    void deleteUserGroupIds() { this->userGroupIds_ = nullptr;};
    inline string getUserGroupIds() const { DARABONBA_PTR_GET_DEFAULT(userGroupIds_, "") };
    inline SetUserCreditLimitRequest& setUserGroupIds(string userGroupIds) { DARABONBA_PTR_SET_VALUE(userGroupIds_, userGroupIds) };


    // userIds Field Functions 
    bool hasUserIds() const { return this->userIds_ != nullptr;};
    void deleteUserIds() { this->userIds_ = nullptr;};
    inline string getUserIds() const { DARABONBA_PTR_GET_DEFAULT(userIds_, "") };
    inline SetUserCreditLimitRequest& setUserIds(string userIds) { DARABONBA_PTR_SET_VALUE(userIds_, userIds) };


  protected:
    // The individual credit limit. Valid values:
    // - Not specified: No limit is set for the individual.
    // - 0: The account is locked.
    // - Greater than 0: A specific limit that does not exceed the total quota of the organization. Negative values are invalid.
    shared_ptr<double> creditLimit_ {};
    // The list of target user group IDs, separated by commas. Members of child user groups are recursively included.
    shared_ptr<string> userGroupIds_ {};
    // The list of target user IDs, separated by commas. You must specify at least one of UserIds and UserGroupIds. If both are specified, the union of the two is used.
    shared_ptr<string> userIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QuickbiPublic20220101
#endif
