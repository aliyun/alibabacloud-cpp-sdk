// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYENTITYPORTRAITRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYENTITYPORTRAITRESPONSEBODY_HPP_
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
  class QueryEntityPortraitResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_ANY_TO_JSON(rawChunks, rawChunks_);
      DARABONBA_ANY_TO_JSON(sourceFacts, sourceFacts_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, QueryEntityPortraitResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_ANY_FROM_JSON(rawChunks, rawChunks_);
      DARABONBA_ANY_FROM_JSON(sourceFacts, sourceFacts_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    QueryEntityPortraitResponseBody() = default ;
    QueryEntityPortraitResponseBody(const QueryEntityPortraitResponseBody &) = default ;
    QueryEntityPortraitResponseBody(QueryEntityPortraitResponseBody &&) = default ;
    QueryEntityPortraitResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryEntityPortraitResponseBody() = default ;
    QueryEntityPortraitResponseBody& operator=(const QueryEntityPortraitResponseBody &) = default ;
    QueryEntityPortraitResponseBody& operator=(QueryEntityPortraitResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(entities, entities_);
        DARABONBA_PTR_TO_JSON(factType, factType_);
        DARABONBA_PTR_TO_JSON(id, id_);
        DARABONBA_PTR_TO_JSON(tags, tags_);
        DARABONBA_PTR_TO_JSON(text, text_);
        DARABONBA_PTR_TO_JSON(timestamp, timestamp_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(entities, entities_);
        DARABONBA_PTR_FROM_JSON(factType, factType_);
        DARABONBA_PTR_FROM_JSON(id, id_);
        DARABONBA_PTR_FROM_JSON(tags, tags_);
        DARABONBA_PTR_FROM_JSON(text, text_);
        DARABONBA_PTR_FROM_JSON(timestamp, timestamp_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->entities_ == nullptr
        && this->factType_ == nullptr && this->id_ == nullptr && this->tags_ == nullptr && this->text_ == nullptr && this->timestamp_ == nullptr; };
      // entities Field Functions 
      bool hasEntities() const { return this->entities_ != nullptr;};
      void deleteEntities() { this->entities_ = nullptr;};
      inline const vector<string> & getEntities() const { DARABONBA_PTR_GET_CONST(entities_, vector<string>) };
      inline vector<string> getEntities() { DARABONBA_PTR_GET(entities_, vector<string>) };
      inline Items& setEntities(const vector<string> & entities) { DARABONBA_PTR_SET_VALUE(entities_, entities) };
      inline Items& setEntities(vector<string> && entities) { DARABONBA_PTR_SET_RVALUE(entities_, entities) };


      // factType Field Functions 
      bool hasFactType() const { return this->factType_ != nullptr;};
      void deleteFactType() { this->factType_ = nullptr;};
      inline string getFactType() const { DARABONBA_PTR_GET_DEFAULT(factType_, "") };
      inline Items& setFactType(string factType) { DARABONBA_PTR_SET_VALUE(factType_, factType) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Items& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
      inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
      inline Items& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline Items& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // text Field Functions 
      bool hasText() const { return this->text_ != nullptr;};
      void deleteText() { this->text_ = nullptr;};
      inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
      inline Items& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


      // timestamp Field Functions 
      bool hasTimestamp() const { return this->timestamp_ != nullptr;};
      void deleteTimestamp() { this->timestamp_ = nullptr;};
      inline string getTimestamp() const { DARABONBA_PTR_GET_DEFAULT(timestamp_, "") };
      inline Items& setTimestamp(string timestamp) { DARABONBA_PTR_SET_VALUE(timestamp_, timestamp) };


    protected:
      // The related entities.
      shared_ptr<vector<string>> entities_ {};
      // The fact type. This value is null if the evidence has no type.
      shared_ptr<string> factType_ {};
      // The evidence ID.
      shared_ptr<string> id_ {};
      // The tags.
      shared_ptr<vector<string>> tags_ {};
      // The evidence text.
      shared_ptr<string> text_ {};
      // The fact time in ISO 8601 UTC format (YYYY-MM-DDTHH:mm:ssZ). This value is null if the evidence has no time.
      shared_ptr<string> timestamp_ {};
    };

    virtual bool empty() const override { return this->items_ == nullptr
        && this->rawChunks_ == nullptr && this->sourceFacts_ == nullptr && this->workspace_ == nullptr; };
    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<QueryEntityPortraitResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<QueryEntityPortraitResponseBody::Items>) };
    inline vector<QueryEntityPortraitResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<QueryEntityPortraitResponseBody::Items>) };
    inline QueryEntityPortraitResponseBody& setItems(const vector<QueryEntityPortraitResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline QueryEntityPortraitResponseBody& setItems(vector<QueryEntityPortraitResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // rawChunks Field Functions 
    bool hasRawChunks() const { return this->rawChunks_ != nullptr;};
    void deleteRawChunks() { this->rawChunks_ = nullptr;};
    inline     const Darabonba::Json & getRawChunks() const { DARABONBA_GET(rawChunks_) };
    Darabonba::Json & getRawChunks() { DARABONBA_GET(rawChunks_) };
    inline QueryEntityPortraitResponseBody& setRawChunks(const Darabonba::Json & rawChunks) { DARABONBA_SET_VALUE(rawChunks_, rawChunks) };
    inline QueryEntityPortraitResponseBody& setRawChunks(Darabonba::Json && rawChunks) { DARABONBA_SET_RVALUE(rawChunks_, rawChunks) };


    // sourceFacts Field Functions 
    bool hasSourceFacts() const { return this->sourceFacts_ != nullptr;};
    void deleteSourceFacts() { this->sourceFacts_ = nullptr;};
    inline     const Darabonba::Json & getSourceFacts() const { DARABONBA_GET(sourceFacts_) };
    Darabonba::Json & getSourceFacts() { DARABONBA_GET(sourceFacts_) };
    inline QueryEntityPortraitResponseBody& setSourceFacts(const Darabonba::Json & sourceFacts) { DARABONBA_SET_VALUE(sourceFacts_, sourceFacts) };
    inline QueryEntityPortraitResponseBody& setSourceFacts(Darabonba::Json && sourceFacts) { DARABONBA_SET_RVALUE(sourceFacts_, sourceFacts) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline QueryEntityPortraitResponseBody& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The evidence.
    shared_ptr<vector<QueryEntityPortraitResponseBody::Items>> items_ {};
    // The raw evidence chunks. This field is empty if needRawEvidence is set to false.
    Darabonba::Json rawChunks_ {};
    // The source facts corresponding to the evidence.
    Darabonba::Json sourceFacts_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
