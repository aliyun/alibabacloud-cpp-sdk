// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEWHITERULELISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEWHITERULELISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20220616
{
namespace Models
{
  class UpdateWhiteRuleListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateWhiteRuleListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Expression, expression_);
      DARABONBA_PTR_TO_JSON(IncidentUuid, incidentUuid_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(RoleType, roleType_);
      DARABONBA_PTR_TO_JSON(WhiteRuleId, whiteRuleId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateWhiteRuleListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Expression, expression_);
      DARABONBA_PTR_FROM_JSON(IncidentUuid, incidentUuid_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(RoleType, roleType_);
      DARABONBA_PTR_FROM_JSON(WhiteRuleId, whiteRuleId_);
    };
    UpdateWhiteRuleListRequest() = default ;
    UpdateWhiteRuleListRequest(const UpdateWhiteRuleListRequest &) = default ;
    UpdateWhiteRuleListRequest(UpdateWhiteRuleListRequest &&) = default ;
    UpdateWhiteRuleListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateWhiteRuleListRequest() = default ;
    UpdateWhiteRuleListRequest& operator=(const UpdateWhiteRuleListRequest &) = default ;
    UpdateWhiteRuleListRequest& operator=(UpdateWhiteRuleListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expression_ == nullptr
        && this->incidentUuid_ == nullptr && this->regionId_ == nullptr && this->roleFor_ == nullptr && this->roleType_ == nullptr && this->whiteRuleId_ == nullptr; };
    // expression Field Functions 
    bool hasExpression() const { return this->expression_ != nullptr;};
    void deleteExpression() { this->expression_ = nullptr;};
    inline string getExpression() const { DARABONBA_PTR_GET_DEFAULT(expression_, "") };
    inline UpdateWhiteRuleListRequest& setExpression(string expression) { DARABONBA_PTR_SET_VALUE(expression_, expression) };


    // incidentUuid Field Functions 
    bool hasIncidentUuid() const { return this->incidentUuid_ != nullptr;};
    void deleteIncidentUuid() { this->incidentUuid_ = nullptr;};
    inline string getIncidentUuid() const { DARABONBA_PTR_GET_DEFAULT(incidentUuid_, "") };
    inline UpdateWhiteRuleListRequest& setIncidentUuid(string incidentUuid) { DARABONBA_PTR_SET_VALUE(incidentUuid_, incidentUuid) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline UpdateWhiteRuleListRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline UpdateWhiteRuleListRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // roleType Field Functions 
    bool hasRoleType() const { return this->roleType_ != nullptr;};
    void deleteRoleType() { this->roleType_ = nullptr;};
    inline int32_t getRoleType() const { DARABONBA_PTR_GET_DEFAULT(roleType_, 0) };
    inline UpdateWhiteRuleListRequest& setRoleType(int32_t roleType) { DARABONBA_PTR_SET_VALUE(roleType_, roleType) };


    // whiteRuleId Field Functions 
    bool hasWhiteRuleId() const { return this->whiteRuleId_ != nullptr;};
    void deleteWhiteRuleId() { this->whiteRuleId_ = nullptr;};
    inline int64_t getWhiteRuleId() const { DARABONBA_PTR_GET_DEFAULT(whiteRuleId_, 0L) };
    inline UpdateWhiteRuleListRequest& setWhiteRuleId(int64_t whiteRuleId) { DARABONBA_PTR_SET_VALUE(whiteRuleId_, whiteRuleId) };


  protected:
    // The alert whitelist rule. Encode the following content as a JSON string.
    // 
    // - To update an existing rule, set WhiteRuleId to the ID of the existing rule and set Expression to a single expression object. You can use the Expression object returned by DescribeWhiteRuleList and retain the capitalization of fields such as Logic and Conditions.
    // - To create a rule, set WhiteRuleId to 0 and set Expression to an array of rule objects. The expression field of each rule object contains an expression object.
    // 
    // This parameter is required.
    shared_ptr<string> expression_ {};
    // The globally unique ID of the incident.
    shared_ptr<string> incidentUuid_ {};
    // The region where the data management center for Threat Analysis is located. Select the region of the management center based on the region where your assets are located. Valid values:
    // 
    // - cn-hangzhou: Assets are located in the Chinese mainland and Hong Kong (China).
    // - ap-southeast-1: Assets are located outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
    // The view type. Valid values:
    // 
    // - 0: The view of the current Alibaba Cloud account.
    // - 1: The view of all accounts in the enterprise.
    shared_ptr<int32_t> roleType_ {};
    // The unique ID of the whitelist rule.
    // 
    // This parameter is required.
    shared_ptr<int64_t> whiteRuleId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20220616
#endif
