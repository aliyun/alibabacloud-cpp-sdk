// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLINEAGEEDGESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETLINEAGEEDGESRESPONSEBODY_HPP_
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
  class GetLineageEdgesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLineageEdgesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetLineageEdgesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetLineageEdgesResponseBody() = default ;
    GetLineageEdgesResponseBody(const GetLineageEdgesResponseBody &) = default ;
    GetLineageEdgesResponseBody(GetLineageEdgesResponseBody &&) = default ;
    GetLineageEdgesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLineageEdgesResponseBody() = default ;
    GetLineageEdgesResponseBody& operator=(const GetLineageEdgesResponseBody &) = default ;
    GetLineageEdgesResponseBody& operator=(GetLineageEdgesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Downstream, downstream_);
        DARABONBA_PTR_TO_JSON(ObjectName, objectName_);
        DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
        DARABONBA_PTR_TO_JSON(Upstream, upstream_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Downstream, downstream_);
        DARABONBA_PTR_FROM_JSON(ObjectName, objectName_);
        DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
        DARABONBA_PTR_FROM_JSON(Upstream, upstream_);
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
      class Upstream : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Upstream& obj) { 
          DARABONBA_PTR_TO_JSON(EdgeType, edgeType_);
          DARABONBA_PTR_TO_JSON(EvidenceCount, evidenceCount_);
          DARABONBA_PTR_TO_JSON(LastEventTime, lastEventTime_);
          DARABONBA_PTR_TO_JSON(SourceCatalog, sourceCatalog_);
          DARABONBA_PTR_TO_JSON(SourceObjectName, sourceObjectName_);
          DARABONBA_PTR_TO_JSON(SourceSchema, sourceSchema_);
          DARABONBA_PTR_TO_JSON(SourceTable, sourceTable_);
          DARABONBA_PTR_TO_JSON(TargetCatalog, targetCatalog_);
          DARABONBA_PTR_TO_JSON(TargetObjectName, targetObjectName_);
          DARABONBA_PTR_TO_JSON(TargetSchema, targetSchema_);
          DARABONBA_PTR_TO_JSON(TargetTable, targetTable_);
          DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
        };
        friend void from_json(const Darabonba::Json& j, Upstream& obj) { 
          DARABONBA_PTR_FROM_JSON(EdgeType, edgeType_);
          DARABONBA_PTR_FROM_JSON(EvidenceCount, evidenceCount_);
          DARABONBA_PTR_FROM_JSON(LastEventTime, lastEventTime_);
          DARABONBA_PTR_FROM_JSON(SourceCatalog, sourceCatalog_);
          DARABONBA_PTR_FROM_JSON(SourceObjectName, sourceObjectName_);
          DARABONBA_PTR_FROM_JSON(SourceSchema, sourceSchema_);
          DARABONBA_PTR_FROM_JSON(SourceTable, sourceTable_);
          DARABONBA_PTR_FROM_JSON(TargetCatalog, targetCatalog_);
          DARABONBA_PTR_FROM_JSON(TargetObjectName, targetObjectName_);
          DARABONBA_PTR_FROM_JSON(TargetSchema, targetSchema_);
          DARABONBA_PTR_FROM_JSON(TargetTable, targetTable_);
          DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
        };
        Upstream() = default ;
        Upstream(const Upstream &) = default ;
        Upstream(Upstream &&) = default ;
        Upstream(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Upstream() = default ;
        Upstream& operator=(const Upstream &) = default ;
        Upstream& operator=(Upstream &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->edgeType_ == nullptr
        && this->evidenceCount_ == nullptr && this->lastEventTime_ == nullptr && this->sourceCatalog_ == nullptr && this->sourceObjectName_ == nullptr && this->sourceSchema_ == nullptr
        && this->sourceTable_ == nullptr && this->targetCatalog_ == nullptr && this->targetObjectName_ == nullptr && this->targetSchema_ == nullptr && this->targetTable_ == nullptr
        && this->updateTime_ == nullptr; };
        // edgeType Field Functions 
        bool hasEdgeType() const { return this->edgeType_ != nullptr;};
        void deleteEdgeType() { this->edgeType_ = nullptr;};
        inline string getEdgeType() const { DARABONBA_PTR_GET_DEFAULT(edgeType_, "") };
        inline Upstream& setEdgeType(string edgeType) { DARABONBA_PTR_SET_VALUE(edgeType_, edgeType) };


        // evidenceCount Field Functions 
        bool hasEvidenceCount() const { return this->evidenceCount_ != nullptr;};
        void deleteEvidenceCount() { this->evidenceCount_ = nullptr;};
        inline int64_t getEvidenceCount() const { DARABONBA_PTR_GET_DEFAULT(evidenceCount_, 0L) };
        inline Upstream& setEvidenceCount(int64_t evidenceCount) { DARABONBA_PTR_SET_VALUE(evidenceCount_, evidenceCount) };


        // lastEventTime Field Functions 
        bool hasLastEventTime() const { return this->lastEventTime_ != nullptr;};
        void deleteLastEventTime() { this->lastEventTime_ = nullptr;};
        inline string getLastEventTime() const { DARABONBA_PTR_GET_DEFAULT(lastEventTime_, "") };
        inline Upstream& setLastEventTime(string lastEventTime) { DARABONBA_PTR_SET_VALUE(lastEventTime_, lastEventTime) };


        // sourceCatalog Field Functions 
        bool hasSourceCatalog() const { return this->sourceCatalog_ != nullptr;};
        void deleteSourceCatalog() { this->sourceCatalog_ = nullptr;};
        inline string getSourceCatalog() const { DARABONBA_PTR_GET_DEFAULT(sourceCatalog_, "") };
        inline Upstream& setSourceCatalog(string sourceCatalog) { DARABONBA_PTR_SET_VALUE(sourceCatalog_, sourceCatalog) };


        // sourceObjectName Field Functions 
        bool hasSourceObjectName() const { return this->sourceObjectName_ != nullptr;};
        void deleteSourceObjectName() { this->sourceObjectName_ = nullptr;};
        inline string getSourceObjectName() const { DARABONBA_PTR_GET_DEFAULT(sourceObjectName_, "") };
        inline Upstream& setSourceObjectName(string sourceObjectName) { DARABONBA_PTR_SET_VALUE(sourceObjectName_, sourceObjectName) };


        // sourceSchema Field Functions 
        bool hasSourceSchema() const { return this->sourceSchema_ != nullptr;};
        void deleteSourceSchema() { this->sourceSchema_ = nullptr;};
        inline string getSourceSchema() const { DARABONBA_PTR_GET_DEFAULT(sourceSchema_, "") };
        inline Upstream& setSourceSchema(string sourceSchema) { DARABONBA_PTR_SET_VALUE(sourceSchema_, sourceSchema) };


        // sourceTable Field Functions 
        bool hasSourceTable() const { return this->sourceTable_ != nullptr;};
        void deleteSourceTable() { this->sourceTable_ = nullptr;};
        inline string getSourceTable() const { DARABONBA_PTR_GET_DEFAULT(sourceTable_, "") };
        inline Upstream& setSourceTable(string sourceTable) { DARABONBA_PTR_SET_VALUE(sourceTable_, sourceTable) };


        // targetCatalog Field Functions 
        bool hasTargetCatalog() const { return this->targetCatalog_ != nullptr;};
        void deleteTargetCatalog() { this->targetCatalog_ = nullptr;};
        inline string getTargetCatalog() const { DARABONBA_PTR_GET_DEFAULT(targetCatalog_, "") };
        inline Upstream& setTargetCatalog(string targetCatalog) { DARABONBA_PTR_SET_VALUE(targetCatalog_, targetCatalog) };


        // targetObjectName Field Functions 
        bool hasTargetObjectName() const { return this->targetObjectName_ != nullptr;};
        void deleteTargetObjectName() { this->targetObjectName_ = nullptr;};
        inline string getTargetObjectName() const { DARABONBA_PTR_GET_DEFAULT(targetObjectName_, "") };
        inline Upstream& setTargetObjectName(string targetObjectName) { DARABONBA_PTR_SET_VALUE(targetObjectName_, targetObjectName) };


        // targetSchema Field Functions 
        bool hasTargetSchema() const { return this->targetSchema_ != nullptr;};
        void deleteTargetSchema() { this->targetSchema_ = nullptr;};
        inline string getTargetSchema() const { DARABONBA_PTR_GET_DEFAULT(targetSchema_, "") };
        inline Upstream& setTargetSchema(string targetSchema) { DARABONBA_PTR_SET_VALUE(targetSchema_, targetSchema) };


        // targetTable Field Functions 
        bool hasTargetTable() const { return this->targetTable_ != nullptr;};
        void deleteTargetTable() { this->targetTable_ = nullptr;};
        inline string getTargetTable() const { DARABONBA_PTR_GET_DEFAULT(targetTable_, "") };
        inline Upstream& setTargetTable(string targetTable) { DARABONBA_PTR_SET_VALUE(targetTable_, targetTable) };


        // updateTime Field Functions 
        bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
        void deleteUpdateTime() { this->updateTime_ = nullptr;};
        inline int64_t getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, 0L) };
        inline Upstream& setUpdateTime(int64_t updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      protected:
        // The level of the lineage relationship. TABLE indicates the table level, and COLUMN indicates the column level.
        shared_ptr<string> edgeType_ {};
        // The estimated cumulative number of historical evidence records for the relationship. Retries or replays may cause duplicate counting. The RecentSeconds parameter does not affect this value.
        shared_ptr<int64_t> evidenceCount_ {};
        // The time when the last lineage event occurred for the relationship. The time is in the yyyy-MM-dd HH:mm:ss.SSS format, accurate to milliseconds.
        shared_ptr<string> lastEventTime_ {};
        // The name of the catalog to which the source object belongs.
        shared_ptr<string> sourceCatalog_ {};
        // The canonical physical identifier of the source object. This value can be used as the SourceObjectName parameter in the ListEdgeEvidence operation.
        shared_ptr<string> sourceObjectName_ {};
        // The name of the database to which the source object belongs.
        shared_ptr<string> sourceSchema_ {};
        // The name of the table or view corresponding to the source object.
        shared_ptr<string> sourceTable_ {};
        // The name of the catalog to which the target object belongs.
        shared_ptr<string> targetCatalog_ {};
        // The canonical physical identifier of the target object. This value can be used as the TargetObjectName parameter in the ListEdgeEvidence operation.
        shared_ptr<string> targetObjectName_ {};
        // The name of the database to which the target object belongs.
        shared_ptr<string> targetSchema_ {};
        // The name of the table or view corresponding to the target object.
        shared_ptr<string> targetTable_ {};
        // The time when the record was last written. The time is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> updateTime_ {};
      };

      class Downstream : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Downstream& obj) { 
          DARABONBA_PTR_TO_JSON(EdgeType, edgeType_);
          DARABONBA_PTR_TO_JSON(EvidenceCount, evidenceCount_);
          DARABONBA_PTR_TO_JSON(LastEventTime, lastEventTime_);
          DARABONBA_PTR_TO_JSON(SourceCatalog, sourceCatalog_);
          DARABONBA_PTR_TO_JSON(SourceObjectName, sourceObjectName_);
          DARABONBA_PTR_TO_JSON(SourceSchema, sourceSchema_);
          DARABONBA_PTR_TO_JSON(SourceTable, sourceTable_);
          DARABONBA_PTR_TO_JSON(TargetCatalog, targetCatalog_);
          DARABONBA_PTR_TO_JSON(TargetObjectName, targetObjectName_);
          DARABONBA_PTR_TO_JSON(TargetSchema, targetSchema_);
          DARABONBA_PTR_TO_JSON(TargetTable, targetTable_);
          DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
        };
        friend void from_json(const Darabonba::Json& j, Downstream& obj) { 
          DARABONBA_PTR_FROM_JSON(EdgeType, edgeType_);
          DARABONBA_PTR_FROM_JSON(EvidenceCount, evidenceCount_);
          DARABONBA_PTR_FROM_JSON(LastEventTime, lastEventTime_);
          DARABONBA_PTR_FROM_JSON(SourceCatalog, sourceCatalog_);
          DARABONBA_PTR_FROM_JSON(SourceObjectName, sourceObjectName_);
          DARABONBA_PTR_FROM_JSON(SourceSchema, sourceSchema_);
          DARABONBA_PTR_FROM_JSON(SourceTable, sourceTable_);
          DARABONBA_PTR_FROM_JSON(TargetCatalog, targetCatalog_);
          DARABONBA_PTR_FROM_JSON(TargetObjectName, targetObjectName_);
          DARABONBA_PTR_FROM_JSON(TargetSchema, targetSchema_);
          DARABONBA_PTR_FROM_JSON(TargetTable, targetTable_);
          DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
        };
        Downstream() = default ;
        Downstream(const Downstream &) = default ;
        Downstream(Downstream &&) = default ;
        Downstream(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Downstream() = default ;
        Downstream& operator=(const Downstream &) = default ;
        Downstream& operator=(Downstream &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->edgeType_ == nullptr
        && this->evidenceCount_ == nullptr && this->lastEventTime_ == nullptr && this->sourceCatalog_ == nullptr && this->sourceObjectName_ == nullptr && this->sourceSchema_ == nullptr
        && this->sourceTable_ == nullptr && this->targetCatalog_ == nullptr && this->targetObjectName_ == nullptr && this->targetSchema_ == nullptr && this->targetTable_ == nullptr
        && this->updateTime_ == nullptr; };
        // edgeType Field Functions 
        bool hasEdgeType() const { return this->edgeType_ != nullptr;};
        void deleteEdgeType() { this->edgeType_ = nullptr;};
        inline string getEdgeType() const { DARABONBA_PTR_GET_DEFAULT(edgeType_, "") };
        inline Downstream& setEdgeType(string edgeType) { DARABONBA_PTR_SET_VALUE(edgeType_, edgeType) };


        // evidenceCount Field Functions 
        bool hasEvidenceCount() const { return this->evidenceCount_ != nullptr;};
        void deleteEvidenceCount() { this->evidenceCount_ = nullptr;};
        inline int64_t getEvidenceCount() const { DARABONBA_PTR_GET_DEFAULT(evidenceCount_, 0L) };
        inline Downstream& setEvidenceCount(int64_t evidenceCount) { DARABONBA_PTR_SET_VALUE(evidenceCount_, evidenceCount) };


        // lastEventTime Field Functions 
        bool hasLastEventTime() const { return this->lastEventTime_ != nullptr;};
        void deleteLastEventTime() { this->lastEventTime_ = nullptr;};
        inline string getLastEventTime() const { DARABONBA_PTR_GET_DEFAULT(lastEventTime_, "") };
        inline Downstream& setLastEventTime(string lastEventTime) { DARABONBA_PTR_SET_VALUE(lastEventTime_, lastEventTime) };


        // sourceCatalog Field Functions 
        bool hasSourceCatalog() const { return this->sourceCatalog_ != nullptr;};
        void deleteSourceCatalog() { this->sourceCatalog_ = nullptr;};
        inline string getSourceCatalog() const { DARABONBA_PTR_GET_DEFAULT(sourceCatalog_, "") };
        inline Downstream& setSourceCatalog(string sourceCatalog) { DARABONBA_PTR_SET_VALUE(sourceCatalog_, sourceCatalog) };


        // sourceObjectName Field Functions 
        bool hasSourceObjectName() const { return this->sourceObjectName_ != nullptr;};
        void deleteSourceObjectName() { this->sourceObjectName_ = nullptr;};
        inline string getSourceObjectName() const { DARABONBA_PTR_GET_DEFAULT(sourceObjectName_, "") };
        inline Downstream& setSourceObjectName(string sourceObjectName) { DARABONBA_PTR_SET_VALUE(sourceObjectName_, sourceObjectName) };


        // sourceSchema Field Functions 
        bool hasSourceSchema() const { return this->sourceSchema_ != nullptr;};
        void deleteSourceSchema() { this->sourceSchema_ = nullptr;};
        inline string getSourceSchema() const { DARABONBA_PTR_GET_DEFAULT(sourceSchema_, "") };
        inline Downstream& setSourceSchema(string sourceSchema) { DARABONBA_PTR_SET_VALUE(sourceSchema_, sourceSchema) };


        // sourceTable Field Functions 
        bool hasSourceTable() const { return this->sourceTable_ != nullptr;};
        void deleteSourceTable() { this->sourceTable_ = nullptr;};
        inline string getSourceTable() const { DARABONBA_PTR_GET_DEFAULT(sourceTable_, "") };
        inline Downstream& setSourceTable(string sourceTable) { DARABONBA_PTR_SET_VALUE(sourceTable_, sourceTable) };


        // targetCatalog Field Functions 
        bool hasTargetCatalog() const { return this->targetCatalog_ != nullptr;};
        void deleteTargetCatalog() { this->targetCatalog_ = nullptr;};
        inline string getTargetCatalog() const { DARABONBA_PTR_GET_DEFAULT(targetCatalog_, "") };
        inline Downstream& setTargetCatalog(string targetCatalog) { DARABONBA_PTR_SET_VALUE(targetCatalog_, targetCatalog) };


        // targetObjectName Field Functions 
        bool hasTargetObjectName() const { return this->targetObjectName_ != nullptr;};
        void deleteTargetObjectName() { this->targetObjectName_ = nullptr;};
        inline string getTargetObjectName() const { DARABONBA_PTR_GET_DEFAULT(targetObjectName_, "") };
        inline Downstream& setTargetObjectName(string targetObjectName) { DARABONBA_PTR_SET_VALUE(targetObjectName_, targetObjectName) };


        // targetSchema Field Functions 
        bool hasTargetSchema() const { return this->targetSchema_ != nullptr;};
        void deleteTargetSchema() { this->targetSchema_ = nullptr;};
        inline string getTargetSchema() const { DARABONBA_PTR_GET_DEFAULT(targetSchema_, "") };
        inline Downstream& setTargetSchema(string targetSchema) { DARABONBA_PTR_SET_VALUE(targetSchema_, targetSchema) };


        // targetTable Field Functions 
        bool hasTargetTable() const { return this->targetTable_ != nullptr;};
        void deleteTargetTable() { this->targetTable_ = nullptr;};
        inline string getTargetTable() const { DARABONBA_PTR_GET_DEFAULT(targetTable_, "") };
        inline Downstream& setTargetTable(string targetTable) { DARABONBA_PTR_SET_VALUE(targetTable_, targetTable) };


        // updateTime Field Functions 
        bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
        void deleteUpdateTime() { this->updateTime_ = nullptr;};
        inline int64_t getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, 0L) };
        inline Downstream& setUpdateTime(int64_t updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      protected:
        // The level of the lineage relationship. TABLE indicates the table level, and COLUMN indicates the column level.
        shared_ptr<string> edgeType_ {};
        // The estimated cumulative number of historical evidence records for the relationship. Retries or replays may cause duplicate counting. The RecentSeconds parameter does not affect this value.
        shared_ptr<int64_t> evidenceCount_ {};
        // The time when the last lineage event occurred for the relationship. The time is in the yyyy-MM-dd HH:mm:ss.SSS format, accurate to milliseconds.
        shared_ptr<string> lastEventTime_ {};
        // The name of the catalog to which the source object belongs.
        shared_ptr<string> sourceCatalog_ {};
        // The canonical physical identifier of the source object. This value can be used as the SourceObjectName parameter in the ListEdgeEvidence operation.
        shared_ptr<string> sourceObjectName_ {};
        // The name of the database to which the source object belongs.
        shared_ptr<string> sourceSchema_ {};
        // The name of the table or view corresponding to the source object.
        shared_ptr<string> sourceTable_ {};
        // The name of the catalog to which the target object belongs.
        shared_ptr<string> targetCatalog_ {};
        // The canonical physical identifier of the target object. This value can be used as the TargetObjectName parameter in the ListEdgeEvidence operation.
        shared_ptr<string> targetObjectName_ {};
        // The name of the database to which the target object belongs.
        shared_ptr<string> targetSchema_ {};
        // The name of the table or view corresponding to the target object.
        shared_ptr<string> targetTable_ {};
        // The time when the record was last written. The time is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> updateTime_ {};
      };

      virtual bool empty() const override { return this->downstream_ == nullptr
        && this->objectName_ == nullptr && this->objectType_ == nullptr && this->upstream_ == nullptr; };
      // downstream Field Functions 
      bool hasDownstream() const { return this->downstream_ != nullptr;};
      void deleteDownstream() { this->downstream_ = nullptr;};
      inline const vector<Data::Downstream> & getDownstream() const { DARABONBA_PTR_GET_CONST(downstream_, vector<Data::Downstream>) };
      inline vector<Data::Downstream> getDownstream() { DARABONBA_PTR_GET(downstream_, vector<Data::Downstream>) };
      inline Data& setDownstream(const vector<Data::Downstream> & downstream) { DARABONBA_PTR_SET_VALUE(downstream_, downstream) };
      inline Data& setDownstream(vector<Data::Downstream> && downstream) { DARABONBA_PTR_SET_RVALUE(downstream_, downstream) };


      // objectName Field Functions 
      bool hasObjectName() const { return this->objectName_ != nullptr;};
      void deleteObjectName() { this->objectName_ = nullptr;};
      inline string getObjectName() const { DARABONBA_PTR_GET_DEFAULT(objectName_, "") };
      inline Data& setObjectName(string objectName) { DARABONBA_PTR_SET_VALUE(objectName_, objectName) };


      // objectType Field Functions 
      bool hasObjectType() const { return this->objectType_ != nullptr;};
      void deleteObjectType() { this->objectType_ = nullptr;};
      inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
      inline Data& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


      // upstream Field Functions 
      bool hasUpstream() const { return this->upstream_ != nullptr;};
      void deleteUpstream() { this->upstream_ = nullptr;};
      inline const vector<Data::Upstream> & getUpstream() const { DARABONBA_PTR_GET_CONST(upstream_, vector<Data::Upstream>) };
      inline vector<Data::Upstream> getUpstream() { DARABONBA_PTR_GET(upstream_, vector<Data::Upstream>) };
      inline Data& setUpstream(const vector<Data::Upstream> & upstream) { DARABONBA_PTR_SET_VALUE(upstream_, upstream) };
      inline Data& setUpstream(vector<Data::Upstream> && upstream) { DARABONBA_PTR_SET_RVALUE(upstream_, upstream) };


    protected:
      // The list of direct downstream relationships. The source object of each relationship is the object queried in this request.
      shared_ptr<vector<Data::Downstream>> downstream_ {};
      // The canonical physical identifier of the lineage object queried in this request.
      shared_ptr<string> objectName_ {};
      // The object type. TABLE indicates a table, TABLE_COLUMN indicates a column in a table, VIEW indicates a view, and VIEW_COLUMN indicates a column in a view.
      shared_ptr<string> objectType_ {};
      // The list of direct upstream relationships. The target object of each relationship is the object queried in this request.
      shared_ptr<vector<Data::Upstream>> upstream_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetLineageEdgesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetLineageEdgesResponseBody::Data) };
    inline GetLineageEdgesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetLineageEdgesResponseBody::Data) };
    inline GetLineageEdgesResponseBody& setData(const GetLineageEdgesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetLineageEdgesResponseBody& setData(GetLineageEdgesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetLineageEdgesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The lineage relationships of the current object and its direct upstream and downstream objects.
    shared_ptr<GetLineageEdgesResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
