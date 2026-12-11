// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCOLLABORATIONGROUPBUSINESSSCOPEOPTIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCOLLABORATIONGROUPBUSINESSSCOPEOPTIONSRESPONSEBODY_HPP_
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
  class GetCollaborationGroupBusinessScopeOptionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCollaborationGroupBusinessScopeOptionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(attributeOptions, attributeOptions_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(directAnalysisViews, directAnalysisViews_);
      DARABONBA_PTR_TO_JSON(directRelations, directRelations_);
      DARABONBA_PTR_TO_JSON(graphs, graphs_);
      DARABONBA_PTR_TO_JSON(indirectRelations, indirectRelations_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(objectTypes, objectTypes_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetCollaborationGroupBusinessScopeOptionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(attributeOptions, attributeOptions_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(directAnalysisViews, directAnalysisViews_);
      DARABONBA_PTR_FROM_JSON(directRelations, directRelations_);
      DARABONBA_PTR_FROM_JSON(graphs, graphs_);
      DARABONBA_PTR_FROM_JSON(indirectRelations, indirectRelations_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(objectTypes, objectTypes_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetCollaborationGroupBusinessScopeOptionsResponseBody() = default ;
    GetCollaborationGroupBusinessScopeOptionsResponseBody(const GetCollaborationGroupBusinessScopeOptionsResponseBody &) = default ;
    GetCollaborationGroupBusinessScopeOptionsResponseBody(GetCollaborationGroupBusinessScopeOptionsResponseBody &&) = default ;
    GetCollaborationGroupBusinessScopeOptionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCollaborationGroupBusinessScopeOptionsResponseBody() = default ;
    GetCollaborationGroupBusinessScopeOptionsResponseBody& operator=(const GetCollaborationGroupBusinessScopeOptionsResponseBody &) = default ;
    GetCollaborationGroupBusinessScopeOptionsResponseBody& operator=(GetCollaborationGroupBusinessScopeOptionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ObjectTypes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ObjectTypes& obj) { 
        DARABONBA_PTR_TO_JSON(allDisabledReason, allDisabledReason_);
        DARABONBA_PTR_TO_JSON(canSelectAll, canSelectAll_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(name, name_);
      };
      friend void from_json(const Darabonba::Json& j, ObjectTypes& obj) { 
        DARABONBA_PTR_FROM_JSON(allDisabledReason, allDisabledReason_);
        DARABONBA_PTR_FROM_JSON(canSelectAll, canSelectAll_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(name, name_);
      };
      ObjectTypes() = default ;
      ObjectTypes(const ObjectTypes &) = default ;
      ObjectTypes(ObjectTypes &&) = default ;
      ObjectTypes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ObjectTypes() = default ;
      ObjectTypes& operator=(const ObjectTypes &) = default ;
      ObjectTypes& operator=(ObjectTypes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->allDisabledReason_ == nullptr
        && this->canSelectAll_ == nullptr && this->displayName_ == nullptr && this->name_ == nullptr; };
      // allDisabledReason Field Functions 
      bool hasAllDisabledReason() const { return this->allDisabledReason_ != nullptr;};
      void deleteAllDisabledReason() { this->allDisabledReason_ = nullptr;};
      inline string getAllDisabledReason() const { DARABONBA_PTR_GET_DEFAULT(allDisabledReason_, "") };
      inline ObjectTypes& setAllDisabledReason(string allDisabledReason) { DARABONBA_PTR_SET_VALUE(allDisabledReason_, allDisabledReason) };


      // canSelectAll Field Functions 
      bool hasCanSelectAll() const { return this->canSelectAll_ != nullptr;};
      void deleteCanSelectAll() { this->canSelectAll_ = nullptr;};
      inline bool getCanSelectAll() const { DARABONBA_PTR_GET_DEFAULT(canSelectAll_, false) };
      inline ObjectTypes& setCanSelectAll(bool canSelectAll) { DARABONBA_PTR_SET_VALUE(canSelectAll_, canSelectAll) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline ObjectTypes& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline ObjectTypes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // The prompt when all data cannot be selected. The value is null if all data can be selected.
      shared_ptr<string> allDisabledReason_ {};
      // Specifies whether you have permissions on all data of the object type.
      shared_ptr<bool> canSelectAll_ {};
      // The display name of the object type.
      shared_ptr<string> displayName_ {};
      // The technical name of the object type.
      shared_ptr<string> name_ {};
    };

    class IndirectRelations : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IndirectRelations& obj) { 
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(relationPath, relationPath_);
        DARABONBA_PTR_TO_JSON(targetObjectType, targetObjectType_);
        DARABONBA_PTR_TO_JSON(viaObjectType, viaObjectType_);
      };
      friend void from_json(const Darabonba::Json& j, IndirectRelations& obj) { 
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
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
      virtual bool empty() const override { return this->displayName_ == nullptr
        && this->relationPath_ == nullptr && this->targetObjectType_ == nullptr && this->viaObjectType_ == nullptr; };
      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline IndirectRelations& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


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
      // The display name of the relation.
      shared_ptr<string> displayName_ {};
      // The technical name path of the two-hop relation starting from the core object.
      shared_ptr<vector<string>> relationPath_ {};
      // The technical name of the related object type.
      shared_ptr<string> targetObjectType_ {};
      // The selected direct relation object type that the two-hop path passes through.
      shared_ptr<string> viaObjectType_ {};
    };

    class Graphs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Graphs& obj) { 
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(graphName, graphName_);
      };
      friend void from_json(const Darabonba::Json& j, Graphs& obj) { 
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(graphName, graphName_);
      };
      Graphs() = default ;
      Graphs(const Graphs &) = default ;
      Graphs(Graphs &&) = default ;
      Graphs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Graphs() = default ;
      Graphs& operator=(const Graphs &) = default ;
      Graphs& operator=(Graphs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->displayName_ == nullptr
        && this->graphName_ == nullptr; };
      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Graphs& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // graphName Field Functions 
      bool hasGraphName() const { return this->graphName_ != nullptr;};
      void deleteGraphName() { this->graphName_ = nullptr;};
      inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
      inline Graphs& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


    protected:
      // The display name of the graph.
      shared_ptr<string> displayName_ {};
      // The technical name of the graph.
      shared_ptr<string> graphName_ {};
    };

    class DirectRelations : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DirectRelations& obj) { 
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(relationPath, relationPath_);
        DARABONBA_PTR_TO_JSON(targetObjectType, targetObjectType_);
      };
      friend void from_json(const Darabonba::Json& j, DirectRelations& obj) { 
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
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
      virtual bool empty() const override { return this->displayName_ == nullptr
        && this->relationPath_ == nullptr && this->targetObjectType_ == nullptr; };
      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline DirectRelations& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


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
      // The display name of the relation.
      shared_ptr<string> displayName_ {};
      // The technical name path of the one-hop relation starting from the core object.
      shared_ptr<vector<string>> relationPath_ {};
      // The technical name of the related object type.
      shared_ptr<string> targetObjectType_ {};
    };

    class DirectAnalysisViews : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DirectAnalysisViews& obj) { 
        DARABONBA_PTR_TO_JSON(analysisName, analysisName_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(relationPath, relationPath_);
      };
      friend void from_json(const Darabonba::Json& j, DirectAnalysisViews& obj) { 
        DARABONBA_PTR_FROM_JSON(analysisName, analysisName_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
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
        && this->displayName_ == nullptr && this->relationPath_ == nullptr; };
      // analysisName Field Functions 
      bool hasAnalysisName() const { return this->analysisName_ != nullptr;};
      void deleteAnalysisName() { this->analysisName_ = nullptr;};
      inline string getAnalysisName() const { DARABONBA_PTR_GET_DEFAULT(analysisName_, "") };
      inline DirectAnalysisViews& setAnalysisName(string analysisName) { DARABONBA_PTR_SET_VALUE(analysisName_, analysisName) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline DirectAnalysisViews& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // relationPath Field Functions 
      bool hasRelationPath() const { return this->relationPath_ != nullptr;};
      void deleteRelationPath() { this->relationPath_ = nullptr;};
      inline const vector<string> & getRelationPath() const { DARABONBA_PTR_GET_CONST(relationPath_, vector<string>) };
      inline vector<string> getRelationPath() { DARABONBA_PTR_GET(relationPath_, vector<string>) };
      inline DirectAnalysisViews& setRelationPath(const vector<string> & relationPath) { DARABONBA_PTR_SET_VALUE(relationPath_, relationPath) };
      inline DirectAnalysisViews& setRelationPath(vector<string> && relationPath) { DARABONBA_PTR_SET_RVALUE(relationPath_, relationPath) };


    protected:
      // The technical name of the analysis view.
      shared_ptr<string> analysisName_ {};
      // The display name of the analysis view.
      shared_ptr<string> displayName_ {};
      // The technical name path of the relation from the core object to the analysis view.
      shared_ptr<vector<string>> relationPath_ {};
    };

    class AttributeOptions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AttributeOptions& obj) { 
        DARABONBA_PTR_TO_JSON(attributes, attributes_);
        DARABONBA_PTR_TO_JSON(forbiddenCount, forbiddenCount_);
        DARABONBA_PTR_TO_JSON(selectedAttributeNames, selectedAttributeNames_);
        DARABONBA_PTR_TO_JSON(selectedCount, selectedCount_);
        DARABONBA_PTR_TO_JSON(targetDisplayName, targetDisplayName_);
        DARABONBA_PTR_TO_JSON(targetKind, targetKind_);
        DARABONBA_PTR_TO_JSON(targetName, targetName_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, AttributeOptions& obj) { 
        DARABONBA_PTR_FROM_JSON(attributes, attributes_);
        DARABONBA_PTR_FROM_JSON(forbiddenCount, forbiddenCount_);
        DARABONBA_PTR_FROM_JSON(selectedAttributeNames, selectedAttributeNames_);
        DARABONBA_PTR_FROM_JSON(selectedCount, selectedCount_);
        DARABONBA_PTR_FROM_JSON(targetDisplayName, targetDisplayName_);
        DARABONBA_PTR_FROM_JSON(targetKind, targetKind_);
        DARABONBA_PTR_FROM_JSON(targetName, targetName_);
        DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
      };
      AttributeOptions() = default ;
      AttributeOptions(const AttributeOptions &) = default ;
      AttributeOptions(AttributeOptions &&) = default ;
      AttributeOptions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AttributeOptions() = default ;
      AttributeOptions& operator=(const AttributeOptions &) = default ;
      AttributeOptions& operator=(AttributeOptions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Attributes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Attributes& obj) { 
          DARABONBA_PTR_TO_JSON(disabledReason, disabledReason_);
          DARABONBA_PTR_TO_JSON(displayName, displayName_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(readable, readable_);
        };
        friend void from_json(const Darabonba::Json& j, Attributes& obj) { 
          DARABONBA_PTR_FROM_JSON(disabledReason, disabledReason_);
          DARABONBA_PTR_FROM_JSON(displayName, displayName_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(readable, readable_);
        };
        Attributes() = default ;
        Attributes(const Attributes &) = default ;
        Attributes(Attributes &&) = default ;
        Attributes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Attributes() = default ;
        Attributes& operator=(const Attributes &) = default ;
        Attributes& operator=(Attributes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->disabledReason_ == nullptr
        && this->displayName_ == nullptr && this->name_ == nullptr && this->readable_ == nullptr; };
        // disabledReason Field Functions 
        bool hasDisabledReason() const { return this->disabledReason_ != nullptr;};
        void deleteDisabledReason() { this->disabledReason_ = nullptr;};
        inline string getDisabledReason() const { DARABONBA_PTR_GET_DEFAULT(disabledReason_, "") };
        inline Attributes& setDisabledReason(string disabledReason) { DARABONBA_PTR_SET_VALUE(disabledReason_, disabledReason) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Attributes& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Attributes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // readable Field Functions 
        bool hasReadable() const { return this->readable_ != nullptr;};
        void deleteReadable() { this->readable_ = nullptr;};
        inline bool getReadable() const { DARABONBA_PTR_GET_DEFAULT(readable_, false) };
        inline Attributes& setReadable(bool readable) { DARABONBA_PTR_SET_VALUE(readable_, readable) };


      protected:
        // The reason why the attribute cannot be selected. The value is null if the attribute is readable.
        shared_ptr<string> disabledReason_ {};
        // The display name of the attribute.
        shared_ptr<string> displayName_ {};
        // The technical name of the attribute.
        shared_ptr<string> name_ {};
        // Specifies whether the current administrator has read permissions on the attribute.
        shared_ptr<bool> readable_ {};
      };

      virtual bool empty() const override { return this->attributes_ == nullptr
        && this->forbiddenCount_ == nullptr && this->selectedAttributeNames_ == nullptr && this->selectedCount_ == nullptr && this->targetDisplayName_ == nullptr && this->targetKind_ == nullptr
        && this->targetName_ == nullptr && this->totalCount_ == nullptr; };
      // attributes Field Functions 
      bool hasAttributes() const { return this->attributes_ != nullptr;};
      void deleteAttributes() { this->attributes_ = nullptr;};
      inline const vector<AttributeOptions::Attributes> & getAttributes() const { DARABONBA_PTR_GET_CONST(attributes_, vector<AttributeOptions::Attributes>) };
      inline vector<AttributeOptions::Attributes> getAttributes() { DARABONBA_PTR_GET(attributes_, vector<AttributeOptions::Attributes>) };
      inline AttributeOptions& setAttributes(const vector<AttributeOptions::Attributes> & attributes) { DARABONBA_PTR_SET_VALUE(attributes_, attributes) };
      inline AttributeOptions& setAttributes(vector<AttributeOptions::Attributes> && attributes) { DARABONBA_PTR_SET_RVALUE(attributes_, attributes) };


      // forbiddenCount Field Functions 
      bool hasForbiddenCount() const { return this->forbiddenCount_ != nullptr;};
      void deleteForbiddenCount() { this->forbiddenCount_ = nullptr;};
      inline int32_t getForbiddenCount() const { DARABONBA_PTR_GET_DEFAULT(forbiddenCount_, 0) };
      inline AttributeOptions& setForbiddenCount(int32_t forbiddenCount) { DARABONBA_PTR_SET_VALUE(forbiddenCount_, forbiddenCount) };


      // selectedAttributeNames Field Functions 
      bool hasSelectedAttributeNames() const { return this->selectedAttributeNames_ != nullptr;};
      void deleteSelectedAttributeNames() { this->selectedAttributeNames_ = nullptr;};
      inline const vector<string> & getSelectedAttributeNames() const { DARABONBA_PTR_GET_CONST(selectedAttributeNames_, vector<string>) };
      inline vector<string> getSelectedAttributeNames() { DARABONBA_PTR_GET(selectedAttributeNames_, vector<string>) };
      inline AttributeOptions& setSelectedAttributeNames(const vector<string> & selectedAttributeNames) { DARABONBA_PTR_SET_VALUE(selectedAttributeNames_, selectedAttributeNames) };
      inline AttributeOptions& setSelectedAttributeNames(vector<string> && selectedAttributeNames) { DARABONBA_PTR_SET_RVALUE(selectedAttributeNames_, selectedAttributeNames) };


      // selectedCount Field Functions 
      bool hasSelectedCount() const { return this->selectedCount_ != nullptr;};
      void deleteSelectedCount() { this->selectedCount_ = nullptr;};
      inline int32_t getSelectedCount() const { DARABONBA_PTR_GET_DEFAULT(selectedCount_, 0) };
      inline AttributeOptions& setSelectedCount(int32_t selectedCount) { DARABONBA_PTR_SET_VALUE(selectedCount_, selectedCount) };


      // targetDisplayName Field Functions 
      bool hasTargetDisplayName() const { return this->targetDisplayName_ != nullptr;};
      void deleteTargetDisplayName() { this->targetDisplayName_ = nullptr;};
      inline string getTargetDisplayName() const { DARABONBA_PTR_GET_DEFAULT(targetDisplayName_, "") };
      inline AttributeOptions& setTargetDisplayName(string targetDisplayName) { DARABONBA_PTR_SET_VALUE(targetDisplayName_, targetDisplayName) };


      // targetKind Field Functions 
      bool hasTargetKind() const { return this->targetKind_ != nullptr;};
      void deleteTargetKind() { this->targetKind_ = nullptr;};
      inline string getTargetKind() const { DARABONBA_PTR_GET_DEFAULT(targetKind_, "") };
      inline AttributeOptions& setTargetKind(string targetKind) { DARABONBA_PTR_SET_VALUE(targetKind_, targetKind) };


      // targetName Field Functions 
      bool hasTargetName() const { return this->targetName_ != nullptr;};
      void deleteTargetName() { this->targetName_ = nullptr;};
      inline string getTargetName() const { DARABONBA_PTR_GET_DEFAULT(targetName_, "") };
      inline AttributeOptions& setTargetName(string targetName) { DARABONBA_PTR_SET_VALUE(targetName_, targetName) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline AttributeOptions& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The attribute candidates for the target.
      shared_ptr<vector<AttributeOptions::Attributes>> attributes_ {};
      // The number of attributes for which you do not have read permissions.
      shared_ptr<int32_t> forbiddenCount_ {};
      // The default selected attributes. If a configuration is saved, this is the whitelist. If no configuration is saved, this includes all readable attributes.
      shared_ptr<vector<string>> selectedAttributeNames_ {};
      // The number of selected attributes.
      shared_ptr<int32_t> selectedCount_ {};
      // The display name of the target.
      shared_ptr<string> targetDisplayName_ {};
      // The target type. Valid values: object_type and analysis.
      shared_ptr<string> targetKind_ {};
      // The technical name of the target.
      shared_ptr<string> targetName_ {};
      // The total number of attributes.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->attributeOptions_ == nullptr
        && this->code_ == nullptr && this->directAnalysisViews_ == nullptr && this->directRelations_ == nullptr && this->graphs_ == nullptr && this->indirectRelations_ == nullptr
        && this->message_ == nullptr && this->objectTypes_ == nullptr && this->requestId_ == nullptr; };
    // attributeOptions Field Functions 
    bool hasAttributeOptions() const { return this->attributeOptions_ != nullptr;};
    void deleteAttributeOptions() { this->attributeOptions_ = nullptr;};
    inline const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::AttributeOptions> & getAttributeOptions() const { DARABONBA_PTR_GET_CONST(attributeOptions_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::AttributeOptions>) };
    inline vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::AttributeOptions> getAttributeOptions() { DARABONBA_PTR_GET(attributeOptions_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::AttributeOptions>) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setAttributeOptions(const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::AttributeOptions> & attributeOptions) { DARABONBA_PTR_SET_VALUE(attributeOptions_, attributeOptions) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setAttributeOptions(vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::AttributeOptions> && attributeOptions) { DARABONBA_PTR_SET_RVALUE(attributeOptions_, attributeOptions) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // directAnalysisViews Field Functions 
    bool hasDirectAnalysisViews() const { return this->directAnalysisViews_ != nullptr;};
    void deleteDirectAnalysisViews() { this->directAnalysisViews_ = nullptr;};
    inline const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectAnalysisViews> & getDirectAnalysisViews() const { DARABONBA_PTR_GET_CONST(directAnalysisViews_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectAnalysisViews>) };
    inline vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectAnalysisViews> getDirectAnalysisViews() { DARABONBA_PTR_GET(directAnalysisViews_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectAnalysisViews>) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setDirectAnalysisViews(const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectAnalysisViews> & directAnalysisViews) { DARABONBA_PTR_SET_VALUE(directAnalysisViews_, directAnalysisViews) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setDirectAnalysisViews(vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectAnalysisViews> && directAnalysisViews) { DARABONBA_PTR_SET_RVALUE(directAnalysisViews_, directAnalysisViews) };


    // directRelations Field Functions 
    bool hasDirectRelations() const { return this->directRelations_ != nullptr;};
    void deleteDirectRelations() { this->directRelations_ = nullptr;};
    inline const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectRelations> & getDirectRelations() const { DARABONBA_PTR_GET_CONST(directRelations_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectRelations>) };
    inline vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectRelations> getDirectRelations() { DARABONBA_PTR_GET(directRelations_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectRelations>) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setDirectRelations(const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectRelations> & directRelations) { DARABONBA_PTR_SET_VALUE(directRelations_, directRelations) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setDirectRelations(vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectRelations> && directRelations) { DARABONBA_PTR_SET_RVALUE(directRelations_, directRelations) };


    // graphs Field Functions 
    bool hasGraphs() const { return this->graphs_ != nullptr;};
    void deleteGraphs() { this->graphs_ = nullptr;};
    inline const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::Graphs> & getGraphs() const { DARABONBA_PTR_GET_CONST(graphs_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::Graphs>) };
    inline vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::Graphs> getGraphs() { DARABONBA_PTR_GET(graphs_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::Graphs>) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setGraphs(const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::Graphs> & graphs) { DARABONBA_PTR_SET_VALUE(graphs_, graphs) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setGraphs(vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::Graphs> && graphs) { DARABONBA_PTR_SET_RVALUE(graphs_, graphs) };


    // indirectRelations Field Functions 
    bool hasIndirectRelations() const { return this->indirectRelations_ != nullptr;};
    void deleteIndirectRelations() { this->indirectRelations_ = nullptr;};
    inline const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::IndirectRelations> & getIndirectRelations() const { DARABONBA_PTR_GET_CONST(indirectRelations_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::IndirectRelations>) };
    inline vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::IndirectRelations> getIndirectRelations() { DARABONBA_PTR_GET(indirectRelations_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::IndirectRelations>) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setIndirectRelations(const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::IndirectRelations> & indirectRelations) { DARABONBA_PTR_SET_VALUE(indirectRelations_, indirectRelations) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setIndirectRelations(vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::IndirectRelations> && indirectRelations) { DARABONBA_PTR_SET_RVALUE(indirectRelations_, indirectRelations) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // objectTypes Field Functions 
    bool hasObjectTypes() const { return this->objectTypes_ != nullptr;};
    void deleteObjectTypes() { this->objectTypes_ = nullptr;};
    inline const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::ObjectTypes> & getObjectTypes() const { DARABONBA_PTR_GET_CONST(objectTypes_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::ObjectTypes>) };
    inline vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::ObjectTypes> getObjectTypes() { DARABONBA_PTR_GET(objectTypes_, vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::ObjectTypes>) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setObjectTypes(const vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::ObjectTypes> & objectTypes) { DARABONBA_PTR_SET_VALUE(objectTypes_, objectTypes) };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setObjectTypes(vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::ObjectTypes> && objectTypes) { DARABONBA_PTR_SET_RVALUE(objectTypes_, objectTypes) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCollaborationGroupBusinessScopeOptionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The attribute candidates for the core object, selected direct relations, two-hop relations, and analysis views.
    shared_ptr<vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::AttributeOptions>> attributeOptions_ {};
    // The business execution status code. The value is 200 if the call is successful.
    shared_ptr<string> code_ {};
    // The analysis view candidates directly related to the core object.
    shared_ptr<vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectAnalysisViews>> directAnalysisViews_ {};
    // The one-level direct relation candidates of the core object.
    shared_ptr<vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::DirectRelations>> directRelations_ {};
    // The graphs that can be configured by the current administrator.
    shared_ptr<vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::Graphs>> graphs_ {};
    // The two-hop candidates of the selected direct relations that can be further expanded.
    shared_ptr<vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::IndirectRelations>> indirectRelations_ {};
    // The business result description. It contains the error message if the call fails.
    shared_ptr<string> message_ {};
    // The candidates that can be used as core object types.
    shared_ptr<vector<GetCollaborationGroupBusinessScopeOptionsResponseBody::ObjectTypes>> objectTypes_ {};
    // The tracking ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
