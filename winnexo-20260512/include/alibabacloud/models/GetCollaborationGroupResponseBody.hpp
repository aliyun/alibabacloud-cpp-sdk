// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCOLLABORATIONGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCOLLABORATIONGROUPRESPONSEBODY_HPP_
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
  class GetCollaborationGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCollaborationGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(agentNames, agentNames_);
      DARABONBA_PTR_TO_JSON(businessScope, businessScope_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(goal, goal_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(scopeVersion, scopeVersion_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, GetCollaborationGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(agentNames, agentNames_);
      DARABONBA_PTR_FROM_JSON(businessScope, businessScope_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(goal, goal_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(scopeVersion, scopeVersion_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    GetCollaborationGroupResponseBody() = default ;
    GetCollaborationGroupResponseBody(const GetCollaborationGroupResponseBody &) = default ;
    GetCollaborationGroupResponseBody(GetCollaborationGroupResponseBody &&) = default ;
    GetCollaborationGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCollaborationGroupResponseBody() = default ;
    GetCollaborationGroupResponseBody& operator=(const GetCollaborationGroupResponseBody &) = default ;
    GetCollaborationGroupResponseBody& operator=(GetCollaborationGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class BusinessScope : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BusinessScope& obj) { 
        DARABONBA_PTR_TO_JSON(coreAttributeNames, coreAttributeNames_);
        DARABONBA_PTR_TO_JSON(coreObjectIds, coreObjectIds_);
        DARABONBA_PTR_TO_JSON(coreObjectType, coreObjectType_);
        DARABONBA_PTR_TO_JSON(directAnalysisViews, directAnalysisViews_);
        DARABONBA_PTR_TO_JSON(directRelations, directRelations_);
        DARABONBA_PTR_TO_JSON(graphName, graphName_);
        DARABONBA_PTR_TO_JSON(indirectRelations, indirectRelations_);
        DARABONBA_PTR_TO_JSON(isComplete, isComplete_);
        DARABONBA_PTR_TO_JSON(mappingStatus, mappingStatus_);
        DARABONBA_PTR_TO_JSON(scopeMode, scopeMode_);
      };
      friend void from_json(const Darabonba::Json& j, BusinessScope& obj) { 
        DARABONBA_PTR_FROM_JSON(coreAttributeNames, coreAttributeNames_);
        DARABONBA_PTR_FROM_JSON(coreObjectIds, coreObjectIds_);
        DARABONBA_PTR_FROM_JSON(coreObjectType, coreObjectType_);
        DARABONBA_PTR_FROM_JSON(directAnalysisViews, directAnalysisViews_);
        DARABONBA_PTR_FROM_JSON(directRelations, directRelations_);
        DARABONBA_PTR_FROM_JSON(graphName, graphName_);
        DARABONBA_PTR_FROM_JSON(indirectRelations, indirectRelations_);
        DARABONBA_PTR_FROM_JSON(isComplete, isComplete_);
        DARABONBA_PTR_FROM_JSON(mappingStatus, mappingStatus_);
        DARABONBA_PTR_FROM_JSON(scopeMode, scopeMode_);
      };
      BusinessScope() = default ;
      BusinessScope(const BusinessScope &) = default ;
      BusinessScope(BusinessScope &&) = default ;
      BusinessScope(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BusinessScope() = default ;
      BusinessScope& operator=(const BusinessScope &) = default ;
      BusinessScope& operator=(BusinessScope &&) = default ;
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
        shared_ptr<vector<string>> attributeNames_ {};
        // The technical name of the two-hop relationship starting from the core object and passing through an intermediate object.
        shared_ptr<vector<string>> relationPath_ {};
        // The technical name of the indirectly associated object type.
        shared_ptr<string> targetObjectType_ {};
        // The technical name of the intermediate object type that has been selected for direct association.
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
        shared_ptr<vector<string>> attributeNames_ {};
        // The technical name of the one-hop relationship starting from the core object.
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
        shared_ptr<vector<string>> attributeNames_ {};
        // The technical name of the one-hop relationship from the core object to the analysis view.
        shared_ptr<vector<string>> relationPath_ {};
      };

      virtual bool empty() const override { return this->coreAttributeNames_ == nullptr
        && this->coreObjectIds_ == nullptr && this->coreObjectType_ == nullptr && this->directAnalysisViews_ == nullptr && this->directRelations_ == nullptr && this->graphName_ == nullptr
        && this->indirectRelations_ == nullptr && this->isComplete_ == nullptr && this->mappingStatus_ == nullptr && this->scopeMode_ == nullptr; };
      // coreAttributeNames Field Functions 
      bool hasCoreAttributeNames() const { return this->coreAttributeNames_ != nullptr;};
      void deleteCoreAttributeNames() { this->coreAttributeNames_ = nullptr;};
      inline const vector<string> & getCoreAttributeNames() const { DARABONBA_PTR_GET_CONST(coreAttributeNames_, vector<string>) };
      inline vector<string> getCoreAttributeNames() { DARABONBA_PTR_GET(coreAttributeNames_, vector<string>) };
      inline BusinessScope& setCoreAttributeNames(const vector<string> & coreAttributeNames) { DARABONBA_PTR_SET_VALUE(coreAttributeNames_, coreAttributeNames) };
      inline BusinessScope& setCoreAttributeNames(vector<string> && coreAttributeNames) { DARABONBA_PTR_SET_RVALUE(coreAttributeNames_, coreAttributeNames) };


      // coreObjectIds Field Functions 
      bool hasCoreObjectIds() const { return this->coreObjectIds_ != nullptr;};
      void deleteCoreObjectIds() { this->coreObjectIds_ = nullptr;};
      inline const vector<string> & getCoreObjectIds() const { DARABONBA_PTR_GET_CONST(coreObjectIds_, vector<string>) };
      inline vector<string> getCoreObjectIds() { DARABONBA_PTR_GET(coreObjectIds_, vector<string>) };
      inline BusinessScope& setCoreObjectIds(const vector<string> & coreObjectIds) { DARABONBA_PTR_SET_VALUE(coreObjectIds_, coreObjectIds) };
      inline BusinessScope& setCoreObjectIds(vector<string> && coreObjectIds) { DARABONBA_PTR_SET_RVALUE(coreObjectIds_, coreObjectIds) };


      // coreObjectType Field Functions 
      bool hasCoreObjectType() const { return this->coreObjectType_ != nullptr;};
      void deleteCoreObjectType() { this->coreObjectType_ = nullptr;};
      inline string getCoreObjectType() const { DARABONBA_PTR_GET_DEFAULT(coreObjectType_, "") };
      inline BusinessScope& setCoreObjectType(string coreObjectType) { DARABONBA_PTR_SET_VALUE(coreObjectType_, coreObjectType) };


      // directAnalysisViews Field Functions 
      bool hasDirectAnalysisViews() const { return this->directAnalysisViews_ != nullptr;};
      void deleteDirectAnalysisViews() { this->directAnalysisViews_ = nullptr;};
      inline const vector<BusinessScope::DirectAnalysisViews> & getDirectAnalysisViews() const { DARABONBA_PTR_GET_CONST(directAnalysisViews_, vector<BusinessScope::DirectAnalysisViews>) };
      inline vector<BusinessScope::DirectAnalysisViews> getDirectAnalysisViews() { DARABONBA_PTR_GET(directAnalysisViews_, vector<BusinessScope::DirectAnalysisViews>) };
      inline BusinessScope& setDirectAnalysisViews(const vector<BusinessScope::DirectAnalysisViews> & directAnalysisViews) { DARABONBA_PTR_SET_VALUE(directAnalysisViews_, directAnalysisViews) };
      inline BusinessScope& setDirectAnalysisViews(vector<BusinessScope::DirectAnalysisViews> && directAnalysisViews) { DARABONBA_PTR_SET_RVALUE(directAnalysisViews_, directAnalysisViews) };


      // directRelations Field Functions 
      bool hasDirectRelations() const { return this->directRelations_ != nullptr;};
      void deleteDirectRelations() { this->directRelations_ = nullptr;};
      inline const vector<BusinessScope::DirectRelations> & getDirectRelations() const { DARABONBA_PTR_GET_CONST(directRelations_, vector<BusinessScope::DirectRelations>) };
      inline vector<BusinessScope::DirectRelations> getDirectRelations() { DARABONBA_PTR_GET(directRelations_, vector<BusinessScope::DirectRelations>) };
      inline BusinessScope& setDirectRelations(const vector<BusinessScope::DirectRelations> & directRelations) { DARABONBA_PTR_SET_VALUE(directRelations_, directRelations) };
      inline BusinessScope& setDirectRelations(vector<BusinessScope::DirectRelations> && directRelations) { DARABONBA_PTR_SET_RVALUE(directRelations_, directRelations) };


      // graphName Field Functions 
      bool hasGraphName() const { return this->graphName_ != nullptr;};
      void deleteGraphName() { this->graphName_ = nullptr;};
      inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
      inline BusinessScope& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


      // indirectRelations Field Functions 
      bool hasIndirectRelations() const { return this->indirectRelations_ != nullptr;};
      void deleteIndirectRelations() { this->indirectRelations_ = nullptr;};
      inline const vector<BusinessScope::IndirectRelations> & getIndirectRelations() const { DARABONBA_PTR_GET_CONST(indirectRelations_, vector<BusinessScope::IndirectRelations>) };
      inline vector<BusinessScope::IndirectRelations> getIndirectRelations() { DARABONBA_PTR_GET(indirectRelations_, vector<BusinessScope::IndirectRelations>) };
      inline BusinessScope& setIndirectRelations(const vector<BusinessScope::IndirectRelations> & indirectRelations) { DARABONBA_PTR_SET_VALUE(indirectRelations_, indirectRelations) };
      inline BusinessScope& setIndirectRelations(vector<BusinessScope::IndirectRelations> && indirectRelations) { DARABONBA_PTR_SET_RVALUE(indirectRelations_, indirectRelations) };


      // isComplete Field Functions 
      bool hasIsComplete() const { return this->isComplete_ != nullptr;};
      void deleteIsComplete() { this->isComplete_ = nullptr;};
      inline bool getIsComplete() const { DARABONBA_PTR_GET_DEFAULT(isComplete_, false) };
      inline BusinessScope& setIsComplete(bool isComplete) { DARABONBA_PTR_SET_VALUE(isComplete_, isComplete) };


      // mappingStatus Field Functions 
      bool hasMappingStatus() const { return this->mappingStatus_ != nullptr;};
      void deleteMappingStatus() { this->mappingStatus_ = nullptr;};
      inline string getMappingStatus() const { DARABONBA_PTR_GET_DEFAULT(mappingStatus_, "") };
      inline BusinessScope& setMappingStatus(string mappingStatus) { DARABONBA_PTR_SET_VALUE(mappingStatus_, mappingStatus) };


      // scopeMode Field Functions 
      bool hasScopeMode() const { return this->scopeMode_ != nullptr;};
      void deleteScopeMode() { this->scopeMode_ = nullptr;};
      inline string getScopeMode() const { DARABONBA_PTR_GET_DEFAULT(scopeMode_, "") };
      inline BusinessScope& setScopeMode(string scopeMode) { DARABONBA_PTR_SET_VALUE(scopeMode_, scopeMode) };


    protected:
      // The whitelist of technical names for the attributes of the core object.
      shared_ptr<vector<string>> coreAttributeNames_ {};
      // In SPECIFIED mode, pass 1 to 200 distinct core object IDs. In ALL mode, pass an empty array or omit this parameter.
      shared_ptr<vector<string>> coreObjectIds_ {};
      // The technical name of the core object type for the business scope.
      shared_ptr<string> coreObjectType_ {};
      // The directly associated analysis views. If omitted, it is treated as an empty list.
      shared_ptr<vector<BusinessScope::DirectAnalysisViews>> directAnalysisViews_ {};
      // The direct association configuration. If omitted, it is treated as an empty list.
      shared_ptr<vector<BusinessScope::DirectRelations>> directRelations_ {};
      // The technical name of the published semantic graph.
      shared_ptr<string> graphName_ {};
      // The indirect association configuration. If omitted, it is treated as an empty list.
      shared_ptr<vector<BusinessScope::IndirectRelations>> indirectRelations_ {};
      // Indicates whether the scope can be fully read back. This can be used to construct a full save request.
      shared_ptr<bool> isComplete_ {};
      // The permission mapping status of the current configuration.
      shared_ptr<string> mappingStatus_ {};
      // The scope mode. SPECIFIED indicates specified objects, and ALL indicates dynamically selecting all objects.
      shared_ptr<string> scopeMode_ {};
    };

    virtual bool empty() const override { return this->agentNames_ == nullptr
        && this->businessScope_ == nullptr && this->code_ == nullptr && this->collaborationGroupId_ == nullptr && this->goal_ == nullptr && this->message_ == nullptr
        && this->name_ == nullptr && this->requestId_ == nullptr && this->scopeVersion_ == nullptr && this->version_ == nullptr; };
    // agentNames Field Functions 
    bool hasAgentNames() const { return this->agentNames_ != nullptr;};
    void deleteAgentNames() { this->agentNames_ = nullptr;};
    inline const vector<string> & getAgentNames() const { DARABONBA_PTR_GET_CONST(agentNames_, vector<string>) };
    inline vector<string> getAgentNames() { DARABONBA_PTR_GET(agentNames_, vector<string>) };
    inline GetCollaborationGroupResponseBody& setAgentNames(const vector<string> & agentNames) { DARABONBA_PTR_SET_VALUE(agentNames_, agentNames) };
    inline GetCollaborationGroupResponseBody& setAgentNames(vector<string> && agentNames) { DARABONBA_PTR_SET_RVALUE(agentNames_, agentNames) };


    // businessScope Field Functions 
    bool hasBusinessScope() const { return this->businessScope_ != nullptr;};
    void deleteBusinessScope() { this->businessScope_ = nullptr;};
    inline const GetCollaborationGroupResponseBody::BusinessScope & getBusinessScope() const { DARABONBA_PTR_GET_CONST(businessScope_, GetCollaborationGroupResponseBody::BusinessScope) };
    inline GetCollaborationGroupResponseBody::BusinessScope getBusinessScope() { DARABONBA_PTR_GET(businessScope_, GetCollaborationGroupResponseBody::BusinessScope) };
    inline GetCollaborationGroupResponseBody& setBusinessScope(const GetCollaborationGroupResponseBody::BusinessScope & businessScope) { DARABONBA_PTR_SET_VALUE(businessScope_, businessScope) };
    inline GetCollaborationGroupResponseBody& setBusinessScope(GetCollaborationGroupResponseBody::BusinessScope && businessScope) { DARABONBA_PTR_SET_RVALUE(businessScope_, businessScope) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetCollaborationGroupResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline GetCollaborationGroupResponseBody& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // goal Field Functions 
    bool hasGoal() const { return this->goal_ != nullptr;};
    void deleteGoal() { this->goal_ = nullptr;};
    inline string getGoal() const { DARABONBA_PTR_GET_DEFAULT(goal_, "") };
    inline GetCollaborationGroupResponseBody& setGoal(string goal) { DARABONBA_PTR_SET_VALUE(goal_, goal) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetCollaborationGroupResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetCollaborationGroupResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCollaborationGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // scopeVersion Field Functions 
    bool hasScopeVersion() const { return this->scopeVersion_ != nullptr;};
    void deleteScopeVersion() { this->scopeVersion_ = nullptr;};
    inline int64_t getScopeVersion() const { DARABONBA_PTR_GET_DEFAULT(scopeVersion_, 0L) };
    inline GetCollaborationGroupResponseBody& setScopeVersion(int64_t scopeVersion) { DARABONBA_PTR_SET_VALUE(scopeVersion_, scopeVersion) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
    inline GetCollaborationGroupResponseBody& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The complete list of technical names of digital workers in the current workspace.
    shared_ptr<vector<string>> agentNames_ {};
    // The visible business scope configuration. This value is null if the scope is not configured.
    shared_ptr<GetCollaborationGroupResponseBody::BusinessScope> businessScope_ {};
    // The business status code. A string value of 200 is returned upon success. For failures, use the error code to identify the cause.
    shared_ptr<string> code_ {};
    // The ID of the collaboration workspace, such as cg_123456.
    shared_ptr<string> collaborationGroupId_ {};
    // The goal of the current workspace. This value is empty if the goal is not set.
    shared_ptr<string> goal_ {};
    // The description of the business execution result. In case of failure, it includes a description to help the caller locate the cause.
    shared_ptr<string> message_ {};
    // The name of the current workspace.
    shared_ptr<string> name_ {};
    // The tracking ID of the request, which is used to troubleshoot call issues.
    shared_ptr<string> requestId_ {};
    // The current version of the scope configuration. The value is 0 if the scope is not configured.
    shared_ptr<int64_t> scopeVersion_ {};
    // The optimistic lock version of the workspace main table.
    shared_ptr<int64_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
