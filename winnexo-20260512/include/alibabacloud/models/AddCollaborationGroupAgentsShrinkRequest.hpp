// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDCOLLABORATIONGROUPAGENTSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDCOLLABORATIONGROUPAGENTSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class AddCollaborationGroupAgentsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddCollaborationGroupAgentsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentNames, agentNamesShrink_);
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, AddCollaborationGroupAgentsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentNames, agentNamesShrink_);
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    AddCollaborationGroupAgentsShrinkRequest() = default ;
    AddCollaborationGroupAgentsShrinkRequest(const AddCollaborationGroupAgentsShrinkRequest &) = default ;
    AddCollaborationGroupAgentsShrinkRequest(AddCollaborationGroupAgentsShrinkRequest &&) = default ;
    AddCollaborationGroupAgentsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddCollaborationGroupAgentsShrinkRequest() = default ;
    AddCollaborationGroupAgentsShrinkRequest& operator=(const AddCollaborationGroupAgentsShrinkRequest &) = default ;
    AddCollaborationGroupAgentsShrinkRequest& operator=(AddCollaborationGroupAgentsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentNamesShrink_ == nullptr
        && this->appToken_ == nullptr && this->collaborationGroupId_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->tenantId_ == nullptr; };
    // agentNamesShrink Field Functions 
    bool hasAgentNamesShrink() const { return this->agentNamesShrink_ != nullptr;};
    void deleteAgentNamesShrink() { this->agentNamesShrink_ = nullptr;};
    inline string getAgentNamesShrink() const { DARABONBA_PTR_GET_DEFAULT(agentNamesShrink_, "") };
    inline AddCollaborationGroupAgentsShrinkRequest& setAgentNamesShrink(string agentNamesShrink) { DARABONBA_PTR_SET_VALUE(agentNamesShrink_, agentNamesShrink) };


    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline AddCollaborationGroupAgentsShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline AddCollaborationGroupAgentsShrinkRequest& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline AddCollaborationGroupAgentsShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline AddCollaborationGroupAgentsShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline AddCollaborationGroupAgentsShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The technical names of the digital employees. Submit 1 to 10 items.
    // 
    // This parameter is required.
    shared_ptr<string> agentNamesShrink_ {};
    // The platform application token issued by the console. When using the application proxy identity, specify the proxied user through opsUserId or opsUserCode based on the application configuration.
    shared_ptr<string> appToken_ {};
    // The ID of the collaboration workspace, such as cg_123456.
    // 
    // This parameter is required.
    shared_ptr<string> collaborationGroupId_ {};
    // The user code of the proxied user within the tenant. Used only when the application is configured for external user code proxy.
    shared_ptr<string> opsUserCode_ {};
    // The WinNexo platform user ID of the proxied user. Used only when the application is configured for platform user ID proxy.
    shared_ptr<string> opsUserId_ {};
    // The ID of the target tenant. The caller must have access permissions for the target tenant. If omitted, the valid tenant is resolved based on existing identity rules.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
