// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETCOLLABORATIONGROUPBUSINESSSCOPESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETCOLLABORATIONGROUPBUSINESSSCOPESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class SetCollaborationGroupBusinessScopeShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetCollaborationGroupBusinessScopeShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(coreAttributeNames, coreAttributeNamesShrink_);
      DARABONBA_PTR_TO_JSON(coreObjectIds, coreObjectIdsShrink_);
      DARABONBA_PTR_TO_JSON(coreObjectType, coreObjectType_);
      DARABONBA_PTR_TO_JSON(directAnalysisViews, directAnalysisViewsShrink_);
      DARABONBA_PTR_TO_JSON(directRelations, directRelationsShrink_);
      DARABONBA_PTR_TO_JSON(expectedScopeVersion, expectedScopeVersion_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(indirectRelations, indirectRelationsShrink_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(scopeMode, scopeMode_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, SetCollaborationGroupBusinessScopeShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(coreAttributeNames, coreAttributeNamesShrink_);
      DARABONBA_PTR_FROM_JSON(coreObjectIds, coreObjectIdsShrink_);
      DARABONBA_PTR_FROM_JSON(coreObjectType, coreObjectType_);
      DARABONBA_PTR_FROM_JSON(directAnalysisViews, directAnalysisViewsShrink_);
      DARABONBA_PTR_FROM_JSON(directRelations, directRelationsShrink_);
      DARABONBA_PTR_FROM_JSON(expectedScopeVersion, expectedScopeVersion_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(indirectRelations, indirectRelationsShrink_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(scopeMode, scopeMode_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    SetCollaborationGroupBusinessScopeShrinkRequest() = default ;
    SetCollaborationGroupBusinessScopeShrinkRequest(const SetCollaborationGroupBusinessScopeShrinkRequest &) = default ;
    SetCollaborationGroupBusinessScopeShrinkRequest(SetCollaborationGroupBusinessScopeShrinkRequest &&) = default ;
    SetCollaborationGroupBusinessScopeShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetCollaborationGroupBusinessScopeShrinkRequest() = default ;
    SetCollaborationGroupBusinessScopeShrinkRequest& operator=(const SetCollaborationGroupBusinessScopeShrinkRequest &) = default ;
    SetCollaborationGroupBusinessScopeShrinkRequest& operator=(SetCollaborationGroupBusinessScopeShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->collaborationGroupId_ == nullptr && this->coreAttributeNamesShrink_ == nullptr && this->coreObjectIdsShrink_ == nullptr && this->coreObjectType_ == nullptr && this->directAnalysisViewsShrink_ == nullptr
        && this->directRelationsShrink_ == nullptr && this->expectedScopeVersion_ == nullptr && this->graphName_ == nullptr && this->indirectRelationsShrink_ == nullptr && this->opsUserCode_ == nullptr
        && this->opsUserId_ == nullptr && this->scopeMode_ == nullptr && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // coreAttributeNamesShrink Field Functions 
    bool hasCoreAttributeNamesShrink() const { return this->coreAttributeNamesShrink_ != nullptr;};
    void deleteCoreAttributeNamesShrink() { this->coreAttributeNamesShrink_ = nullptr;};
    inline string getCoreAttributeNamesShrink() const { DARABONBA_PTR_GET_DEFAULT(coreAttributeNamesShrink_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setCoreAttributeNamesShrink(string coreAttributeNamesShrink) { DARABONBA_PTR_SET_VALUE(coreAttributeNamesShrink_, coreAttributeNamesShrink) };


    // coreObjectIdsShrink Field Functions 
    bool hasCoreObjectIdsShrink() const { return this->coreObjectIdsShrink_ != nullptr;};
    void deleteCoreObjectIdsShrink() { this->coreObjectIdsShrink_ = nullptr;};
    inline string getCoreObjectIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(coreObjectIdsShrink_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setCoreObjectIdsShrink(string coreObjectIdsShrink) { DARABONBA_PTR_SET_VALUE(coreObjectIdsShrink_, coreObjectIdsShrink) };


    // coreObjectType Field Functions 
    bool hasCoreObjectType() const { return this->coreObjectType_ != nullptr;};
    void deleteCoreObjectType() { this->coreObjectType_ = nullptr;};
    inline string getCoreObjectType() const { DARABONBA_PTR_GET_DEFAULT(coreObjectType_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setCoreObjectType(string coreObjectType) { DARABONBA_PTR_SET_VALUE(coreObjectType_, coreObjectType) };


    // directAnalysisViewsShrink Field Functions 
    bool hasDirectAnalysisViewsShrink() const { return this->directAnalysisViewsShrink_ != nullptr;};
    void deleteDirectAnalysisViewsShrink() { this->directAnalysisViewsShrink_ = nullptr;};
    inline string getDirectAnalysisViewsShrink() const { DARABONBA_PTR_GET_DEFAULT(directAnalysisViewsShrink_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setDirectAnalysisViewsShrink(string directAnalysisViewsShrink) { DARABONBA_PTR_SET_VALUE(directAnalysisViewsShrink_, directAnalysisViewsShrink) };


    // directRelationsShrink Field Functions 
    bool hasDirectRelationsShrink() const { return this->directRelationsShrink_ != nullptr;};
    void deleteDirectRelationsShrink() { this->directRelationsShrink_ = nullptr;};
    inline string getDirectRelationsShrink() const { DARABONBA_PTR_GET_DEFAULT(directRelationsShrink_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setDirectRelationsShrink(string directRelationsShrink) { DARABONBA_PTR_SET_VALUE(directRelationsShrink_, directRelationsShrink) };


    // expectedScopeVersion Field Functions 
    bool hasExpectedScopeVersion() const { return this->expectedScopeVersion_ != nullptr;};
    void deleteExpectedScopeVersion() { this->expectedScopeVersion_ = nullptr;};
    inline int64_t getExpectedScopeVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedScopeVersion_, 0L) };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setExpectedScopeVersion(int64_t expectedScopeVersion) { DARABONBA_PTR_SET_VALUE(expectedScopeVersion_, expectedScopeVersion) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // indirectRelationsShrink Field Functions 
    bool hasIndirectRelationsShrink() const { return this->indirectRelationsShrink_ != nullptr;};
    void deleteIndirectRelationsShrink() { this->indirectRelationsShrink_ = nullptr;};
    inline string getIndirectRelationsShrink() const { DARABONBA_PTR_GET_DEFAULT(indirectRelationsShrink_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setIndirectRelationsShrink(string indirectRelationsShrink) { DARABONBA_PTR_SET_VALUE(indirectRelationsShrink_, indirectRelationsShrink) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // scopeMode Field Functions 
    bool hasScopeMode() const { return this->scopeMode_ != nullptr;};
    void deleteScopeMode() { this->scopeMode_ = nullptr;};
    inline string getScopeMode() const { DARABONBA_PTR_GET_DEFAULT(scopeMode_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setScopeMode(string scopeMode) { DARABONBA_PTR_SET_VALUE(scopeMode_, scopeMode) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline SetCollaborationGroupBusinessScopeShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The platform application token issued by the console. When using the application proxy identity, specify the proxied user through opsUserId or opsUserCode based on the application configuration.
    shared_ptr<string> appToken_ {};
    // The ID of the collaboration space, such as cg_123456.
    // 
    // This parameter is required.
    shared_ptr<string> collaborationGroupId_ {};
    // The whitelist of technical names for the attributes of the core object.
    // 
    // This parameter is required.
    shared_ptr<string> coreAttributeNamesShrink_ {};
    // For the specified mode, pass 1 to 200 distinct core object IDs. For the ALL mode, pass an empty array or omit this parameter.
    shared_ptr<string> coreObjectIdsShrink_ {};
    // The technical name of the core object type for the business scope.
    // 
    // This parameter is required.
    shared_ptr<string> coreObjectType_ {};
    // The directly associated analysis views. If omitted, this is processed as an empty list.
    shared_ptr<string> directAnalysisViewsShrink_ {};
    // The direct association configurations. If omitted, this is processed as an empty list.
    shared_ptr<string> directRelationsShrink_ {};
    // The current scope version. Pass 0 for the initial setup.
    // 
    // This parameter is required.
    shared_ptr<int64_t> expectedScopeVersion_ {};
    // The technical name of the published semantic graph.
    // 
    // This parameter is required.
    shared_ptr<string> graphName_ {};
    // The indirect association configurations. If omitted, this is processed as an empty list.
    shared_ptr<string> indirectRelationsShrink_ {};
    // The user code of the proxied user within the tenant. Used only when the application is configured to proxy by external user code.
    shared_ptr<string> opsUserCode_ {};
    // The WinNexo platform user ID of the proxied user. Used only when the application is configured to proxy by platform user ID.
    shared_ptr<string> opsUserId_ {};
    // The scope mode. Valid values:
    // - SPECIFIED: specified objects.
    // - ALL: all objects dynamically selected.
    // 
    // This parameter is required.
    shared_ptr<string> scopeMode_ {};
    // The ID of the target tenant. The caller must have access permissions for the target tenant. If omitted, the valid tenant is resolved based on existing identity rules.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
