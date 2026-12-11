// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAGENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAGENTREQUEST_HPP_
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
  class UpdateAgentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAgentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentId, agentId_);
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(avatarUrl, avatarUrl_);
      DARABONBA_PTR_TO_JSON(businessAnalysis, businessAnalysis_);
      DARABONBA_PTR_TO_JSON(businessLogics, businessLogics_);
      DARABONBA_PTR_TO_JSON(clearDepartment, clearDepartment_);
      DARABONBA_PTR_TO_JSON(connectionCodes, connectionCodes_);
      DARABONBA_PTR_TO_JSON(departmentId, departmentId_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(jobDescription, jobDescription_);
      DARABONBA_PTR_TO_JSON(linkedDirectories, linkedDirectories_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(primaryObjectType, primaryObjectType_);
      DARABONBA_PTR_TO_JSON(recommendedSkills, recommendedSkills_);
      DARABONBA_PTR_TO_JSON(relationObjectTypes, relationObjectTypes_);
      DARABONBA_PTR_TO_JSON(skills, skills_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAgentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentId, agentId_);
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(avatarUrl, avatarUrl_);
      DARABONBA_PTR_FROM_JSON(businessAnalysis, businessAnalysis_);
      DARABONBA_PTR_FROM_JSON(businessLogics, businessLogics_);
      DARABONBA_PTR_FROM_JSON(clearDepartment, clearDepartment_);
      DARABONBA_PTR_FROM_JSON(connectionCodes, connectionCodes_);
      DARABONBA_PTR_FROM_JSON(departmentId, departmentId_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(jobDescription, jobDescription_);
      DARABONBA_PTR_FROM_JSON(linkedDirectories, linkedDirectories_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(primaryObjectType, primaryObjectType_);
      DARABONBA_PTR_FROM_JSON(recommendedSkills, recommendedSkills_);
      DARABONBA_PTR_FROM_JSON(relationObjectTypes, relationObjectTypes_);
      DARABONBA_PTR_FROM_JSON(skills, skills_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    UpdateAgentRequest() = default ;
    UpdateAgentRequest(const UpdateAgentRequest &) = default ;
    UpdateAgentRequest(UpdateAgentRequest &&) = default ;
    UpdateAgentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAgentRequest() = default ;
    UpdateAgentRequest& operator=(const UpdateAgentRequest &) = default ;
    UpdateAgentRequest& operator=(UpdateAgentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentId_ == nullptr
        && this->appToken_ == nullptr && this->avatarUrl_ == nullptr && this->businessAnalysis_ == nullptr && this->businessLogics_ == nullptr && this->clearDepartment_ == nullptr
        && this->connectionCodes_ == nullptr && this->departmentId_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->graphName_ == nullptr
        && this->jobDescription_ == nullptr && this->linkedDirectories_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->primaryObjectType_ == nullptr
        && this->recommendedSkills_ == nullptr && this->relationObjectTypes_ == nullptr && this->skills_ == nullptr && this->tenantId_ == nullptr; };
    // agentId Field Functions 
    bool hasAgentId() const { return this->agentId_ != nullptr;};
    void deleteAgentId() { this->agentId_ = nullptr;};
    inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
    inline UpdateAgentRequest& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline UpdateAgentRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // avatarUrl Field Functions 
    bool hasAvatarUrl() const { return this->avatarUrl_ != nullptr;};
    void deleteAvatarUrl() { this->avatarUrl_ = nullptr;};
    inline string getAvatarUrl() const { DARABONBA_PTR_GET_DEFAULT(avatarUrl_, "") };
    inline UpdateAgentRequest& setAvatarUrl(string avatarUrl) { DARABONBA_PTR_SET_VALUE(avatarUrl_, avatarUrl) };


    // businessAnalysis Field Functions 
    bool hasBusinessAnalysis() const { return this->businessAnalysis_ != nullptr;};
    void deleteBusinessAnalysis() { this->businessAnalysis_ = nullptr;};
    inline const vector<string> & getBusinessAnalysis() const { DARABONBA_PTR_GET_CONST(businessAnalysis_, vector<string>) };
    inline vector<string> getBusinessAnalysis() { DARABONBA_PTR_GET(businessAnalysis_, vector<string>) };
    inline UpdateAgentRequest& setBusinessAnalysis(const vector<string> & businessAnalysis) { DARABONBA_PTR_SET_VALUE(businessAnalysis_, businessAnalysis) };
    inline UpdateAgentRequest& setBusinessAnalysis(vector<string> && businessAnalysis) { DARABONBA_PTR_SET_RVALUE(businessAnalysis_, businessAnalysis) };


    // businessLogics Field Functions 
    bool hasBusinessLogics() const { return this->businessLogics_ != nullptr;};
    void deleteBusinessLogics() { this->businessLogics_ = nullptr;};
    inline const vector<string> & getBusinessLogics() const { DARABONBA_PTR_GET_CONST(businessLogics_, vector<string>) };
    inline vector<string> getBusinessLogics() { DARABONBA_PTR_GET(businessLogics_, vector<string>) };
    inline UpdateAgentRequest& setBusinessLogics(const vector<string> & businessLogics) { DARABONBA_PTR_SET_VALUE(businessLogics_, businessLogics) };
    inline UpdateAgentRequest& setBusinessLogics(vector<string> && businessLogics) { DARABONBA_PTR_SET_RVALUE(businessLogics_, businessLogics) };


    // clearDepartment Field Functions 
    bool hasClearDepartment() const { return this->clearDepartment_ != nullptr;};
    void deleteClearDepartment() { this->clearDepartment_ = nullptr;};
    inline bool getClearDepartment() const { DARABONBA_PTR_GET_DEFAULT(clearDepartment_, false) };
    inline UpdateAgentRequest& setClearDepartment(bool clearDepartment) { DARABONBA_PTR_SET_VALUE(clearDepartment_, clearDepartment) };


    // connectionCodes Field Functions 
    bool hasConnectionCodes() const { return this->connectionCodes_ != nullptr;};
    void deleteConnectionCodes() { this->connectionCodes_ = nullptr;};
    inline const vector<string> & getConnectionCodes() const { DARABONBA_PTR_GET_CONST(connectionCodes_, vector<string>) };
    inline vector<string> getConnectionCodes() { DARABONBA_PTR_GET(connectionCodes_, vector<string>) };
    inline UpdateAgentRequest& setConnectionCodes(const vector<string> & connectionCodes) { DARABONBA_PTR_SET_VALUE(connectionCodes_, connectionCodes) };
    inline UpdateAgentRequest& setConnectionCodes(vector<string> && connectionCodes) { DARABONBA_PTR_SET_RVALUE(connectionCodes_, connectionCodes) };


    // departmentId Field Functions 
    bool hasDepartmentId() const { return this->departmentId_ != nullptr;};
    void deleteDepartmentId() { this->departmentId_ = nullptr;};
    inline string getDepartmentId() const { DARABONBA_PTR_GET_DEFAULT(departmentId_, "") };
    inline UpdateAgentRequest& setDepartmentId(string departmentId) { DARABONBA_PTR_SET_VALUE(departmentId_, departmentId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateAgentRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline UpdateAgentRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline UpdateAgentRequest& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // jobDescription Field Functions 
    bool hasJobDescription() const { return this->jobDescription_ != nullptr;};
    void deleteJobDescription() { this->jobDescription_ = nullptr;};
    inline string getJobDescription() const { DARABONBA_PTR_GET_DEFAULT(jobDescription_, "") };
    inline UpdateAgentRequest& setJobDescription(string jobDescription) { DARABONBA_PTR_SET_VALUE(jobDescription_, jobDescription) };


    // linkedDirectories Field Functions 
    bool hasLinkedDirectories() const { return this->linkedDirectories_ != nullptr;};
    void deleteLinkedDirectories() { this->linkedDirectories_ = nullptr;};
    inline const vector<string> & getLinkedDirectories() const { DARABONBA_PTR_GET_CONST(linkedDirectories_, vector<string>) };
    inline vector<string> getLinkedDirectories() { DARABONBA_PTR_GET(linkedDirectories_, vector<string>) };
    inline UpdateAgentRequest& setLinkedDirectories(const vector<string> & linkedDirectories) { DARABONBA_PTR_SET_VALUE(linkedDirectories_, linkedDirectories) };
    inline UpdateAgentRequest& setLinkedDirectories(vector<string> && linkedDirectories) { DARABONBA_PTR_SET_RVALUE(linkedDirectories_, linkedDirectories) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline UpdateAgentRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline UpdateAgentRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // primaryObjectType Field Functions 
    bool hasPrimaryObjectType() const { return this->primaryObjectType_ != nullptr;};
    void deletePrimaryObjectType() { this->primaryObjectType_ = nullptr;};
    inline string getPrimaryObjectType() const { DARABONBA_PTR_GET_DEFAULT(primaryObjectType_, "") };
    inline UpdateAgentRequest& setPrimaryObjectType(string primaryObjectType) { DARABONBA_PTR_SET_VALUE(primaryObjectType_, primaryObjectType) };


    // recommendedSkills Field Functions 
    bool hasRecommendedSkills() const { return this->recommendedSkills_ != nullptr;};
    void deleteRecommendedSkills() { this->recommendedSkills_ = nullptr;};
    inline const vector<string> & getRecommendedSkills() const { DARABONBA_PTR_GET_CONST(recommendedSkills_, vector<string>) };
    inline vector<string> getRecommendedSkills() { DARABONBA_PTR_GET(recommendedSkills_, vector<string>) };
    inline UpdateAgentRequest& setRecommendedSkills(const vector<string> & recommendedSkills) { DARABONBA_PTR_SET_VALUE(recommendedSkills_, recommendedSkills) };
    inline UpdateAgentRequest& setRecommendedSkills(vector<string> && recommendedSkills) { DARABONBA_PTR_SET_RVALUE(recommendedSkills_, recommendedSkills) };


    // relationObjectTypes Field Functions 
    bool hasRelationObjectTypes() const { return this->relationObjectTypes_ != nullptr;};
    void deleteRelationObjectTypes() { this->relationObjectTypes_ = nullptr;};
    inline const vector<string> & getRelationObjectTypes() const { DARABONBA_PTR_GET_CONST(relationObjectTypes_, vector<string>) };
    inline vector<string> getRelationObjectTypes() { DARABONBA_PTR_GET(relationObjectTypes_, vector<string>) };
    inline UpdateAgentRequest& setRelationObjectTypes(const vector<string> & relationObjectTypes) { DARABONBA_PTR_SET_VALUE(relationObjectTypes_, relationObjectTypes) };
    inline UpdateAgentRequest& setRelationObjectTypes(vector<string> && relationObjectTypes) { DARABONBA_PTR_SET_RVALUE(relationObjectTypes_, relationObjectTypes) };


    // skills Field Functions 
    bool hasSkills() const { return this->skills_ != nullptr;};
    void deleteSkills() { this->skills_ = nullptr;};
    inline const vector<string> & getSkills() const { DARABONBA_PTR_GET_CONST(skills_, vector<string>) };
    inline vector<string> getSkills() { DARABONBA_PTR_GET(skills_, vector<string>) };
    inline UpdateAgentRequest& setSkills(const vector<string> & skills) { DARABONBA_PTR_SET_VALUE(skills_, skills) };
    inline UpdateAgentRequest& setSkills(vector<string> && skills) { DARABONBA_PTR_SET_RVALUE(skills_, skills) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline UpdateAgentRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The ID of the digital employee. Use a decimal string.
    // 
    // This parameter is required.
    shared_ptr<string> agentId_ {};
    // The platform application token issued by the console. When using the application proxy identity, specify the proxied user through opsUserId or opsUserCode based on the application configuration.
    shared_ptr<string> appToken_ {};
    // The avatar URL of the digital employee. You can pass an empty string to restore the default avatar during editing.
    shared_ptr<string> avatarUrl_ {};
    // The list of business analysis references. When modifying the graph object configuration, this list must be submitted together with the primary object type, related objects, and business logic.
    shared_ptr<vector<string>> businessAnalysis_ {};
    // The list of business logic references. When modifying the graph object configuration, this list must be submitted together with the primary object type, related objects, and business analysis.
    shared_ptr<vector<string>> businessLogics_ {};
    // Pass true to remove the department affiliation. You must not pass departmentId at the same time.
    shared_ptr<bool> clearDepartment_ {};
    // The list of associated application connection codes. Pass an empty array to clear explicit bindings.
    shared_ptr<vector<string>> connectionCodes_ {};
    // The ID of a valid position department in the current tenant. Use a decimal string. This parameter is mutually exclusive with setting clearDepartment to true.
    shared_ptr<string> departmentId_ {};
    // The business description of the digital employee. You can pass an empty string to clear it during editing.
    shared_ptr<string> description_ {};
    // The unique display name of the digital employee within the tenant. Maximum length: 100 characters.
    shared_ptr<string> displayName_ {};
    // The technical name of the published graph. You can establish a binding for an employee who is not yet bound to a graph. If already bound, you can only pass the original technical name of the graph.
    shared_ptr<string> graphName_ {};
    // The responsibilities or job description of the digital employee. You can pass an empty string to clear it during editing.
    shared_ptr<string> jobDescription_ {};
    // The list of explicitly bound enterprise knowledge base root directory IDs. Pass an empty array to clear the bindings.
    shared_ptr<vector<string>> linkedDirectories_ {};
    // The user code of the proxied user within the tenant. This parameter is used only when the proxy identity type of the application is source_uid.
    shared_ptr<string> opsUserCode_ {};
    // The WinNexo user ID of the proxied user. This parameter is used only when the proxy identity type of the application is winnexo_uid.
    shared_ptr<string> opsUserId_ {};
    // The technical name of the primary object type in the graph. When modifying the primary object, related objects, business logic, or business analysis, you must provide primaryObjectType, relationObjectTypes, businessLogics, and businessAnalysis simultaneously.
    shared_ptr<string> primaryObjectType_ {};
    // The list of skill codes recommended for display, up to 6 items. The skills must be enabled and should be enterprise-public skills or skills already bound to the employee. You can pass an empty array to clear explicit recommendation configurations.
    shared_ptr<vector<string>> recommendedSkills_ {};
    // The list of technical names for related object types. When modifying the graph object configuration, this list must be submitted together with the primary object type, business logic, and business analysis. An empty list follows the graph derivation rules.
    shared_ptr<vector<string>> relationObjectTypes_ {};
    // The list of associated skill codes. You can pass an empty array to remove explicit skill bindings. When changing associated skills, the system removes invalid recommended skill configurations.
    shared_ptr<vector<string>> skills_ {};
    // The ID of the target tenant. If omitted, the default tenant of the caller is used. The caller must have access permissions for the tenant.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
