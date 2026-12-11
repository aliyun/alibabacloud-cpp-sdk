// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAGENTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAGENTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class CreateAgentShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAgentShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(avatarUrl, avatarUrl_);
      DARABONBA_PTR_TO_JSON(businessAnalysis, businessAnalysisShrink_);
      DARABONBA_PTR_TO_JSON(businessLogics, businessLogicsShrink_);
      DARABONBA_PTR_TO_JSON(connectionCodes, connectionCodesShrink_);
      DARABONBA_PTR_TO_JSON(departmentId, departmentId_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(jobDescription, jobDescription_);
      DARABONBA_PTR_TO_JSON(linkedDirectories, linkedDirectoriesShrink_);
      DARABONBA_PTR_TO_JSON(operatingObjectName, operatingObjectName_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(primaryObjectType, primaryObjectType_);
      DARABONBA_PTR_TO_JSON(recommendedSkills, recommendedSkillsShrink_);
      DARABONBA_PTR_TO_JSON(relationObjectTypes, relationObjectTypesShrink_);
      DARABONBA_PTR_TO_JSON(skills, skillsShrink_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAgentShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(avatarUrl, avatarUrl_);
      DARABONBA_PTR_FROM_JSON(businessAnalysis, businessAnalysisShrink_);
      DARABONBA_PTR_FROM_JSON(businessLogics, businessLogicsShrink_);
      DARABONBA_PTR_FROM_JSON(connectionCodes, connectionCodesShrink_);
      DARABONBA_PTR_FROM_JSON(departmentId, departmentId_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(jobDescription, jobDescription_);
      DARABONBA_PTR_FROM_JSON(linkedDirectories, linkedDirectoriesShrink_);
      DARABONBA_PTR_FROM_JSON(operatingObjectName, operatingObjectName_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(primaryObjectType, primaryObjectType_);
      DARABONBA_PTR_FROM_JSON(recommendedSkills, recommendedSkillsShrink_);
      DARABONBA_PTR_FROM_JSON(relationObjectTypes, relationObjectTypesShrink_);
      DARABONBA_PTR_FROM_JSON(skills, skillsShrink_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CreateAgentShrinkRequest() = default ;
    CreateAgentShrinkRequest(const CreateAgentShrinkRequest &) = default ;
    CreateAgentShrinkRequest(CreateAgentShrinkRequest &&) = default ;
    CreateAgentShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAgentShrinkRequest() = default ;
    CreateAgentShrinkRequest& operator=(const CreateAgentShrinkRequest &) = default ;
    CreateAgentShrinkRequest& operator=(CreateAgentShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->avatarUrl_ == nullptr && this->businessAnalysisShrink_ == nullptr && this->businessLogicsShrink_ == nullptr && this->connectionCodesShrink_ == nullptr && this->departmentId_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->graphName_ == nullptr && this->jobDescription_ == nullptr && this->linkedDirectoriesShrink_ == nullptr
        && this->operatingObjectName_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr && this->primaryObjectType_ == nullptr && this->recommendedSkillsShrink_ == nullptr
        && this->relationObjectTypesShrink_ == nullptr && this->skillsShrink_ == nullptr && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline CreateAgentShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // avatarUrl Field Functions 
    bool hasAvatarUrl() const { return this->avatarUrl_ != nullptr;};
    void deleteAvatarUrl() { this->avatarUrl_ = nullptr;};
    inline string getAvatarUrl() const { DARABONBA_PTR_GET_DEFAULT(avatarUrl_, "") };
    inline CreateAgentShrinkRequest& setAvatarUrl(string avatarUrl) { DARABONBA_PTR_SET_VALUE(avatarUrl_, avatarUrl) };


    // businessAnalysisShrink Field Functions 
    bool hasBusinessAnalysisShrink() const { return this->businessAnalysisShrink_ != nullptr;};
    void deleteBusinessAnalysisShrink() { this->businessAnalysisShrink_ = nullptr;};
    inline string getBusinessAnalysisShrink() const { DARABONBA_PTR_GET_DEFAULT(businessAnalysisShrink_, "") };
    inline CreateAgentShrinkRequest& setBusinessAnalysisShrink(string businessAnalysisShrink) { DARABONBA_PTR_SET_VALUE(businessAnalysisShrink_, businessAnalysisShrink) };


    // businessLogicsShrink Field Functions 
    bool hasBusinessLogicsShrink() const { return this->businessLogicsShrink_ != nullptr;};
    void deleteBusinessLogicsShrink() { this->businessLogicsShrink_ = nullptr;};
    inline string getBusinessLogicsShrink() const { DARABONBA_PTR_GET_DEFAULT(businessLogicsShrink_, "") };
    inline CreateAgentShrinkRequest& setBusinessLogicsShrink(string businessLogicsShrink) { DARABONBA_PTR_SET_VALUE(businessLogicsShrink_, businessLogicsShrink) };


    // connectionCodesShrink Field Functions 
    bool hasConnectionCodesShrink() const { return this->connectionCodesShrink_ != nullptr;};
    void deleteConnectionCodesShrink() { this->connectionCodesShrink_ = nullptr;};
    inline string getConnectionCodesShrink() const { DARABONBA_PTR_GET_DEFAULT(connectionCodesShrink_, "") };
    inline CreateAgentShrinkRequest& setConnectionCodesShrink(string connectionCodesShrink) { DARABONBA_PTR_SET_VALUE(connectionCodesShrink_, connectionCodesShrink) };


    // departmentId Field Functions 
    bool hasDepartmentId() const { return this->departmentId_ != nullptr;};
    void deleteDepartmentId() { this->departmentId_ = nullptr;};
    inline string getDepartmentId() const { DARABONBA_PTR_GET_DEFAULT(departmentId_, "") };
    inline CreateAgentShrinkRequest& setDepartmentId(string departmentId) { DARABONBA_PTR_SET_VALUE(departmentId_, departmentId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateAgentShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline CreateAgentShrinkRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline CreateAgentShrinkRequest& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // jobDescription Field Functions 
    bool hasJobDescription() const { return this->jobDescription_ != nullptr;};
    void deleteJobDescription() { this->jobDescription_ = nullptr;};
    inline string getJobDescription() const { DARABONBA_PTR_GET_DEFAULT(jobDescription_, "") };
    inline CreateAgentShrinkRequest& setJobDescription(string jobDescription) { DARABONBA_PTR_SET_VALUE(jobDescription_, jobDescription) };


    // linkedDirectoriesShrink Field Functions 
    bool hasLinkedDirectoriesShrink() const { return this->linkedDirectoriesShrink_ != nullptr;};
    void deleteLinkedDirectoriesShrink() { this->linkedDirectoriesShrink_ = nullptr;};
    inline string getLinkedDirectoriesShrink() const { DARABONBA_PTR_GET_DEFAULT(linkedDirectoriesShrink_, "") };
    inline CreateAgentShrinkRequest& setLinkedDirectoriesShrink(string linkedDirectoriesShrink) { DARABONBA_PTR_SET_VALUE(linkedDirectoriesShrink_, linkedDirectoriesShrink) };


    // operatingObjectName Field Functions 
    bool hasOperatingObjectName() const { return this->operatingObjectName_ != nullptr;};
    void deleteOperatingObjectName() { this->operatingObjectName_ = nullptr;};
    inline string getOperatingObjectName() const { DARABONBA_PTR_GET_DEFAULT(operatingObjectName_, "") };
    inline CreateAgentShrinkRequest& setOperatingObjectName(string operatingObjectName) { DARABONBA_PTR_SET_VALUE(operatingObjectName_, operatingObjectName) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline CreateAgentShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline CreateAgentShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // primaryObjectType Field Functions 
    bool hasPrimaryObjectType() const { return this->primaryObjectType_ != nullptr;};
    void deletePrimaryObjectType() { this->primaryObjectType_ = nullptr;};
    inline string getPrimaryObjectType() const { DARABONBA_PTR_GET_DEFAULT(primaryObjectType_, "") };
    inline CreateAgentShrinkRequest& setPrimaryObjectType(string primaryObjectType) { DARABONBA_PTR_SET_VALUE(primaryObjectType_, primaryObjectType) };


    // recommendedSkillsShrink Field Functions 
    bool hasRecommendedSkillsShrink() const { return this->recommendedSkillsShrink_ != nullptr;};
    void deleteRecommendedSkillsShrink() { this->recommendedSkillsShrink_ = nullptr;};
    inline string getRecommendedSkillsShrink() const { DARABONBA_PTR_GET_DEFAULT(recommendedSkillsShrink_, "") };
    inline CreateAgentShrinkRequest& setRecommendedSkillsShrink(string recommendedSkillsShrink) { DARABONBA_PTR_SET_VALUE(recommendedSkillsShrink_, recommendedSkillsShrink) };


    // relationObjectTypesShrink Field Functions 
    bool hasRelationObjectTypesShrink() const { return this->relationObjectTypesShrink_ != nullptr;};
    void deleteRelationObjectTypesShrink() { this->relationObjectTypesShrink_ = nullptr;};
    inline string getRelationObjectTypesShrink() const { DARABONBA_PTR_GET_DEFAULT(relationObjectTypesShrink_, "") };
    inline CreateAgentShrinkRequest& setRelationObjectTypesShrink(string relationObjectTypesShrink) { DARABONBA_PTR_SET_VALUE(relationObjectTypesShrink_, relationObjectTypesShrink) };


    // skillsShrink Field Functions 
    bool hasSkillsShrink() const { return this->skillsShrink_ != nullptr;};
    void deleteSkillsShrink() { this->skillsShrink_ = nullptr;};
    inline string getSkillsShrink() const { DARABONBA_PTR_GET_DEFAULT(skillsShrink_, "") };
    inline CreateAgentShrinkRequest& setSkillsShrink(string skillsShrink) { DARABONBA_PTR_SET_VALUE(skillsShrink_, skillsShrink) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CreateAgentShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The platform application token issued by the console. When using the application proxy identity, specify the proxied user through opsUserId or opsUserCode based on the application configuration.
    shared_ptr<string> appToken_ {};
    // The custom avatar URL of the digital employee. If omitted, the default avatar is used.
    shared_ptr<string> avatarUrl_ {};
    // The list of business analysis references, such as business.analysis.customer_sales.
    shared_ptr<string> businessAnalysisShrink_ {};
    // The list of business logic references, such as business.logic.customer_status.
    shared_ptr<string> businessLogicsShrink_ {};
    // The list of application connection codes to be bound. The connections must be within the configurable scope of the current tenant.
    shared_ptr<string> connectionCodesShrink_ {};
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
    shared_ptr<string> linkedDirectoriesShrink_ {};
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
    shared_ptr<string> recommendedSkillsShrink_ {};
    // The list of technical names for associated object types. An empty list follows the graph inference rules.
    shared_ptr<string> relationObjectTypesShrink_ {};
    // The list of skill codes to be bound. The skills must be within the configurable scope of the current tenant.
    shared_ptr<string> skillsShrink_ {};
    // The ID of the target tenant. If omitted, the default tenant of the caller is used, and the caller must have access permissions for the tenant.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
