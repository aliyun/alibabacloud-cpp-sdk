// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETENTITYPORTRAITRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETENTITYPORTRAITRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetEntityPortraitResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(entityId, entityId_);
      DARABONBA_PTR_TO_JSON(entityType, entityType_);
      DARABONBA_PTR_TO_JSON(sections, sections_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, GetEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(entityId, entityId_);
      DARABONBA_PTR_FROM_JSON(entityType, entityType_);
      DARABONBA_PTR_FROM_JSON(sections, sections_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    GetEntityPortraitResponseBody() = default ;
    GetEntityPortraitResponseBody(const GetEntityPortraitResponseBody &) = default ;
    GetEntityPortraitResponseBody(GetEntityPortraitResponseBody &&) = default ;
    GetEntityPortraitResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEntityPortraitResponseBody() = default ;
    GetEntityPortraitResponseBody& operator=(const GetEntityPortraitResponseBody &) = default ;
    GetEntityPortraitResponseBody& operator=(GetEntityPortraitResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Sections : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Sections& obj) { 
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(context, context_);
        DARABONBA_PTR_TO_JSON(dimension, dimension_);
        DARABONBA_PTR_TO_JSON(extractionStatus, extractionStatus_);
        DARABONBA_PTR_TO_JSON(factTypes, factTypes_);
        DARABONBA_PTR_TO_JSON(isStale, isStale_);
        DARABONBA_PTR_TO_JSON(lastMemorySeenAt, lastMemorySeenAt_);
        DARABONBA_PTR_TO_JSON(lastRefreshedAt, lastRefreshedAt_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(refreshPaused, refreshPaused_);
        DARABONBA_PTR_TO_JSON(sourceDocuments, sourceDocuments_);
        DARABONBA_ANY_TO_JSON(structuredOutput, structuredOutput_);
        DARABONBA_PTR_TO_JSON(tags, tags_);
        DARABONBA_PTR_TO_JSON(unconsolidatedUpdates, unconsolidatedUpdates_);
      };
      friend void from_json(const Darabonba::Json& j, Sections& obj) { 
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(context, context_);
        DARABONBA_PTR_FROM_JSON(dimension, dimension_);
        DARABONBA_PTR_FROM_JSON(extractionStatus, extractionStatus_);
        DARABONBA_PTR_FROM_JSON(factTypes, factTypes_);
        DARABONBA_PTR_FROM_JSON(isStale, isStale_);
        DARABONBA_PTR_FROM_JSON(lastMemorySeenAt, lastMemorySeenAt_);
        DARABONBA_PTR_FROM_JSON(lastRefreshedAt, lastRefreshedAt_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(refreshPaused, refreshPaused_);
        DARABONBA_PTR_FROM_JSON(sourceDocuments, sourceDocuments_);
        DARABONBA_ANY_FROM_JSON(structuredOutput, structuredOutput_);
        DARABONBA_PTR_FROM_JSON(tags, tags_);
        DARABONBA_PTR_FROM_JSON(unconsolidatedUpdates, unconsolidatedUpdates_);
      };
      Sections() = default ;
      Sections(const Sections &) = default ;
      Sections(Sections &&) = default ;
      Sections(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Sections() = default ;
      Sections& operator=(const Sections &) = default ;
      Sections& operator=(Sections &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SourceDocuments : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SourceDocuments& obj) { 
          DARABONBA_PTR_TO_JSON(content, content_);
          DARABONBA_PTR_TO_JSON(docSlug, docSlug_);
          DARABONBA_PTR_TO_JSON(source, source_);
          DARABONBA_PTR_TO_JSON(title, title_);
        };
        friend void from_json(const Darabonba::Json& j, SourceDocuments& obj) { 
          DARABONBA_PTR_FROM_JSON(content, content_);
          DARABONBA_PTR_FROM_JSON(docSlug, docSlug_);
          DARABONBA_PTR_FROM_JSON(source, source_);
          DARABONBA_PTR_FROM_JSON(title, title_);
        };
        SourceDocuments() = default ;
        SourceDocuments(const SourceDocuments &) = default ;
        SourceDocuments(SourceDocuments &&) = default ;
        SourceDocuments(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SourceDocuments() = default ;
        SourceDocuments& operator=(const SourceDocuments &) = default ;
        SourceDocuments& operator=(SourceDocuments &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->content_ == nullptr
        && this->docSlug_ == nullptr && this->source_ == nullptr && this->title_ == nullptr; };
        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline SourceDocuments& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // docSlug Field Functions 
        bool hasDocSlug() const { return this->docSlug_ != nullptr;};
        void deleteDocSlug() { this->docSlug_ = nullptr;};
        inline string getDocSlug() const { DARABONBA_PTR_GET_DEFAULT(docSlug_, "") };
        inline SourceDocuments& setDocSlug(string docSlug) { DARABONBA_PTR_SET_VALUE(docSlug_, docSlug) };


        // source Field Functions 
        bool hasSource() const { return this->source_ != nullptr;};
        void deleteSource() { this->source_ = nullptr;};
        inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
        inline SourceDocuments& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


        // title Field Functions 
        bool hasTitle() const { return this->title_ != nullptr;};
        void deleteTitle() { this->title_ = nullptr;};
        inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
        inline SourceDocuments& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      protected:
        // The original architecture text at the time of writing.
        shared_ptr<string> content_ {};
        // The stable name of the architecture document within the dimension.
        shared_ptr<string> docSlug_ {};
        // The source of the architecture document. This is null if no source is provided.
        shared_ptr<string> source_ {};
        // The title of the architecture document. This is null if no title is provided.
        shared_ptr<string> title_ {};
      };

      virtual bool empty() const override { return this->content_ == nullptr
        && this->context_ == nullptr && this->dimension_ == nullptr && this->extractionStatus_ == nullptr && this->factTypes_ == nullptr && this->isStale_ == nullptr
        && this->lastMemorySeenAt_ == nullptr && this->lastRefreshedAt_ == nullptr && this->name_ == nullptr && this->refreshPaused_ == nullptr && this->sourceDocuments_ == nullptr
        && this->structuredOutput_ == nullptr && this->tags_ == nullptr && this->unconsolidatedUpdates_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Sections& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // context Field Functions 
      bool hasContext() const { return this->context_ != nullptr;};
      void deleteContext() { this->context_ = nullptr;};
      inline string getContext() const { DARABONBA_PTR_GET_DEFAULT(context_, "") };
      inline Sections& setContext(string context) { DARABONBA_PTR_SET_VALUE(context_, context) };


      // dimension Field Functions 
      bool hasDimension() const { return this->dimension_ != nullptr;};
      void deleteDimension() { this->dimension_ = nullptr;};
      inline string getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, "") };
      inline Sections& setDimension(string dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


      // extractionStatus Field Functions 
      bool hasExtractionStatus() const { return this->extractionStatus_ != nullptr;};
      void deleteExtractionStatus() { this->extractionStatus_ = nullptr;};
      inline string getExtractionStatus() const { DARABONBA_PTR_GET_DEFAULT(extractionStatus_, "") };
      inline Sections& setExtractionStatus(string extractionStatus) { DARABONBA_PTR_SET_VALUE(extractionStatus_, extractionStatus) };


      // factTypes Field Functions 
      bool hasFactTypes() const { return this->factTypes_ != nullptr;};
      void deleteFactTypes() { this->factTypes_ = nullptr;};
      inline const vector<string> & getFactTypes() const { DARABONBA_PTR_GET_CONST(factTypes_, vector<string>) };
      inline vector<string> getFactTypes() { DARABONBA_PTR_GET(factTypes_, vector<string>) };
      inline Sections& setFactTypes(const vector<string> & factTypes) { DARABONBA_PTR_SET_VALUE(factTypes_, factTypes) };
      inline Sections& setFactTypes(vector<string> && factTypes) { DARABONBA_PTR_SET_RVALUE(factTypes_, factTypes) };


      // isStale Field Functions 
      bool hasIsStale() const { return this->isStale_ != nullptr;};
      void deleteIsStale() { this->isStale_ = nullptr;};
      inline bool getIsStale() const { DARABONBA_PTR_GET_DEFAULT(isStale_, false) };
      inline Sections& setIsStale(bool isStale) { DARABONBA_PTR_SET_VALUE(isStale_, isStale) };


      // lastMemorySeenAt Field Functions 
      bool hasLastMemorySeenAt() const { return this->lastMemorySeenAt_ != nullptr;};
      void deleteLastMemorySeenAt() { this->lastMemorySeenAt_ = nullptr;};
      inline string getLastMemorySeenAt() const { DARABONBA_PTR_GET_DEFAULT(lastMemorySeenAt_, "") };
      inline Sections& setLastMemorySeenAt(string lastMemorySeenAt) { DARABONBA_PTR_SET_VALUE(lastMemorySeenAt_, lastMemorySeenAt) };


      // lastRefreshedAt Field Functions 
      bool hasLastRefreshedAt() const { return this->lastRefreshedAt_ != nullptr;};
      void deleteLastRefreshedAt() { this->lastRefreshedAt_ = nullptr;};
      inline string getLastRefreshedAt() const { DARABONBA_PTR_GET_DEFAULT(lastRefreshedAt_, "") };
      inline Sections& setLastRefreshedAt(string lastRefreshedAt) { DARABONBA_PTR_SET_VALUE(lastRefreshedAt_, lastRefreshedAt) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Sections& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // refreshPaused Field Functions 
      bool hasRefreshPaused() const { return this->refreshPaused_ != nullptr;};
      void deleteRefreshPaused() { this->refreshPaused_ = nullptr;};
      inline bool getRefreshPaused() const { DARABONBA_PTR_GET_DEFAULT(refreshPaused_, false) };
      inline Sections& setRefreshPaused(bool refreshPaused) { DARABONBA_PTR_SET_VALUE(refreshPaused_, refreshPaused) };


      // sourceDocuments Field Functions 
      bool hasSourceDocuments() const { return this->sourceDocuments_ != nullptr;};
      void deleteSourceDocuments() { this->sourceDocuments_ = nullptr;};
      inline const vector<Sections::SourceDocuments> & getSourceDocuments() const { DARABONBA_PTR_GET_CONST(sourceDocuments_, vector<Sections::SourceDocuments>) };
      inline vector<Sections::SourceDocuments> getSourceDocuments() { DARABONBA_PTR_GET(sourceDocuments_, vector<Sections::SourceDocuments>) };
      inline Sections& setSourceDocuments(const vector<Sections::SourceDocuments> & sourceDocuments) { DARABONBA_PTR_SET_VALUE(sourceDocuments_, sourceDocuments) };
      inline Sections& setSourceDocuments(vector<Sections::SourceDocuments> && sourceDocuments) { DARABONBA_PTR_SET_RVALUE(sourceDocuments_, sourceDocuments) };


      // structuredOutput Field Functions 
      bool hasStructuredOutput() const { return this->structuredOutput_ != nullptr;};
      void deleteStructuredOutput() { this->structuredOutput_ = nullptr;};
      inline       const Darabonba::Json & getStructuredOutput() const { DARABONBA_GET(structuredOutput_) };
      Darabonba::Json & getStructuredOutput() { DARABONBA_GET(structuredOutput_) };
      inline Sections& setStructuredOutput(const Darabonba::Json & structuredOutput) { DARABONBA_SET_VALUE(structuredOutput_, structuredOutput) };
      inline Sections& setStructuredOutput(Darabonba::Json && structuredOutput) { DARABONBA_SET_RVALUE(structuredOutput_, structuredOutput) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
      inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
      inline Sections& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline Sections& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // unconsolidatedUpdates Field Functions 
      bool hasUnconsolidatedUpdates() const { return this->unconsolidatedUpdates_ != nullptr;};
      void deleteUnconsolidatedUpdates() { this->unconsolidatedUpdates_ = nullptr;};
      inline const vector<string> & getUnconsolidatedUpdates() const { DARABONBA_PTR_GET_CONST(unconsolidatedUpdates_, vector<string>) };
      inline vector<string> getUnconsolidatedUpdates() { DARABONBA_PTR_GET(unconsolidatedUpdates_, vector<string>) };
      inline Sections& setUnconsolidatedUpdates(const vector<string> & unconsolidatedUpdates) { DARABONBA_PTR_SET_VALUE(unconsolidatedUpdates_, unconsolidatedUpdates) };
      inline Sections& setUnconsolidatedUpdates(vector<string> && unconsolidatedUpdates) { DARABONBA_PTR_SET_RVALUE(unconsolidatedUpdates_, unconsolidatedUpdates) };


    protected:
      // The profile content, which is the same text as the context.
      shared_ptr<string> content_ {};
      // The profile context after extraction and summarization. This is an empty string if the summary has not been generated.
      shared_ptr<string> context_ {};
      // The dimension identifier.
      shared_ptr<string> dimension_ {};
      // The extraction progress. Valid values:
      // - none: No original architecture text is available.
      // - pending: The original text is saved, but fact extraction is not complete.
      // - extracting: Facts are extracted, but the summary is not up to date.
      // - ready: The summary is up to date.
      // - failed: The most recent summary refresh failed.
      shared_ptr<string> extractionStatus_ {};
      // The fact types read for this dimension.
      shared_ptr<vector<string>> factTypes_ {};
      // Specifies whether the profile is stale.
      shared_ptr<bool> isStale_ {};
      // The memory watermark read by the profile. This is null if the profile has not been refreshed.
      shared_ptr<string> lastMemorySeenAt_ {};
      // The time of the last refresh. This is null if the profile has not been refreshed.
      shared_ptr<string> lastRefreshedAt_ {};
      // The dimension name.
      shared_ptr<string> name_ {};
      // Specifies whether the profile refresh is paused.
      shared_ptr<bool> refreshPaused_ {};
      // The original architecture documents written for this dimension. Multiple documents can exist for the same dimension. Inspection notes are not included here.
      shared_ptr<vector<Sections::SourceDocuments>> sourceDocuments_ {};
      // The structured output. This is null if no structured results are available.
      Darabonba::Json structuredOutput_ {};
      // The mental model tags, such as layer:arch and dim:security.
      shared_ptr<vector<string>> tags_ {};
      // The updates that have not been consolidated into the profile.
      shared_ptr<vector<string>> unconsolidatedUpdates_ {};
    };

    virtual bool empty() const override { return this->entityId_ == nullptr
        && this->entityType_ == nullptr && this->sections_ == nullptr && this->workspace_ == nullptr; };
    // entityId Field Functions 
    bool hasEntityId() const { return this->entityId_ != nullptr;};
    void deleteEntityId() { this->entityId_ = nullptr;};
    inline string getEntityId() const { DARABONBA_PTR_GET_DEFAULT(entityId_, "") };
    inline GetEntityPortraitResponseBody& setEntityId(string entityId) { DARABONBA_PTR_SET_VALUE(entityId_, entityId) };


    // entityType Field Functions 
    bool hasEntityType() const { return this->entityType_ != nullptr;};
    void deleteEntityType() { this->entityType_ = nullptr;};
    inline string getEntityType() const { DARABONBA_PTR_GET_DEFAULT(entityType_, "") };
    inline GetEntityPortraitResponseBody& setEntityType(string entityType) { DARABONBA_PTR_SET_VALUE(entityType_, entityType) };


    // sections Field Functions 
    bool hasSections() const { return this->sections_ != nullptr;};
    void deleteSections() { this->sections_ = nullptr;};
    inline const vector<GetEntityPortraitResponseBody::Sections> & getSections() const { DARABONBA_PTR_GET_CONST(sections_, vector<GetEntityPortraitResponseBody::Sections>) };
    inline vector<GetEntityPortraitResponseBody::Sections> getSections() { DARABONBA_PTR_GET(sections_, vector<GetEntityPortraitResponseBody::Sections>) };
    inline GetEntityPortraitResponseBody& setSections(const vector<GetEntityPortraitResponseBody::Sections> & sections) { DARABONBA_PTR_SET_VALUE(sections_, sections) };
    inline GetEntityPortraitResponseBody& setSections(vector<GetEntityPortraitResponseBody::Sections> && sections) { DARABONBA_PTR_SET_RVALUE(sections_, sections) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline GetEntityPortraitResponseBody& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The entity identifier.
    shared_ptr<string> entityId_ {};
    // The entity type.
    shared_ptr<string> entityType_ {};
    // The profile sections returned by cognitive dimension. Each section includes the original architecture text, extraction progress, and summary context. The original inspection text is not included here and can be obtained by querying evidence or reasoning.
    shared_ptr<vector<GetEntityPortraitResponseBody::Sections>> sections_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
