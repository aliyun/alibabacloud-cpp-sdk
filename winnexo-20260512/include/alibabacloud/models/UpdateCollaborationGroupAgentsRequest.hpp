// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECOLLABORATIONGROUPAGENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECOLLABORATIONGROUPAGENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class UpdateCollaborationGroupAgentsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateCollaborationGroupAgentsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentNames, agentNames_);
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(expectedVersion, expectedVersion_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateCollaborationGroupAgentsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentNames, agentNames_);
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(expectedVersion, expectedVersion_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    UpdateCollaborationGroupAgentsRequest() = default ;
    UpdateCollaborationGroupAgentsRequest(const UpdateCollaborationGroupAgentsRequest &) = default ;
    UpdateCollaborationGroupAgentsRequest(UpdateCollaborationGroupAgentsRequest &&) = default ;
    UpdateCollaborationGroupAgentsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateCollaborationGroupAgentsRequest() = default ;
    UpdateCollaborationGroupAgentsRequest& operator=(const UpdateCollaborationGroupAgentsRequest &) = default ;
    UpdateCollaborationGroupAgentsRequest& operator=(UpdateCollaborationGroupAgentsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentNames_ == nullptr
        && this->appToken_ == nullptr && this->collaborationGroupId_ == nullptr && this->expectedVersion_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr
        && this->tenantId_ == nullptr; };
    // agentNames Field Functions 
    bool hasAgentNames() const { return this->agentNames_ != nullptr;};
    void deleteAgentNames() { this->agentNames_ = nullptr;};
    inline const vector<string> & getAgentNames() const { DARABONBA_PTR_GET_CONST(agentNames_, vector<string>) };
    inline vector<string> getAgentNames() { DARABONBA_PTR_GET(agentNames_, vector<string>) };
    inline UpdateCollaborationGroupAgentsRequest& setAgentNames(const vector<string> & agentNames) { DARABONBA_PTR_SET_VALUE(agentNames_, agentNames) };
    inline UpdateCollaborationGroupAgentsRequest& setAgentNames(vector<string> && agentNames) { DARABONBA_PTR_SET_RVALUE(agentNames_, agentNames) };


    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline UpdateCollaborationGroupAgentsRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline UpdateCollaborationGroupAgentsRequest& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // expectedVersion Field Functions 
    bool hasExpectedVersion() const { return this->expectedVersion_ != nullptr;};
    void deleteExpectedVersion() { this->expectedVersion_ = nullptr;};
    inline int64_t getExpectedVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedVersion_, 0L) };
    inline UpdateCollaborationGroupAgentsRequest& setExpectedVersion(int64_t expectedVersion) { DARABONBA_PTR_SET_VALUE(expectedVersion_, expectedVersion) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline UpdateCollaborationGroupAgentsRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline UpdateCollaborationGroupAgentsRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline UpdateCollaborationGroupAgentsRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The technical names of the digital employees. Submit 1 to 10 items.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> agentNames_ {};
    // The platform application token issued by the console. When using the application proxy identity, specify the proxied user by using opsUserId or opsUserCode based on the application configuration.
    shared_ptr<string> appToken_ {};
    // The ID of the collaboration workspace, such as cg_123456.
    // 
    // This parameter is required.
    shared_ptr<string> collaborationGroupId_ {};
    // The workspace version in the management summary.
    // 
    // This parameter is required.
    shared_ptr<int64_t> expectedVersion_ {};
    // The user code of the proxied user within the tenant. This parameter is used only when the application is configured to proxy by external user code.
    shared_ptr<string> opsUserCode_ {};
    // The WinNexo platform user ID of the proxied user. This parameter is used only when the application is configured to proxy by platform user ID.
    shared_ptr<string> opsUserId_ {};
    // The ID of the target tenant. The caller must have access permissions for the target tenant. If this parameter is omitted, a valid tenant is resolved based on existing identity rules.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
