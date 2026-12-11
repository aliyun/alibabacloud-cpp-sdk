// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECOLLABORATIONGROUPSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECOLLABORATIONGROUPSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class CreateCollaborationGroupShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCollaborationGroupShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentNames, agentNamesShrink_);
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(goal, goal_);
      DARABONBA_PTR_TO_JSON(memberUserIds, memberUserIdsShrink_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCollaborationGroupShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentNames, agentNamesShrink_);
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(goal, goal_);
      DARABONBA_PTR_FROM_JSON(memberUserIds, memberUserIdsShrink_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CreateCollaborationGroupShrinkRequest() = default ;
    CreateCollaborationGroupShrinkRequest(const CreateCollaborationGroupShrinkRequest &) = default ;
    CreateCollaborationGroupShrinkRequest(CreateCollaborationGroupShrinkRequest &&) = default ;
    CreateCollaborationGroupShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCollaborationGroupShrinkRequest() = default ;
    CreateCollaborationGroupShrinkRequest& operator=(const CreateCollaborationGroupShrinkRequest &) = default ;
    CreateCollaborationGroupShrinkRequest& operator=(CreateCollaborationGroupShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentNamesShrink_ == nullptr
        && this->appToken_ == nullptr && this->goal_ == nullptr && this->memberUserIdsShrink_ == nullptr && this->name_ == nullptr && this->opsUserCode_ == nullptr
        && this->opsUserId_ == nullptr && this->tenantId_ == nullptr; };
    // agentNamesShrink Field Functions 
    bool hasAgentNamesShrink() const { return this->agentNamesShrink_ != nullptr;};
    void deleteAgentNamesShrink() { this->agentNamesShrink_ = nullptr;};
    inline string getAgentNamesShrink() const { DARABONBA_PTR_GET_DEFAULT(agentNamesShrink_, "") };
    inline CreateCollaborationGroupShrinkRequest& setAgentNamesShrink(string agentNamesShrink) { DARABONBA_PTR_SET_VALUE(agentNamesShrink_, agentNamesShrink) };


    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline CreateCollaborationGroupShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // goal Field Functions 
    bool hasGoal() const { return this->goal_ != nullptr;};
    void deleteGoal() { this->goal_ = nullptr;};
    inline string getGoal() const { DARABONBA_PTR_GET_DEFAULT(goal_, "") };
    inline CreateCollaborationGroupShrinkRequest& setGoal(string goal) { DARABONBA_PTR_SET_VALUE(goal_, goal) };


    // memberUserIdsShrink Field Functions 
    bool hasMemberUserIdsShrink() const { return this->memberUserIdsShrink_ != nullptr;};
    void deleteMemberUserIdsShrink() { this->memberUserIdsShrink_ = nullptr;};
    inline string getMemberUserIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(memberUserIdsShrink_, "") };
    inline CreateCollaborationGroupShrinkRequest& setMemberUserIdsShrink(string memberUserIdsShrink) { DARABONBA_PTR_SET_VALUE(memberUserIdsShrink_, memberUserIdsShrink) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateCollaborationGroupShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline CreateCollaborationGroupShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline CreateCollaborationGroupShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateCollaborationGroupShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The technical names of the digital employees to bind. Submit 1 to 10 items.
    // 
    // This parameter is required.
    shared_ptr<string> agentNamesShrink_ {};
    // The platform application token issued by the console. When using the application proxy identity, specify the proxied user through opsUserId or opsUserCode based on the application configuration.
    shared_ptr<string> appToken_ {};
    // The workspace goal. If omitted, no goal is set.
    shared_ptr<string> goal_ {};
    // The platform user IDs of additional human members.
    shared_ptr<string> memberUserIdsShrink_ {};
    // The workspace name. The length must be 1 to 128 characters after leading and trailing whitespaces are removed.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The user code of the proxied user within the tenant. Use this parameter only when the application is configured to proxy by external user code.
    shared_ptr<string> opsUserCode_ {};
    // The WinNexo platform user ID of the proxied user. Use this parameter only when the application is configured to proxy by platform user ID.
    shared_ptr<string> opsUserId_ {};
    // The ID of the target tenant. The caller must have access permissions for the target tenant. If omitted, a valid tenant is resolved based on existing identity rules.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
