// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAGENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAGENTREQUEST_HPP_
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
  class CreateAgentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAgentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(avatarUrl, avatarUrl_);
      DARABONBA_PTR_TO_JSON(businessAnalysis, businessAnalysis_);
      DARABONBA_PTR_TO_JSON(businessLogics, businessLogics_);
      DARABONBA_PTR_TO_JSON(connectionCodes, connectionCodes_);
      DARABONBA_PTR_TO_JSON(departmentId, departmentId_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(jobDescription, jobDescription_);
      DARABONBA_PTR_TO_JSON(linkedDirectories, linkedDirectories_);
      DARABONBA_PTR_TO_JSON(operatingObjectName, operatingObjectName_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(primaryObjectType, primaryObjectType_);
      DARABONBA_PTR_TO_JSON(recommendedSkills, recommendedSkills_);
      DARABONBA_PTR_TO_JSON(relationObjectTypes, relationObjectTypes_);
      DARABONBA_PTR_TO_JSON(skills, skills_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAgentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(avatarUrl, avatarUrl_);
      DARABONBA_PTR_FROM_JSON(businessAnalysis, businessAnalysis_);
      DARABONBA_PTR_FROM_JSON(businessLogics, businessLogics_);
      DARABONBA_PTR_FROM_JSON(connectionCodes, connectionCodes_);
      DARABONBA_PTR_FROM_JSON(departmentId, departmentId_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(jobDescription, jobDescription_);
      DARABONBA_PTR_FROM_JSON(linkedDirectories, linkedDirectories_);
      DARABONBA_PTR_FROM_JSON(operatingObjectName, operatingObjectName_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(primaryObjectType, primaryObjectType_);
      DARABONBA_PTR_FROM_JSON(recommendedSkills, recommendedSkills_);
      DARABONBA_PTR_FROM_JSON(relationObjectTypes, relationObjectTypes_);
      DARABONBA_PTR_FROM_JSON(skills, skills_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CreateAgentRequest() = default ;
    CreateAgentRequest(const CreateAgentRequest &) = default ;
    CreateAgentRequest(CreateAgentRequest &&) = default ;
    CreateAgentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAgentRequest() = default ;
    CreateAgentRequest& operator=(const CreateAgentRequest &) = default ;
    CreateAgentRequest& operator=(CreateAgentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->avatarUrl_ == nullptr && this->businessAnalysis_ == nullptr && this->businessLogics_ == nullptr && this->connectionCodes_ == nullptr && this->departmentId_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->graphName_ == nullptr && this->jobDescription_ == nullptr && this->linkedDirectories_ == nullptr
        && this->operatingObjectName_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->primaryObjectType_ == nullptr && this->recommendedSkills_ == nullptr
        && this->relationObjectTypes_ == nullptr && this->skills_ == nullptr && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline CreateAgentRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // avatarUrl Field Functions 
    bool hasAvatarUrl() const { return this->avatarUrl_ != nullptr;};
    void deleteAvatarUrl() { this->avatarUrl_ = nullptr;};
    inline string getAvatarUrl() const { DARABONBA_PTR_GET_DEFAULT(avatarUrl_, "") };
    inline CreateAgentRequest& setAvatarUrl(string avatarUrl) { DARABONBA_PTR_SET_VALUE(avatarUrl_, avatarUrl) };


    // businessAnalysis Field Functions 
    bool hasBusinessAnalysis() const { return this->businessAnalysis_ != nullptr;};
    void deleteBusinessAnalysis() { this->businessAnalysis_ = nullptr;};
    inline const vector<string> & getBusinessAnalysis() const { DARABONBA_PTR_GET_CONST(businessAnalysis_, vector<string>) };
    inline vector<string> getBusinessAnalysis() { DARABONBA_PTR_GET(businessAnalysis_, vector<string>) };
    inline CreateAgentRequest& setBusinessAnalysis(const vector<string> & businessAnalysis) { DARABONBA_PTR_SET_VALUE(businessAnalysis_, businessAnalysis) };
    inline CreateAgentRequest& setBusinessAnalysis(vector<string> && businessAnalysis) { DARABONBA_PTR_SET_RVALUE(businessAnalysis_, businessAnalysis) };


    // businessLogics Field Functions 
    bool hasBusinessLogics() const { return this->businessLogics_ != nullptr;};
    void deleteBusinessLogics() { this->businessLogics_ = nullptr;};
    inline const vector<string> & getBusinessLogics() const { DARABONBA_PTR_GET_CONST(businessLogics_, vector<string>) };
    inline vector<string> getBusinessLogics() { DARABONBA_PTR_GET(businessLogics_, vector<string>) };
    inline CreateAgentRequest& setBusinessLogics(const vector<string> & businessLogics) { DARABONBA_PTR_SET_VALUE(businessLogics_, businessLogics) };
    inline CreateAgentRequest& setBusinessLogics(vector<string> && businessLogics) { DARABONBA_PTR_SET_RVALUE(businessLogics_, businessLogics) };


    // connectionCodes Field Functions 
    bool hasConnectionCodes() const { return this->connectionCodes_ != nullptr;};
    void deleteConnectionCodes() { this->connectionCodes_ = nullptr;};
    inline const vector<string> & getConnectionCodes() const { DARABONBA_PTR_GET_CONST(connectionCodes_, vector<string>) };
    inline vector<string> getConnectionCodes() { DARABONBA_PTR_GET(connectionCodes_, vector<string>) };
    inline CreateAgentRequest& setConnectionCodes(const vector<string> & connectionCodes) { DARABONBA_PTR_SET_VALUE(connectionCodes_, connectionCodes) };
    inline CreateAgentRequest& setConnectionCodes(vector<string> && connectionCodes) { DARABONBA_PTR_SET_RVALUE(connectionCodes_, connectionCodes) };


    // departmentId Field Functions 
    bool hasDepartmentId() const { return this->departmentId_ != nullptr;};
    void deleteDepartmentId() { this->departmentId_ = nullptr;};
    inline string getDepartmentId() const { DARABONBA_PTR_GET_DEFAULT(departmentId_, "") };
    inline CreateAgentRequest& setDepartmentId(string departmentId) { DARABONBA_PTR_SET_VALUE(departmentId_, departmentId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateAgentRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline CreateAgentRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline CreateAgentRequest& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // jobDescription Field Functions 
    bool hasJobDescription() const { return this->jobDescription_ != nullptr;};
    void deleteJobDescription() { this->jobDescription_ = nullptr;};
    inline string getJobDescription() const { DARABONBA_PTR_GET_DEFAULT(jobDescription_, "") };
    inline CreateAgentRequest& setJobDescription(string jobDescription) { DARABONBA_PTR_SET_VALUE(jobDescription_, jobDescription) };


    // linkedDirectories Field Functions 
    bool hasLinkedDirectories() const { return this->linkedDirectories_ != nullptr;};
    void deleteLinkedDirectories() { this->linkedDirectories_ = nullptr;};
    inline const vector<string> & getLinkedDirectories() const { DARABONBA_PTR_GET_CONST(linkedDirectories_, vector<string>) };
    inline vector<string> getLinkedDirectories() { DARABONBA_PTR_GET(linkedDirectories_, vector<string>) };
    inline CreateAgentRequest& setLinkedDirectories(const vector<string> & linkedDirectories) { DARABONBA_PTR_SET_VALUE(linkedDirectories_, linkedDirectories) };
    inline CreateAgentRequest& setLinkedDirectories(vector<string> && linkedDirectories) { DARABONBA_PTR_SET_RVALUE(linkedDirectories_, linkedDirectories) };


    // operatingObjectName Field Functions 
    bool hasOperatingObjectName() const { return this->operatingObjectName_ != nullptr;};
    void deleteOperatingObjectName() { this->operatingObjectName_ = nullptr;};
    inline string getOperatingObjectName() const { DARABONBA_PTR_GET_DEFAULT(operatingObjectName_, "") };
    inline CreateAgentRequest& setOperatingObjectName(string operatingObjectName) { DARABONBA_PTR_SET_VALUE(operatingObjectName_, operatingObjectName) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline CreateAgentRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline CreateAgentRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // primaryObjectType Field Functions 
    bool hasPrimaryObjectType() const { return this->primaryObjectType_ != nullptr;};
    void deletePrimaryObjectType() { this->primaryObjectType_ = nullptr;};
    inline string getPrimaryObjectType() const { DARABONBA_PTR_GET_DEFAULT(primaryObjectType_, "") };
    inline CreateAgentRequest& setPrimaryObjectType(string primaryObjectType) { DARABONBA_PTR_SET_VALUE(primaryObjectType_, primaryObjectType) };


    // recommendedSkills Field Functions 
    bool hasRecommendedSkills() const { return this->recommendedSkills_ != nullptr;};
    void deleteRecommendedSkills() { this->recommendedSkills_ = nullptr;};
    inline const vector<string> & getRecommendedSkills() const { DARABONBA_PTR_GET_CONST(recommendedSkills_, vector<string>) };
    inline vector<string> getRecommendedSkills() { DARABONBA_PTR_GET(recommendedSkills_, vector<string>) };
    inline CreateAgentRequest& setRecommendedSkills(const vector<string> & recommendedSkills) { DARABONBA_PTR_SET_VALUE(recommendedSkills_, recommendedSkills) };
    inline CreateAgentRequest& setRecommendedSkills(vector<string> && recommendedSkills) { DARABONBA_PTR_SET_RVALUE(recommendedSkills_, recommendedSkills) };


    // relationObjectTypes Field Functions 
    bool hasRelationObjectTypes() const { return this->relationObjectTypes_ != nullptr;};
    void deleteRelationObjectTypes() { this->relationObjectTypes_ = nullptr;};
    inline const vector<string> & getRelationObjectTypes() const { DARABONBA_PTR_GET_CONST(relationObjectTypes_, vector<string>) };
    inline vector<string> getRelationObjectTypes() { DARABONBA_PTR_GET(relationObjectTypes_, vector<string>) };
    inline CreateAgentRequest& setRelationObjectTypes(const vector<string> & relationObjectTypes) { DARABONBA_PTR_SET_VALUE(relationObjectTypes_, relationObjectTypes) };
    inline CreateAgentRequest& setRelationObjectTypes(vector<string> && relationObjectTypes) { DARABONBA_PTR_SET_RVALUE(relationObjectTypes_, relationObjectTypes) };


    // skills Field Functions 
    bool hasSkills() const { return this->skills_ != nullptr;};
    void deleteSkills() { this->skills_ = nullptr;};
    inline const vector<string> & getSkills() const { DARABONBA_PTR_GET_CONST(skills_, vector<string>) };
    inline vector<string> getSkills() { DARABONBA_PTR_GET(skills_, vector<string>) };
    inline CreateAgentRequest& setSkills(const vector<string> & skills) { DARABONBA_PTR_SET_VALUE(skills_, skills) };
    inline CreateAgentRequest& setSkills(vector<string> && skills) { DARABONBA_PTR_SET_RVALUE(skills_, skills) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateAgentRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The platform application token issued by the console. When using the application proxy identity, specify the proxied user through opsUserId or opsUserCode based on the application configuration.
    shared_ptr<string> appToken_ {};
    // The custom avatar URL of the digital employee. If omitted, the default avatar is used.
    shared_ptr<string> avatarUrl_ {};
    // The list of business analysis references, such as business.analysis.customer_sales.
    shared_ptr<vector<string>> businessAnalysis_ {};
    // The list of business logic references, such as business.logic.customer_status.
    shared_ptr<vector<string>> businessLogics_ {};
    // The list of application connection codes to be bound. The connections must be within the configurable scope of the current tenant.
    shared_ptr<vector<string>> connectionCodes_ {};
    // The ID of a valid department in the current tenant, represented as a decimal string.
    shared_ptr<string> departmentId_ {};
    // The business description of the digital employee.
    shared_ptr<string> description_ {};
    // The unique display name of the digital employee in the tenant, with a maximum of 100 characters.
    // 
    // This parameter is required.
    shared_ptr<string> displayName_ {};
    // The technical name of the published graph. It can be omitted if no graph is bound, but must be provided when primaryObjectType is specified.
    shared_ptr<string> graphName_ {};
    // The responsibilities or job description of the digital employee.
    shared_ptr<string> jobDescription_ {};
    // The list of root directory IDs of the enterprise knowledge base to be bound. The directories must be within the configurable scope of the current tenant.
    shared_ptr<vector<string>> linkedDirectories_ {};
    // The unique technical name of the digital employee in the tenant. It must start with a lowercase letter and can be followed by lowercase letters, digits, underscores, or hyphens, with a maximum of 100 characters. graph_schema_ is a reserved prefix for graphs.
    // 
    // This parameter is required.
    shared_ptr<string> operatingObjectName_ {};
    // The user code of the proxied user in the tenant. Used only when the proxy identity type of the application is source_uid.
    shared_ptr<string> opsUserCode_ {};
    // The WinNexo user ID of the proxied user. Used only when the proxy identity type of the application is winnexo_uid.
    shared_ptr<string> opsUserId_ {};
    // The technical name of the primary object type in the graph. It must be provided when associated object types, business logics, or business analyses are specified.
    shared_ptr<string> primaryObjectType_ {};
    // The list of skill codes recommended for display, with a maximum of 6 items. The skills must be enabled and should be enterprise-public skills or skills already bound to the employee.
    shared_ptr<vector<string>> recommendedSkills_ {};
    // The list of technical names for associated object types. An empty list follows the graph inference rules.
    shared_ptr<vector<string>> relationObjectTypes_ {};
    // The list of skill codes to be bound. The skills must be within the configurable scope of the current tenant.
    shared_ptr<vector<string>> skills_ {};
    // The ID of the target tenant. If omitted, the default tenant of the caller is used, and the caller must have access permissions for the tenant.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
