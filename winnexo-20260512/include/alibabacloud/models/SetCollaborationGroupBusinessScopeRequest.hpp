// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETCOLLABORATIONGROUPBUSINESSSCOPEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETCOLLABORATIONGROUPBUSINESSSCOPEREQUEST_HPP_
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
  class SetCollaborationGroupBusinessScopeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetCollaborationGroupBusinessScopeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(coreAttributeNames, coreAttributeNames_);
      DARABONBA_PTR_TO_JSON(coreObjectIds, coreObjectIds_);
      DARABONBA_PTR_TO_JSON(coreObjectType, coreObjectType_);
      DARABONBA_PTR_TO_JSON(directAnalysisViews, directAnalysisViews_);
      DARABONBA_PTR_TO_JSON(directRelations, directRelations_);
      DARABONBA_PTR_TO_JSON(expectedScopeVersion, expectedScopeVersion_);
      DARABONBA_PTR_TO_JSON(graphName, graphName_);
      DARABONBA_PTR_TO_JSON(indirectRelations, indirectRelations_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(scopeMode, scopeMode_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, SetCollaborationGroupBusinessScopeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(coreAttributeNames, coreAttributeNames_);
      DARABONBA_PTR_FROM_JSON(coreObjectIds, coreObjectIds_);
      DARABONBA_PTR_FROM_JSON(coreObjectType, coreObjectType_);
      DARABONBA_PTR_FROM_JSON(directAnalysisViews, directAnalysisViews_);
      DARABONBA_PTR_FROM_JSON(directRelations, directRelations_);
      DARABONBA_PTR_FROM_JSON(expectedScopeVersion, expectedScopeVersion_);
      DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      DARABONBA_PTR_FROM_JSON(indirectRelations, indirectRelations_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(scopeMode, scopeMode_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    SetCollaborationGroupBusinessScopeRequest() = default ;
    SetCollaborationGroupBusinessScopeRequest(const SetCollaborationGroupBusinessScopeRequest &) = default ;
    SetCollaborationGroupBusinessScopeRequest(SetCollaborationGroupBusinessScopeRequest &&) = default ;
    SetCollaborationGroupBusinessScopeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetCollaborationGroupBusinessScopeRequest() = default ;
    SetCollaborationGroupBusinessScopeRequest& operator=(const SetCollaborationGroupBusinessScopeRequest &) = default ;
    SetCollaborationGroupBusinessScopeRequest& operator=(SetCollaborationGroupBusinessScopeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class IndirectRelations : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IndirectRelations& obj) { 
        DARABONBA_PTR_TO_JSON(attributeNames, attributeNames_);
        DARABONBA_PTR_TO_JSON(relationPath, relationPath_);
        DARABONBA_PTR_TO_JSON(targetObjectType, targetObjectType_);
        DARABONBA_PTR_TO_JSON(viaObjectType, viaObjectType_);
      };
      friend void from_json(const Darabonba::Json& j, IndirectRelations& obj) { 
        DARABONBA_PTR_FROM_JSON(attributeNames, attributeNames_);
        DARABONBA_PTR_FROM_JSON(relationPath, relationPath_);
        DARABONBA_PTR_FROM_JSON(targetObjectType, targetObjectType_);
        DARABONBA_PTR_FROM_JSON(viaObjectType, viaObjectType_);
      };
      IndirectRelations() = default ;
      IndirectRelations(const IndirectRelations &) = default ;
      IndirectRelations(IndirectRelations &&) = default ;
      IndirectRelations(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~IndirectRelations() = default ;
      IndirectRelations& operator=(const IndirectRelations &) = default ;
      IndirectRelations& operator=(IndirectRelations &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->attributeNames_ == nullptr
        && this->relationPath_ == nullptr && this->targetObjectType_ == nullptr && this->viaObjectType_ == nullptr; };
      // attributeNames Field Functions 
      bool hasAttributeNames() const { return this->attributeNames_ != nullptr;};
      void deleteAttributeNames() { this->attributeNames_ = nullptr;};
      inline const vector<string> & getAttributeNames() const { DARABONBA_PTR_GET_CONST(attributeNames_, vector<string>) };
      inline vector<string> getAttributeNames() { DARABONBA_PTR_GET(attributeNames_, vector<string>) };
      inline IndirectRelations& setAttributeNames(const vector<string> & attributeNames) { DARABONBA_PTR_SET_VALUE(attributeNames_, attributeNames) };
      inline IndirectRelations& setAttributeNames(vector<string> && attributeNames) { DARABONBA_PTR_SET_RVALUE(attributeNames_, attributeNames) };


      // relationPath Field Functions 
      bool hasRelationPath() const { return this->relationPath_ != nullptr;};
      void deleteRelationPath() { this->relationPath_ = nullptr;};
      inline const vector<string> & getRelationPath() const { DARABONBA_PTR_GET_CONST(relationPath_, vector<string>) };
      inline vector<string> getRelationPath() { DARABONBA_PTR_GET(relationPath_, vector<string>) };
      inline IndirectRelations& setRelationPath(const vector<string> & relationPath) { DARABONBA_PTR_SET_VALUE(relationPath_, relationPath) };
      inline IndirectRelations& setRelationPath(vector<string> && relationPath) { DARABONBA_PTR_SET_RVALUE(relationPath_, relationPath) };


      // targetObjectType Field Functions 
      bool hasTargetObjectType() const { return this->targetObjectType_ != nullptr;};
      void deleteTargetObjectType() { this->targetObjectType_ = nullptr;};
      inline string getTargetObjectType() const { DARABONBA_PTR_GET_DEFAULT(targetObjectType_, "") };
      inline IndirectRelations& setTargetObjectType(string targetObjectType) { DARABONBA_PTR_SET_VALUE(targetObjectType_, targetObjectType) };


      // viaObjectType Field Functions 
      bool hasViaObjectType() const { return this->viaObjectType_ != nullptr;};
      void deleteViaObjectType() { this->viaObjectType_ = nullptr;};
      inline string getViaObjectType() const { DARABONBA_PTR_GET_DEFAULT(viaObjectType_, "") };
      inline IndirectRelations& setViaObjectType(string viaObjectType) { DARABONBA_PTR_SET_VALUE(viaObjectType_, viaObjectType) };


    protected:
      // The technical names of the attributes that are allowed to be accessed for this target.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> attributeNames_ {};
      // The technical name of the two-hop relation starting from the core object and passing through an intermediate object.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> relationPath_ {};
      // The technical name of the indirectly associated object type.
      shared_ptr<string> targetObjectType_ {};
      // The technical name of the intermediate object type that is selected for direct association.
      shared_ptr<string> viaObjectType_ {};
    };

    class DirectRelations : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DirectRelations& obj) { 
        DARABONBA_PTR_TO_JSON(attributeNames, attributeNames_);
        DARABONBA_PTR_TO_JSON(relationPath, relationPath_);
        DARABONBA_PTR_TO_JSON(targetObjectType, targetObjectType_);
      };
      friend void from_json(const Darabonba::Json& j, DirectRelations& obj) { 
        DARABONBA_PTR_FROM_JSON(attributeNames, attributeNames_);
        DARABONBA_PTR_FROM_JSON(relationPath, relationPath_);
        DARABONBA_PTR_FROM_JSON(targetObjectType, targetObjectType_);
      };
      DirectRelations() = default ;
      DirectRelations(const DirectRelations &) = default ;
      DirectRelations(DirectRelations &&) = default ;
      DirectRelations(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DirectRelations() = default ;
      DirectRelations& operator=(const DirectRelations &) = default ;
      DirectRelations& operator=(DirectRelations &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->attributeNames_ == nullptr
        && this->relationPath_ == nullptr && this->targetObjectType_ == nullptr; };
      // attributeNames Field Functions 
      bool hasAttributeNames() const { return this->attributeNames_ != nullptr;};
      void deleteAttributeNames() { this->attributeNames_ = nullptr;};
      inline const vector<string> & getAttributeNames() const { DARABONBA_PTR_GET_CONST(attributeNames_, vector<string>) };
      inline vector<string> getAttributeNames() { DARABONBA_PTR_GET(attributeNames_, vector<string>) };
      inline DirectRelations& setAttributeNames(const vector<string> & attributeNames) { DARABONBA_PTR_SET_VALUE(attributeNames_, attributeNames) };
      inline DirectRelations& setAttributeNames(vector<string> && attributeNames) { DARABONBA_PTR_SET_RVALUE(attributeNames_, attributeNames) };


      // relationPath Field Functions 
      bool hasRelationPath() const { return this->relationPath_ != nullptr;};
      void deleteRelationPath() { this->relationPath_ = nullptr;};
      inline const vector<string> & getRelationPath() const { DARABONBA_PTR_GET_CONST(relationPath_, vector<string>) };
      inline vector<string> getRelationPath() { DARABONBA_PTR_GET(relationPath_, vector<string>) };
      inline DirectRelations& setRelationPath(const vector<string> & relationPath) { DARABONBA_PTR_SET_VALUE(relationPath_, relationPath) };
      inline DirectRelations& setRelationPath(vector<string> && relationPath) { DARABONBA_PTR_SET_RVALUE(relationPath_, relationPath) };


      // targetObjectType Field Functions 
      bool hasTargetObjectType() const { return this->targetObjectType_ != nullptr;};
      void deleteTargetObjectType() { this->targetObjectType_ = nullptr;};
      inline string getTargetObjectType() const { DARABONBA_PTR_GET_DEFAULT(targetObjectType_, "") };
      inline DirectRelations& setTargetObjectType(string targetObjectType) { DARABONBA_PTR_SET_VALUE(targetObjectType_, targetObjectType) };


    protected:
      // The technical names of the attributes that are allowed to be accessed for this target.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> attributeNames_ {};
      // The technical name of the one-hop relation starting from the core object.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> relationPath_ {};
      // The technical name of the directly associated object type.
      shared_ptr<string> targetObjectType_ {};
    };

    class DirectAnalysisViews : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DirectAnalysisViews& obj) { 
        DARABONBA_PTR_TO_JSON(analysisName, analysisName_);
        DARABONBA_PTR_TO_JSON(attributeNames, attributeNames_);
        DARABONBA_PTR_TO_JSON(relationPath, relationPath_);
      };
      friend void from_json(const Darabonba::Json& j, DirectAnalysisViews& obj) { 
        DARABONBA_PTR_FROM_JSON(analysisName, analysisName_);
        DARABONBA_PTR_FROM_JSON(attributeNames, attributeNames_);
        DARABONBA_PTR_FROM_JSON(relationPath, relationPath_);
      };
      DirectAnalysisViews() = default ;
      DirectAnalysisViews(const DirectAnalysisViews &) = default ;
      DirectAnalysisViews(DirectAnalysisViews &&) = default ;
      DirectAnalysisViews(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DirectAnalysisViews() = default ;
      DirectAnalysisViews& operator=(const DirectAnalysisViews &) = default ;
      DirectAnalysisViews& operator=(DirectAnalysisViews &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->analysisName_ == nullptr
        && this->attributeNames_ == nullptr && this->relationPath_ == nullptr; };
      // analysisName Field Functions 
      bool hasAnalysisName() const { return this->analysisName_ != nullptr;};
      void deleteAnalysisName() { this->analysisName_ = nullptr;};
      inline string getAnalysisName() const { DARABONBA_PTR_GET_DEFAULT(analysisName_, "") };
      inline DirectAnalysisViews& setAnalysisName(string analysisName) { DARABONBA_PTR_SET_VALUE(analysisName_, analysisName) };


      // attributeNames Field Functions 
      bool hasAttributeNames() const { return this->attributeNames_ != nullptr;};
      void deleteAttributeNames() { this->attributeNames_ = nullptr;};
      inline const vector<string> & getAttributeNames() const { DARABONBA_PTR_GET_CONST(attributeNames_, vector<string>) };
      inline vector<string> getAttributeNames() { DARABONBA_PTR_GET(attributeNames_, vector<string>) };
      inline DirectAnalysisViews& setAttributeNames(const vector<string> & attributeNames) { DARABONBA_PTR_SET_VALUE(attributeNames_, attributeNames) };
      inline DirectAnalysisViews& setAttributeNames(vector<string> && attributeNames) { DARABONBA_PTR_SET_RVALUE(attributeNames_, attributeNames) };


      // relationPath Field Functions 
      bool hasRelationPath() const { return this->relationPath_ != nullptr;};
      void deleteRelationPath() { this->relationPath_ = nullptr;};
      inline const vector<string> & getRelationPath() const { DARABONBA_PTR_GET_CONST(relationPath_, vector<string>) };
      inline vector<string> getRelationPath() { DARABONBA_PTR_GET(relationPath_, vector<string>) };
      inline DirectAnalysisViews& setRelationPath(const vector<string> & relationPath) { DARABONBA_PTR_SET_VALUE(relationPath_, relationPath) };
      inline DirectAnalysisViews& setRelationPath(vector<string> && relationPath) { DARABONBA_PTR_SET_RVALUE(relationPath_, relationPath) };


    protected:
      // The technical name of the directly associated analysis view.
      shared_ptr<string> analysisName_ {};
      // The technical names of the attributes that are allowed to be accessed in this analysis view.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> attributeNames_ {};
      // The technical name of the one-hop relation path from the core object to the analysis view.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> relationPath_ {};
    };

    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->collaborationGroupId_ == nullptr && this->coreAttributeNames_ == nullptr && this->coreObjectIds_ == nullptr && this->coreObjectType_ == nullptr && this->directAnalysisViews_ == nullptr
        && this->directRelations_ == nullptr && this->expectedScopeVersion_ == nullptr && this->graphName_ == nullptr && this->indirectRelations_ == nullptr && this->opsUserCode_ == nullptr
        && this->opsUserId_ == nullptr && this->scopeMode_ == nullptr && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline SetCollaborationGroupBusinessScopeRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline SetCollaborationGroupBusinessScopeRequest& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // coreAttributeNames Field Functions 
    bool hasCoreAttributeNames() const { return this->coreAttributeNames_ != nullptr;};
    void deleteCoreAttributeNames() { this->coreAttributeNames_ = nullptr;};
    inline const vector<string> & getCoreAttributeNames() const { DARABONBA_PTR_GET_CONST(coreAttributeNames_, vector<string>) };
    inline vector<string> getCoreAttributeNames() { DARABONBA_PTR_GET(coreAttributeNames_, vector<string>) };
    inline SetCollaborationGroupBusinessScopeRequest& setCoreAttributeNames(const vector<string> & coreAttributeNames) { DARABONBA_PTR_SET_VALUE(coreAttributeNames_, coreAttributeNames) };
    inline SetCollaborationGroupBusinessScopeRequest& setCoreAttributeNames(vector<string> && coreAttributeNames) { DARABONBA_PTR_SET_RVALUE(coreAttributeNames_, coreAttributeNames) };


    // coreObjectIds Field Functions 
    bool hasCoreObjectIds() const { return this->coreObjectIds_ != nullptr;};
    void deleteCoreObjectIds() { this->coreObjectIds_ = nullptr;};
    inline const vector<string> & getCoreObjectIds() const { DARABONBA_PTR_GET_CONST(coreObjectIds_, vector<string>) };
    inline vector<string> getCoreObjectIds() { DARABONBA_PTR_GET(coreObjectIds_, vector<string>) };
    inline SetCollaborationGroupBusinessScopeRequest& setCoreObjectIds(const vector<string> & coreObjectIds) { DARABONBA_PTR_SET_VALUE(coreObjectIds_, coreObjectIds) };
    inline SetCollaborationGroupBusinessScopeRequest& setCoreObjectIds(vector<string> && coreObjectIds) { DARABONBA_PTR_SET_RVALUE(coreObjectIds_, coreObjectIds) };


    // coreObjectType Field Functions 
    bool hasCoreObjectType() const { return this->coreObjectType_ != nullptr;};
    void deleteCoreObjectType() { this->coreObjectType_ = nullptr;};
    inline string getCoreObjectType() const { DARABONBA_PTR_GET_DEFAULT(coreObjectType_, "") };
    inline SetCollaborationGroupBusinessScopeRequest& setCoreObjectType(string coreObjectType) { DARABONBA_PTR_SET_VALUE(coreObjectType_, coreObjectType) };


    // directAnalysisViews Field Functions 
    bool hasDirectAnalysisViews() const { return this->directAnalysisViews_ != nullptr;};
    void deleteDirectAnalysisViews() { this->directAnalysisViews_ = nullptr;};
    inline const vector<SetCollaborationGroupBusinessScopeRequest::DirectAnalysisViews> & getDirectAnalysisViews() const { DARABONBA_PTR_GET_CONST(directAnalysisViews_, vector<SetCollaborationGroupBusinessScopeRequest::DirectAnalysisViews>) };
    inline vector<SetCollaborationGroupBusinessScopeRequest::DirectAnalysisViews> getDirectAnalysisViews() { DARABONBA_PTR_GET(directAnalysisViews_, vector<SetCollaborationGroupBusinessScopeRequest::DirectAnalysisViews>) };
    inline SetCollaborationGroupBusinessScopeRequest& setDirectAnalysisViews(const vector<SetCollaborationGroupBusinessScopeRequest::DirectAnalysisViews> & directAnalysisViews) { DARABONBA_PTR_SET_VALUE(directAnalysisViews_, directAnalysisViews) };
    inline SetCollaborationGroupBusinessScopeRequest& setDirectAnalysisViews(vector<SetCollaborationGroupBusinessScopeRequest::DirectAnalysisViews> && directAnalysisViews) { DARABONBA_PTR_SET_RVALUE(directAnalysisViews_, directAnalysisViews) };


    // directRelations Field Functions 
    bool hasDirectRelations() const { return this->directRelations_ != nullptr;};
    void deleteDirectRelations() { this->directRelations_ = nullptr;};
    inline const vector<SetCollaborationGroupBusinessScopeRequest::DirectRelations> & getDirectRelations() const { DARABONBA_PTR_GET_CONST(directRelations_, vector<SetCollaborationGroupBusinessScopeRequest::DirectRelations>) };
    inline vector<SetCollaborationGroupBusinessScopeRequest::DirectRelations> getDirectRelations() { DARABONBA_PTR_GET(directRelations_, vector<SetCollaborationGroupBusinessScopeRequest::DirectRelations>) };
    inline SetCollaborationGroupBusinessScopeRequest& setDirectRelations(const vector<SetCollaborationGroupBusinessScopeRequest::DirectRelations> & directRelations) { DARABONBA_PTR_SET_VALUE(directRelations_, directRelations) };
    inline SetCollaborationGroupBusinessScopeRequest& setDirectRelations(vector<SetCollaborationGroupBusinessScopeRequest::DirectRelations> && directRelations) { DARABONBA_PTR_SET_RVALUE(directRelations_, directRelations) };


    // expectedScopeVersion Field Functions 
    bool hasExpectedScopeVersion() const { return this->expectedScopeVersion_ != nullptr;};
    void deleteExpectedScopeVersion() { this->expectedScopeVersion_ = nullptr;};
    inline int64_t getExpectedScopeVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedScopeVersion_, 0L) };
    inline SetCollaborationGroupBusinessScopeRequest& setExpectedScopeVersion(int64_t expectedScopeVersion) { DARABONBA_PTR_SET_VALUE(expectedScopeVersion_, expectedScopeVersion) };


    // graphName Field Functions 
    bool hasGraphName() const { return this->graphName_ != nullptr;};
    void deleteGraphName() { this->graphName_ = nullptr;};
    inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
    inline SetCollaborationGroupBusinessScopeRequest& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    // indirectRelations Field Functions 
    bool hasIndirectRelations() const { return this->indirectRelations_ != nullptr;};
    void deleteIndirectRelations() { this->indirectRelations_ = nullptr;};
    inline const vector<SetCollaborationGroupBusinessScopeRequest::IndirectRelations> & getIndirectRelations() const { DARABONBA_PTR_GET_CONST(indirectRelations_, vector<SetCollaborationGroupBusinessScopeRequest::IndirectRelations>) };
    inline vector<SetCollaborationGroupBusinessScopeRequest::IndirectRelations> getIndirectRelations() { DARABONBA_PTR_GET(indirectRelations_, vector<SetCollaborationGroupBusinessScopeRequest::IndirectRelations>) };
    inline SetCollaborationGroupBusinessScopeRequest& setIndirectRelations(const vector<SetCollaborationGroupBusinessScopeRequest::IndirectRelations> & indirectRelations) { DARABONBA_PTR_SET_VALUE(indirectRelations_, indirectRelations) };
    inline SetCollaborationGroupBusinessScopeRequest& setIndirectRelations(vector<SetCollaborationGroupBusinessScopeRequest::IndirectRelations> && indirectRelations) { DARABONBA_PTR_SET_RVALUE(indirectRelations_, indirectRelations) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline SetCollaborationGroupBusinessScopeRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline SetCollaborationGroupBusinessScopeRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // scopeMode Field Functions 
    bool hasScopeMode() const { return this->scopeMode_ != nullptr;};
    void deleteScopeMode() { this->scopeMode_ = nullptr;};
    inline string getScopeMode() const { DARABONBA_PTR_GET_DEFAULT(scopeMode_, "") };
    inline SetCollaborationGroupBusinessScopeRequest& setScopeMode(string scopeMode) { DARABONBA_PTR_SET_VALUE(scopeMode_, scopeMode) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline SetCollaborationGroupBusinessScopeRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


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
    shared_ptr<vector<string>> coreAttributeNames_ {};
    // For the specified mode, pass 1 to 200 distinct core object IDs. For the ALL mode, pass an empty array or omit this parameter.
    shared_ptr<vector<string>> coreObjectIds_ {};
    // The technical name of the core object type for the business scope.
    // 
    // This parameter is required.
    shared_ptr<string> coreObjectType_ {};
    // The directly associated analysis views. If omitted, this is processed as an empty list.
    shared_ptr<vector<SetCollaborationGroupBusinessScopeRequest::DirectAnalysisViews>> directAnalysisViews_ {};
    // The direct association configurations. If omitted, this is processed as an empty list.
    shared_ptr<vector<SetCollaborationGroupBusinessScopeRequest::DirectRelations>> directRelations_ {};
    // The current scope version. Pass 0 for the initial setup.
    // 
    // This parameter is required.
    shared_ptr<int64_t> expectedScopeVersion_ {};
    // The technical name of the published semantic graph.
    // 
    // This parameter is required.
    shared_ptr<string> graphName_ {};
    // The indirect association configurations. If omitted, this is processed as an empty list.
    shared_ptr<vector<SetCollaborationGroupBusinessScopeRequest::IndirectRelations>> indirectRelations_ {};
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
