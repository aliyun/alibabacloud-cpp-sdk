// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETENTITYPORTRAITGRAPHRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETENTITYPORTRAITGRAPHRESPONSEBODY_HPP_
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
  class GetEntityPortraitGraphResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEntityPortraitGraphResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(edges, edges_);
      DARABONBA_PTR_TO_JSON(limit, limit_);
      DARABONBA_PTR_TO_JSON(nodes, nodes_);
      DARABONBA_PTR_TO_JSON(total, total_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, GetEntityPortraitGraphResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(edges, edges_);
      DARABONBA_PTR_FROM_JSON(limit, limit_);
      DARABONBA_PTR_FROM_JSON(nodes, nodes_);
      DARABONBA_PTR_FROM_JSON(total, total_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    GetEntityPortraitGraphResponseBody() = default ;
    GetEntityPortraitGraphResponseBody(const GetEntityPortraitGraphResponseBody &) = default ;
    GetEntityPortraitGraphResponseBody(GetEntityPortraitGraphResponseBody &&) = default ;
    GetEntityPortraitGraphResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEntityPortraitGraphResponseBody() = default ;
    GetEntityPortraitGraphResponseBody& operator=(const GetEntityPortraitGraphResponseBody &) = default ;
    GetEntityPortraitGraphResponseBody& operator=(GetEntityPortraitGraphResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Nodes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Nodes& obj) { 
        DARABONBA_PTR_TO_JSON(context, context_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(entities, entities_);
        DARABONBA_PTR_TO_JSON(eventDate, eventDate_);
        DARABONBA_PTR_TO_JSON(factType, factType_);
        DARABONBA_PTR_TO_JSON(id, id_);
        DARABONBA_PTR_TO_JSON(label, label_);
        DARABONBA_PTR_TO_JSON(mentionedAt, mentionedAt_);
        DARABONBA_PTR_TO_JSON(occurredEnd, occurredEnd_);
        DARABONBA_PTR_TO_JSON(occurredStart, occurredStart_);
        DARABONBA_PTR_TO_JSON(tags, tags_);
        DARABONBA_PTR_TO_JSON(text, text_);
      };
      friend void from_json(const Darabonba::Json& j, Nodes& obj) { 
        DARABONBA_PTR_FROM_JSON(context, context_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(entities, entities_);
        DARABONBA_PTR_FROM_JSON(eventDate, eventDate_);
        DARABONBA_PTR_FROM_JSON(factType, factType_);
        DARABONBA_PTR_FROM_JSON(id, id_);
        DARABONBA_PTR_FROM_JSON(label, label_);
        DARABONBA_PTR_FROM_JSON(mentionedAt, mentionedAt_);
        DARABONBA_PTR_FROM_JSON(occurredEnd, occurredEnd_);
        DARABONBA_PTR_FROM_JSON(occurredStart, occurredStart_);
        DARABONBA_PTR_FROM_JSON(tags, tags_);
        DARABONBA_PTR_FROM_JSON(text, text_);
      };
      Nodes() = default ;
      Nodes(const Nodes &) = default ;
      Nodes(Nodes &&) = default ;
      Nodes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Nodes() = default ;
      Nodes& operator=(const Nodes &) = default ;
      Nodes& operator=(Nodes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->context_ == nullptr
        && this->createdAt_ == nullptr && this->entities_ == nullptr && this->eventDate_ == nullptr && this->factType_ == nullptr && this->id_ == nullptr
        && this->label_ == nullptr && this->mentionedAt_ == nullptr && this->occurredEnd_ == nullptr && this->occurredStart_ == nullptr && this->tags_ == nullptr
        && this->text_ == nullptr; };
      // context Field Functions 
      bool hasContext() const { return this->context_ != nullptr;};
      void deleteContext() { this->context_ = nullptr;};
      inline string getContext() const { DARABONBA_PTR_GET_DEFAULT(context_, "") };
      inline Nodes& setContext(string context) { DARABONBA_PTR_SET_VALUE(context_, context) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Nodes& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // entities Field Functions 
      bool hasEntities() const { return this->entities_ != nullptr;};
      void deleteEntities() { this->entities_ = nullptr;};
      inline string getEntities() const { DARABONBA_PTR_GET_DEFAULT(entities_, "") };
      inline Nodes& setEntities(string entities) { DARABONBA_PTR_SET_VALUE(entities_, entities) };


      // eventDate Field Functions 
      bool hasEventDate() const { return this->eventDate_ != nullptr;};
      void deleteEventDate() { this->eventDate_ = nullptr;};
      inline string getEventDate() const { DARABONBA_PTR_GET_DEFAULT(eventDate_, "") };
      inline Nodes& setEventDate(string eventDate) { DARABONBA_PTR_SET_VALUE(eventDate_, eventDate) };


      // factType Field Functions 
      bool hasFactType() const { return this->factType_ != nullptr;};
      void deleteFactType() { this->factType_ = nullptr;};
      inline string getFactType() const { DARABONBA_PTR_GET_DEFAULT(factType_, "") };
      inline Nodes& setFactType(string factType) { DARABONBA_PTR_SET_VALUE(factType_, factType) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Nodes& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // label Field Functions 
      bool hasLabel() const { return this->label_ != nullptr;};
      void deleteLabel() { this->label_ = nullptr;};
      inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
      inline Nodes& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


      // mentionedAt Field Functions 
      bool hasMentionedAt() const { return this->mentionedAt_ != nullptr;};
      void deleteMentionedAt() { this->mentionedAt_ = nullptr;};
      inline string getMentionedAt() const { DARABONBA_PTR_GET_DEFAULT(mentionedAt_, "") };
      inline Nodes& setMentionedAt(string mentionedAt) { DARABONBA_PTR_SET_VALUE(mentionedAt_, mentionedAt) };


      // occurredEnd Field Functions 
      bool hasOccurredEnd() const { return this->occurredEnd_ != nullptr;};
      void deleteOccurredEnd() { this->occurredEnd_ = nullptr;};
      inline string getOccurredEnd() const { DARABONBA_PTR_GET_DEFAULT(occurredEnd_, "") };
      inline Nodes& setOccurredEnd(string occurredEnd) { DARABONBA_PTR_SET_VALUE(occurredEnd_, occurredEnd) };


      // occurredStart Field Functions 
      bool hasOccurredStart() const { return this->occurredStart_ != nullptr;};
      void deleteOccurredStart() { this->occurredStart_ = nullptr;};
      inline string getOccurredStart() const { DARABONBA_PTR_GET_DEFAULT(occurredStart_, "") };
      inline Nodes& setOccurredStart(string occurredStart) { DARABONBA_PTR_SET_VALUE(occurredStart_, occurredStart) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
      inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
      inline Nodes& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline Nodes& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // text Field Functions 
      bool hasText() const { return this->text_ != nullptr;};
      void deleteText() { this->text_ = nullptr;};
      inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
      inline Nodes& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


    protected:
      // The context.
      shared_ptr<string> context_ {};
      // The time when the fact was written in the ISO 8601 UTC format (YYYY-MM-DDTHH:mm:ssZ). This value is null if the write time is not available.
      shared_ptr<string> createdAt_ {};
      // The entities.
      shared_ptr<string> entities_ {};
      // The event date of the fact in the YYYY-MM-DD HH:mm format. This value is null if the event date is not available.
      shared_ptr<string> eventDate_ {};
      // The fact type. This value is null if the node does not have a type.
      shared_ptr<string> factType_ {};
      // The node ID.
      shared_ptr<string> id_ {};
      // The node label.
      shared_ptr<string> label_ {};
      // The time when the fact was mentioned. This value is null if the mention time is not available.
      shared_ptr<string> mentionedAt_ {};
      // The time when the fact occurrence ended. This value is null if the end time is not available.
      shared_ptr<string> occurredEnd_ {};
      // The time when the fact occurred. This value is null if the occurrence time is not available.
      shared_ptr<string> occurredStart_ {};
      // The tags.
      shared_ptr<vector<string>> tags_ {};
      // The fact text.
      shared_ptr<string> text_ {};
    };

    class Edges : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Edges& obj) { 
        DARABONBA_PTR_TO_JSON(entityName, entityName_);
        DARABONBA_PTR_TO_JSON(id, id_);
        DARABONBA_PTR_TO_JSON(linkType, linkType_);
        DARABONBA_PTR_TO_JSON(source, source_);
        DARABONBA_PTR_TO_JSON(target, target_);
        DARABONBA_PTR_TO_JSON(weight, weight_);
      };
      friend void from_json(const Darabonba::Json& j, Edges& obj) { 
        DARABONBA_PTR_FROM_JSON(entityName, entityName_);
        DARABONBA_PTR_FROM_JSON(id, id_);
        DARABONBA_PTR_FROM_JSON(linkType, linkType_);
        DARABONBA_PTR_FROM_JSON(source, source_);
        DARABONBA_PTR_FROM_JSON(target, target_);
        DARABONBA_PTR_FROM_JSON(weight, weight_);
      };
      Edges() = default ;
      Edges(const Edges &) = default ;
      Edges(Edges &&) = default ;
      Edges(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Edges() = default ;
      Edges& operator=(const Edges &) = default ;
      Edges& operator=(Edges &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->entityName_ == nullptr
        && this->id_ == nullptr && this->linkType_ == nullptr && this->source_ == nullptr && this->target_ == nullptr && this->weight_ == nullptr; };
      // entityName Field Functions 
      bool hasEntityName() const { return this->entityName_ != nullptr;};
      void deleteEntityName() { this->entityName_ = nullptr;};
      inline string getEntityName() const { DARABONBA_PTR_GET_DEFAULT(entityName_, "") };
      inline Edges& setEntityName(string entityName) { DARABONBA_PTR_SET_VALUE(entityName_, entityName) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Edges& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // linkType Field Functions 
      bool hasLinkType() const { return this->linkType_ != nullptr;};
      void deleteLinkType() { this->linkType_ = nullptr;};
      inline string getLinkType() const { DARABONBA_PTR_GET_DEFAULT(linkType_, "") };
      inline Edges& setLinkType(string linkType) { DARABONBA_PTR_SET_VALUE(linkType_, linkType) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline Edges& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


      // target Field Functions 
      bool hasTarget() const { return this->target_ != nullptr;};
      void deleteTarget() { this->target_ = nullptr;};
      inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
      inline Edges& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


      // weight Field Functions 
      bool hasWeight() const { return this->weight_ != nullptr;};
      void deleteWeight() { this->weight_ = nullptr;};
      inline double getWeight() const { DARABONBA_PTR_GET_DEFAULT(weight_, 0.0) };
      inline Edges& setWeight(double weight) { DARABONBA_PTR_SET_VALUE(weight_, weight) };


    protected:
      // The name of the entity on the relationship.
      shared_ptr<string> entityName_ {};
      // The edge ID.
      shared_ptr<string> id_ {};
      // The relationship type.
      shared_ptr<string> linkType_ {};
      // The source node.
      shared_ptr<string> source_ {};
      // The target node.
      shared_ptr<string> target_ {};
      // The relationship weight.
      shared_ptr<double> weight_ {};
    };

    virtual bool empty() const override { return this->edges_ == nullptr
        && this->limit_ == nullptr && this->nodes_ == nullptr && this->total_ == nullptr && this->workspace_ == nullptr; };
    // edges Field Functions 
    bool hasEdges() const { return this->edges_ != nullptr;};
    void deleteEdges() { this->edges_ = nullptr;};
    inline const vector<GetEntityPortraitGraphResponseBody::Edges> & getEdges() const { DARABONBA_PTR_GET_CONST(edges_, vector<GetEntityPortraitGraphResponseBody::Edges>) };
    inline vector<GetEntityPortraitGraphResponseBody::Edges> getEdges() { DARABONBA_PTR_GET(edges_, vector<GetEntityPortraitGraphResponseBody::Edges>) };
    inline GetEntityPortraitGraphResponseBody& setEdges(const vector<GetEntityPortraitGraphResponseBody::Edges> & edges) { DARABONBA_PTR_SET_VALUE(edges_, edges) };
    inline GetEntityPortraitGraphResponseBody& setEdges(vector<GetEntityPortraitGraphResponseBody::Edges> && edges) { DARABONBA_PTR_SET_RVALUE(edges_, edges) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline GetEntityPortraitGraphResponseBody& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // nodes Field Functions 
    bool hasNodes() const { return this->nodes_ != nullptr;};
    void deleteNodes() { this->nodes_ = nullptr;};
    inline const vector<GetEntityPortraitGraphResponseBody::Nodes> & getNodes() const { DARABONBA_PTR_GET_CONST(nodes_, vector<GetEntityPortraitGraphResponseBody::Nodes>) };
    inline vector<GetEntityPortraitGraphResponseBody::Nodes> getNodes() { DARABONBA_PTR_GET(nodes_, vector<GetEntityPortraitGraphResponseBody::Nodes>) };
    inline GetEntityPortraitGraphResponseBody& setNodes(const vector<GetEntityPortraitGraphResponseBody::Nodes> & nodes) { DARABONBA_PTR_SET_VALUE(nodes_, nodes) };
    inline GetEntityPortraitGraphResponseBody& setNodes(vector<GetEntityPortraitGraphResponseBody::Nodes> && nodes) { DARABONBA_PTR_SET_RVALUE(nodes_, nodes) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline GetEntityPortraitGraphResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline GetEntityPortraitGraphResponseBody& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The edges between facts. These edges connect only the nodes returned in the current request.
    shared_ptr<vector<GetEntityPortraitGraphResponseBody::Edges>> edges_ {};
    // The actual maximum number of nodes returned in the current request.
    shared_ptr<int32_t> limit_ {};
    // The fact nodes.
    shared_ptr<vector<GetEntityPortraitGraphResponseBody::Nodes>> nodes_ {};
    // The total number of facts that match the filter conditions.
    shared_ptr<int32_t> total_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
