// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAVAILABLEBUSINESSACTIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAVAILABLEBUSINESSACTIONSRESPONSEBODY_HPP_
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
  class ListAvailableBusinessActionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAvailableBusinessActionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(blocked, blocked_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(diagnostics, diagnostics_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(page, page_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListAvailableBusinessActionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(blocked, blocked_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(diagnostics, diagnostics_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(page, page_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListAvailableBusinessActionsResponseBody() = default ;
    ListAvailableBusinessActionsResponseBody(const ListAvailableBusinessActionsResponseBody &) = default ;
    ListAvailableBusinessActionsResponseBody(ListAvailableBusinessActionsResponseBody &&) = default ;
    ListAvailableBusinessActionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAvailableBusinessActionsResponseBody() = default ;
    ListAvailableBusinessActionsResponseBody& operator=(const ListAvailableBusinessActionsResponseBody &) = default ;
    ListAvailableBusinessActionsResponseBody& operator=(ListAvailableBusinessActionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(actionId, actionId_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(matched, matched_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(operationKinds, operationKinds_);
        DARABONBA_PTR_TO_JSON(publishedVersion, publishedVersion_);
        DARABONBA_PTR_TO_JSON(rank, rank_);
        DARABONBA_PTR_TO_JSON(targetRefs, targetRefs_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(actionId, actionId_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(matched, matched_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(operationKinds, operationKinds_);
        DARABONBA_PTR_FROM_JSON(publishedVersion, publishedVersion_);
        DARABONBA_PTR_FROM_JSON(rank, rank_);
        DARABONBA_PTR_FROM_JSON(targetRefs, targetRefs_);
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
      class TargetRefs : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TargetRefs& obj) { 
          DARABONBA_PTR_TO_JSON(graphName, graphName_);
          DARABONBA_PTR_TO_JSON(objectTypeName, objectTypeName_);
        };
        friend void from_json(const Darabonba::Json& j, TargetRefs& obj) { 
          DARABONBA_PTR_FROM_JSON(graphName, graphName_);
          DARABONBA_PTR_FROM_JSON(objectTypeName, objectTypeName_);
        };
        TargetRefs() = default ;
        TargetRefs(const TargetRefs &) = default ;
        TargetRefs(TargetRefs &&) = default ;
        TargetRefs(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TargetRefs() = default ;
        TargetRefs& operator=(const TargetRefs &) = default ;
        TargetRefs& operator=(TargetRefs &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->graphName_ == nullptr
        && this->objectTypeName_ == nullptr; };
        // graphName Field Functions 
        bool hasGraphName() const { return this->graphName_ != nullptr;};
        void deleteGraphName() { this->graphName_ = nullptr;};
        inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
        inline TargetRefs& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


        // objectTypeName Field Functions 
        bool hasObjectTypeName() const { return this->objectTypeName_ != nullptr;};
        void deleteObjectTypeName() { this->objectTypeName_ = nullptr;};
        inline string getObjectTypeName() const { DARABONBA_PTR_GET_DEFAULT(objectTypeName_, "") };
        inline TargetRefs& setObjectTypeName(string objectTypeName) { DARABONBA_PTR_SET_VALUE(objectTypeName_, objectTypeName) };


      protected:
        // The name of the object graph to which the target object type belongs.
        shared_ptr<string> graphName_ {};
        // The name of the target object type.
        shared_ptr<string> objectTypeName_ {};
      };

      virtual bool empty() const override { return this->actionId_ == nullptr
        && this->description_ == nullptr && this->matched_ == nullptr && this->name_ == nullptr && this->operationKinds_ == nullptr && this->publishedVersion_ == nullptr
        && this->rank_ == nullptr && this->targetRefs_ == nullptr; };
      // actionId Field Functions 
      bool hasActionId() const { return this->actionId_ != nullptr;};
      void deleteActionId() { this->actionId_ = nullptr;};
      inline string getActionId() const { DARABONBA_PTR_GET_DEFAULT(actionId_, "") };
      inline Items& setActionId(string actionId) { DARABONBA_PTR_SET_VALUE(actionId_, actionId) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // matched Field Functions 
      bool hasMatched() const { return this->matched_ != nullptr;};
      void deleteMatched() { this->matched_ = nullptr;};
      inline bool getMatched() const { DARABONBA_PTR_GET_DEFAULT(matched_, false) };
      inline Items& setMatched(bool matched) { DARABONBA_PTR_SET_VALUE(matched_, matched) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // operationKinds Field Functions 
      bool hasOperationKinds() const { return this->operationKinds_ != nullptr;};
      void deleteOperationKinds() { this->operationKinds_ = nullptr;};
      inline const vector<string> & getOperationKinds() const { DARABONBA_PTR_GET_CONST(operationKinds_, vector<string>) };
      inline vector<string> getOperationKinds() { DARABONBA_PTR_GET(operationKinds_, vector<string>) };
      inline Items& setOperationKinds(const vector<string> & operationKinds) { DARABONBA_PTR_SET_VALUE(operationKinds_, operationKinds) };
      inline Items& setOperationKinds(vector<string> && operationKinds) { DARABONBA_PTR_SET_RVALUE(operationKinds_, operationKinds) };


      // publishedVersion Field Functions 
      bool hasPublishedVersion() const { return this->publishedVersion_ != nullptr;};
      void deletePublishedVersion() { this->publishedVersion_ = nullptr;};
      inline int64_t getPublishedVersion() const { DARABONBA_PTR_GET_DEFAULT(publishedVersion_, 0L) };
      inline Items& setPublishedVersion(int64_t publishedVersion) { DARABONBA_PTR_SET_VALUE(publishedVersion_, publishedVersion) };


      // rank Field Functions 
      bool hasRank() const { return this->rank_ != nullptr;};
      void deleteRank() { this->rank_ = nullptr;};
      inline int64_t getRank() const { DARABONBA_PTR_GET_DEFAULT(rank_, 0L) };
      inline Items& setRank(int64_t rank) { DARABONBA_PTR_SET_VALUE(rank_, rank) };


      // targetRefs Field Functions 
      bool hasTargetRefs() const { return this->targetRefs_ != nullptr;};
      void deleteTargetRefs() { this->targetRefs_ = nullptr;};
      inline const vector<Items::TargetRefs> & getTargetRefs() const { DARABONBA_PTR_GET_CONST(targetRefs_, vector<Items::TargetRefs>) };
      inline vector<Items::TargetRefs> getTargetRefs() { DARABONBA_PTR_GET(targetRefs_, vector<Items::TargetRefs>) };
      inline Items& setTargetRefs(const vector<Items::TargetRefs> & targetRefs) { DARABONBA_PTR_SET_VALUE(targetRefs_, targetRefs) };
      inline Items& setTargetRefs(vector<Items::TargetRefs> && targetRefs) { DARABONBA_PTR_SET_RVALUE(targetRefs_, targetRefs) };


    protected:
      // The business action ID. After the action is selected, it is sent along with the published version and name in the chat message.
      shared_ptr<string> actionId_ {};
      // The feature description of the business action.
      shared_ptr<string> description_ {};
      // Indicates whether the business action matches the specified digital employees. Matched items are displayed first.
      shared_ptr<bool> matched_ {};
      // The name of the business action. After the action is selected, it is sent along with the action ID and published version in the chat message.
      shared_ptr<string> name_ {};
      // The list of operation types included in the business action.
      shared_ptr<vector<string>> operationKinds_ {};
      // The published version of the business action. After the action is selected, it is sent along with the action ID and name in the chat message.
      shared_ptr<int64_t> publishedVersion_ {};
      // The matching rank value of the business action.
      shared_ptr<int64_t> rank_ {};
      // The list of target object type references for the business action.
      shared_ptr<vector<Items::TargetRefs>> targetRefs_ {};
    };

    class Diagnostics : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Diagnostics& obj) { 
        DARABONBA_PTR_TO_JSON(hint, hint_);
        DARABONBA_PTR_TO_JSON(reasonCode, reasonCode_);
      };
      friend void from_json(const Darabonba::Json& j, Diagnostics& obj) { 
        DARABONBA_PTR_FROM_JSON(hint, hint_);
        DARABONBA_PTR_FROM_JSON(reasonCode, reasonCode_);
      };
      Diagnostics() = default ;
      Diagnostics(const Diagnostics &) = default ;
      Diagnostics(Diagnostics &&) = default ;
      Diagnostics(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Diagnostics() = default ;
      Diagnostics& operator=(const Diagnostics &) = default ;
      Diagnostics& operator=(Diagnostics &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->hint_ == nullptr
        && this->reasonCode_ == nullptr; };
      // hint Field Functions 
      bool hasHint() const { return this->hint_ != nullptr;};
      void deleteHint() { this->hint_ = nullptr;};
      inline string getHint() const { DARABONBA_PTR_GET_DEFAULT(hint_, "") };
      inline Diagnostics& setHint(string hint) { DARABONBA_PTR_SET_VALUE(hint_, hint) };


      // reasonCode Field Functions 
      bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
      void deleteReasonCode() { this->reasonCode_ = nullptr;};
      inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
      inline Diagnostics& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


    protected:
      // The handling hint corresponding to the diagnostic reason.
      shared_ptr<string> hint_ {};
      // The diagnostic reason code.
      shared_ptr<string> reasonCode_ {};
    };

    virtual bool empty() const override { return this->blocked_ == nullptr
        && this->code_ == nullptr && this->diagnostics_ == nullptr && this->items_ == nullptr && this->message_ == nullptr && this->page_ == nullptr
        && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->total_ == nullptr; };
    // blocked Field Functions 
    bool hasBlocked() const { return this->blocked_ != nullptr;};
    void deleteBlocked() { this->blocked_ = nullptr;};
    inline bool getBlocked() const { DARABONBA_PTR_GET_DEFAULT(blocked_, false) };
    inline ListAvailableBusinessActionsResponseBody& setBlocked(bool blocked) { DARABONBA_PTR_SET_VALUE(blocked_, blocked) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListAvailableBusinessActionsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // diagnostics Field Functions 
    bool hasDiagnostics() const { return this->diagnostics_ != nullptr;};
    void deleteDiagnostics() { this->diagnostics_ = nullptr;};
    inline const vector<ListAvailableBusinessActionsResponseBody::Diagnostics> & getDiagnostics() const { DARABONBA_PTR_GET_CONST(diagnostics_, vector<ListAvailableBusinessActionsResponseBody::Diagnostics>) };
    inline vector<ListAvailableBusinessActionsResponseBody::Diagnostics> getDiagnostics() { DARABONBA_PTR_GET(diagnostics_, vector<ListAvailableBusinessActionsResponseBody::Diagnostics>) };
    inline ListAvailableBusinessActionsResponseBody& setDiagnostics(const vector<ListAvailableBusinessActionsResponseBody::Diagnostics> & diagnostics) { DARABONBA_PTR_SET_VALUE(diagnostics_, diagnostics) };
    inline ListAvailableBusinessActionsResponseBody& setDiagnostics(vector<ListAvailableBusinessActionsResponseBody::Diagnostics> && diagnostics) { DARABONBA_PTR_SET_RVALUE(diagnostics_, diagnostics) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListAvailableBusinessActionsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListAvailableBusinessActionsResponseBody::Items>) };
    inline vector<ListAvailableBusinessActionsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListAvailableBusinessActionsResponseBody::Items>) };
    inline ListAvailableBusinessActionsResponseBody& setItems(const vector<ListAvailableBusinessActionsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListAvailableBusinessActionsResponseBody& setItems(vector<ListAvailableBusinessActionsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListAvailableBusinessActionsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // page Field Functions 
    bool hasPage() const { return this->page_ != nullptr;};
    void deletePage() { this->page_ = nullptr;};
    inline int64_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0L) };
    inline ListAvailableBusinessActionsResponseBody& setPage(int64_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListAvailableBusinessActionsResponseBody& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAvailableBusinessActionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
    inline ListAvailableBusinessActionsResponseBody& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // Indicates whether the directory query is blocked. For related causes, see diagnostics.
    shared_ptr<bool> blocked_ {};
    // The response status code of the request.
    shared_ptr<string> code_ {};
    // The list of diagnostic information for the directory query.
    shared_ptr<vector<ListAvailableBusinessActionsResponseBody::Diagnostics>> diagnostics_ {};
    // The list of available business actions on the current page.
    shared_ptr<vector<ListAvailableBusinessActionsResponseBody::Items>> items_ {};
    // The response message of the request.
    shared_ptr<string> message_ {};
    // The page number of the returned results.
    shared_ptr<int64_t> page_ {};
    // The number of items per page for the returned results.
    shared_ptr<int64_t> pageSize_ {};
    // The unique identifier of the request, which is used to locate the request.
    shared_ptr<string> requestId_ {};
    // The total number of business actions that meet the query conditions.
    shared_ptr<int64_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
