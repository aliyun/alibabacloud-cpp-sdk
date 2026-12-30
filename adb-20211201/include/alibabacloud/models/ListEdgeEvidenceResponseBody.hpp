// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEDGEEVIDENCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTEDGEEVIDENCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class ListEdgeEvidenceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEdgeEvidenceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListEdgeEvidenceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListEdgeEvidenceResponseBody() = default ;
    ListEdgeEvidenceResponseBody(const ListEdgeEvidenceResponseBody &) = default ;
    ListEdgeEvidenceResponseBody(ListEdgeEvidenceResponseBody &&) = default ;
    ListEdgeEvidenceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEdgeEvidenceResponseBody() = default ;
    ListEdgeEvidenceResponseBody& operator=(const ListEdgeEvidenceResponseBody &) = default ;
    ListEdgeEvidenceResponseBody& operator=(ListEdgeEvidenceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(NextProcessId, nextProcessId_);
        DARABONBA_PTR_TO_JSON(SourceObjectName, sourceObjectName_);
        DARABONBA_PTR_TO_JSON(TargetObjectName, targetObjectName_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(NextProcessId, nextProcessId_);
        DARABONBA_PTR_FROM_JSON(SourceObjectName, sourceObjectName_);
        DARABONBA_PTR_FROM_JSON(TargetObjectName, targetObjectName_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(Confidence, confidence_);
          DARABONBA_PTR_TO_JSON(EdgeType, edgeType_);
          DARABONBA_PTR_TO_JSON(EventTime, eventTime_);
          DARABONBA_PTR_TO_JSON(ProcessId, processId_);
          DARABONBA_PTR_TO_JSON(SqlOperation, sqlOperation_);
          DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
          DARABONBA_PTR_FROM_JSON(EdgeType, edgeType_);
          DARABONBA_PTR_FROM_JSON(EventTime, eventTime_);
          DARABONBA_PTR_FROM_JSON(ProcessId, processId_);
          DARABONBA_PTR_FROM_JSON(SqlOperation, sqlOperation_);
          DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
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
        virtual bool empty() const override { return this->confidence_ == nullptr
        && this->edgeType_ == nullptr && this->eventTime_ == nullptr && this->processId_ == nullptr && this->sqlOperation_ == nullptr && this->updateTime_ == nullptr; };
        // confidence Field Functions 
        bool hasConfidence() const { return this->confidence_ != nullptr;};
        void deleteConfidence() { this->confidence_ = nullptr;};
        inline string getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, "") };
        inline Items& setConfidence(string confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


        // edgeType Field Functions 
        bool hasEdgeType() const { return this->edgeType_ != nullptr;};
        void deleteEdgeType() { this->edgeType_ = nullptr;};
        inline string getEdgeType() const { DARABONBA_PTR_GET_DEFAULT(edgeType_, "") };
        inline Items& setEdgeType(string edgeType) { DARABONBA_PTR_SET_VALUE(edgeType_, edgeType) };


        // eventTime Field Functions 
        bool hasEventTime() const { return this->eventTime_ != nullptr;};
        void deleteEventTime() { this->eventTime_ = nullptr;};
        inline string getEventTime() const { DARABONBA_PTR_GET_DEFAULT(eventTime_, "") };
        inline Items& setEventTime(string eventTime) { DARABONBA_PTR_SET_VALUE(eventTime_, eventTime) };


        // processId Field Functions 
        bool hasProcessId() const { return this->processId_ != nullptr;};
        void deleteProcessId() { this->processId_ = nullptr;};
        inline string getProcessId() const { DARABONBA_PTR_GET_DEFAULT(processId_, "") };
        inline Items& setProcessId(string processId) { DARABONBA_PTR_SET_VALUE(processId_, processId) };


        // sqlOperation Field Functions 
        bool hasSqlOperation() const { return this->sqlOperation_ != nullptr;};
        void deleteSqlOperation() { this->sqlOperation_ = nullptr;};
        inline string getSqlOperation() const { DARABONBA_PTR_GET_DEFAULT(sqlOperation_, "") };
        inline Items& setSqlOperation(string sqlOperation) { DARABONBA_PTR_SET_VALUE(sqlOperation_, sqlOperation) };


        // updateTime Field Functions 
        bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
        void deleteUpdateTime() { this->updateTime_ = nullptr;};
        inline int64_t getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, 0L) };
        inline Items& setUpdateTime(int64_t updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      protected:
        // The inference confidence of the lineage relationship. HIGH indicates high confidence, and LOW indicates low confidence.
        shared_ptr<string> confidence_ {};
        // The level of the lineage relationship. TABLE indicates the table level, and COLUMN indicates the column level.
        shared_ptr<string> edgeType_ {};
        // The time when the evidence was generated. The format is yyyy-MM-dd HH:mm:ss.SSS, accurate to milliseconds.
        shared_ptr<string> eventTime_ {};
        // The process ID of the lineage evidence. You can use this ID to call GetLineageEvidence to query the original SQL statement.
        shared_ptr<string> processId_ {};
        // The type of SQL operation that generated the lineage relationship. For example, INSERT_SELECT indicates that query results are written to the target table.
        shared_ptr<string> sqlOperation_ {};
        // The time when the record was last written. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> updateTime_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr
        && this->nextProcessId_ == nullptr && this->sourceObjectName_ == nullptr && this->targetObjectName_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // nextProcessId Field Functions 
      bool hasNextProcessId() const { return this->nextProcessId_ != nullptr;};
      void deleteNextProcessId() { this->nextProcessId_ = nullptr;};
      inline string getNextProcessId() const { DARABONBA_PTR_GET_DEFAULT(nextProcessId_, "") };
      inline Data& setNextProcessId(string nextProcessId) { DARABONBA_PTR_SET_VALUE(nextProcessId_, nextProcessId) };


      // sourceObjectName Field Functions 
      bool hasSourceObjectName() const { return this->sourceObjectName_ != nullptr;};
      void deleteSourceObjectName() { this->sourceObjectName_ = nullptr;};
      inline string getSourceObjectName() const { DARABONBA_PTR_GET_DEFAULT(sourceObjectName_, "") };
      inline Data& setSourceObjectName(string sourceObjectName) { DARABONBA_PTR_SET_VALUE(sourceObjectName_, sourceObjectName) };


      // targetObjectName Field Functions 
      bool hasTargetObjectName() const { return this->targetObjectName_ != nullptr;};
      void deleteTargetObjectName() { this->targetObjectName_ = nullptr;};
      inline string getTargetObjectName() const { DARABONBA_PTR_GET_DEFAULT(targetObjectName_, "") };
      inline Data& setTargetObjectName(string targetObjectName) { DARABONBA_PTR_SET_VALUE(targetObjectName_, targetObjectName) };


    protected:
      // The list of evidence records on the current page, sorted in descending lexicographical order of ProcessId.
      shared_ptr<vector<Data::Items>> items_ {};
      // The cursor for the next page. Pass this value to AfterProcessId to continue the query. This field is empty when no more pages are available.
      shared_ptr<string> nextProcessId_ {};
      // The canonical physical identifier of the source object.
      shared_ptr<string> sourceObjectName_ {};
      // The canonical physical identifier of the target object.
      shared_ptr<string> targetObjectName_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListEdgeEvidenceResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListEdgeEvidenceResponseBody::Data) };
    inline ListEdgeEvidenceResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListEdgeEvidenceResponseBody::Data) };
    inline ListEdgeEvidenceResponseBody& setData(const ListEdgeEvidenceResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListEdgeEvidenceResponseBody& setData(ListEdgeEvidenceResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEdgeEvidenceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The lineage evidence and pagination cursor between the specified source object and target object.
    shared_ptr<ListEdgeEvidenceResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
