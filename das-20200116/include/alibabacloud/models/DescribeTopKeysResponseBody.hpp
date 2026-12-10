// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBETOPKEYSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBETOPKEYSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DAS20200116
{
namespace Models
{
  class DescribeTopKeysResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeTopKeysResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeTopKeysResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeTopKeysResponseBody() = default ;
    DescribeTopKeysResponseBody(const DescribeTopKeysResponseBody &) = default ;
    DescribeTopKeysResponseBody(DescribeTopKeysResponseBody &&) = default ;
    DescribeTopKeysResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeTopKeysResponseBody() = default ;
    DescribeTopKeysResponseBody& operator=(const DescribeTopKeysResponseBody &) = default ;
    DescribeTopKeysResponseBody& operator=(DescribeTopKeysResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(List, list_);
        DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(List, list_);
        DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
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
      class List : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const List& obj) { 
          DARABONBA_PTR_TO_JSON(BlocksRead, blocksRead_);
          DARABONBA_PTR_TO_JSON(ClientAddress, clientAddress_);
          DARABONBA_PTR_TO_JSON(ClientVersion, clientVersion_);
          DARABONBA_PTR_TO_JSON(ExecuteTime, executeTime_);
          DARABONBA_PTR_TO_JSON(Method, method_);
          DARABONBA_PTR_TO_JSON(Operation, operation_);
          DARABONBA_PTR_TO_JSON(OriginTime, originTime_);
          DARABONBA_PTR_TO_JSON(PrimaryKeys, primaryKeys_);
          DARABONBA_PTR_TO_JSON(Qps, qps_);
          DARABONBA_PTR_TO_JSON(Request, request_);
          DARABONBA_PTR_TO_JSON(RowKey, rowKey_);
          DARABONBA_PTR_TO_JSON(Rt, rt_);
          DARABONBA_PTR_TO_JSON(TableName, tableName_);
          DARABONBA_PTR_TO_JSON(Throughput, throughput_);
        };
        friend void from_json(const Darabonba::Json& j, List& obj) { 
          DARABONBA_PTR_FROM_JSON(BlocksRead, blocksRead_);
          DARABONBA_PTR_FROM_JSON(ClientAddress, clientAddress_);
          DARABONBA_PTR_FROM_JSON(ClientVersion, clientVersion_);
          DARABONBA_PTR_FROM_JSON(ExecuteTime, executeTime_);
          DARABONBA_PTR_FROM_JSON(Method, method_);
          DARABONBA_PTR_FROM_JSON(Operation, operation_);
          DARABONBA_PTR_FROM_JSON(OriginTime, originTime_);
          DARABONBA_PTR_FROM_JSON(PrimaryKeys, primaryKeys_);
          DARABONBA_PTR_FROM_JSON(Qps, qps_);
          DARABONBA_PTR_FROM_JSON(Request, request_);
          DARABONBA_PTR_FROM_JSON(RowKey, rowKey_);
          DARABONBA_PTR_FROM_JSON(Rt, rt_);
          DARABONBA_PTR_FROM_JSON(TableName, tableName_);
          DARABONBA_PTR_FROM_JSON(Throughput, throughput_);
        };
        List() = default ;
        List(const List &) = default ;
        List(List &&) = default ;
        List(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~List() = default ;
        List& operator=(const List &) = default ;
        List& operator=(List &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->blocksRead_ == nullptr
        && this->clientAddress_ == nullptr && this->clientVersion_ == nullptr && this->executeTime_ == nullptr && this->method_ == nullptr && this->operation_ == nullptr
        && this->originTime_ == nullptr && this->primaryKeys_ == nullptr && this->qps_ == nullptr && this->request_ == nullptr && this->rowKey_ == nullptr
        && this->rt_ == nullptr && this->tableName_ == nullptr && this->throughput_ == nullptr; };
        // blocksRead Field Functions 
        bool hasBlocksRead() const { return this->blocksRead_ != nullptr;};
        void deleteBlocksRead() { this->blocksRead_ = nullptr;};
        inline int64_t getBlocksRead() const { DARABONBA_PTR_GET_DEFAULT(blocksRead_, 0L) };
        inline List& setBlocksRead(int64_t blocksRead) { DARABONBA_PTR_SET_VALUE(blocksRead_, blocksRead) };


        // clientAddress Field Functions 
        bool hasClientAddress() const { return this->clientAddress_ != nullptr;};
        void deleteClientAddress() { this->clientAddress_ = nullptr;};
        inline string getClientAddress() const { DARABONBA_PTR_GET_DEFAULT(clientAddress_, "") };
        inline List& setClientAddress(string clientAddress) { DARABONBA_PTR_SET_VALUE(clientAddress_, clientAddress) };


        // clientVersion Field Functions 
        bool hasClientVersion() const { return this->clientVersion_ != nullptr;};
        void deleteClientVersion() { this->clientVersion_ = nullptr;};
        inline string getClientVersion() const { DARABONBA_PTR_GET_DEFAULT(clientVersion_, "") };
        inline List& setClientVersion(string clientVersion) { DARABONBA_PTR_SET_VALUE(clientVersion_, clientVersion) };


        // executeTime Field Functions 
        bool hasExecuteTime() const { return this->executeTime_ != nullptr;};
        void deleteExecuteTime() { this->executeTime_ = nullptr;};
        inline string getExecuteTime() const { DARABONBA_PTR_GET_DEFAULT(executeTime_, "") };
        inline List& setExecuteTime(string executeTime) { DARABONBA_PTR_SET_VALUE(executeTime_, executeTime) };


        // method Field Functions 
        bool hasMethod() const { return this->method_ != nullptr;};
        void deleteMethod() { this->method_ = nullptr;};
        inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
        inline List& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


        // operation Field Functions 
        bool hasOperation() const { return this->operation_ != nullptr;};
        void deleteOperation() { this->operation_ = nullptr;};
        inline string getOperation() const { DARABONBA_PTR_GET_DEFAULT(operation_, "") };
        inline List& setOperation(string operation) { DARABONBA_PTR_SET_VALUE(operation_, operation) };


        // originTime Field Functions 
        bool hasOriginTime() const { return this->originTime_ != nullptr;};
        void deleteOriginTime() { this->originTime_ = nullptr;};
        inline int64_t getOriginTime() const { DARABONBA_PTR_GET_DEFAULT(originTime_, 0L) };
        inline List& setOriginTime(int64_t originTime) { DARABONBA_PTR_SET_VALUE(originTime_, originTime) };


        // primaryKeys Field Functions 
        bool hasPrimaryKeys() const { return this->primaryKeys_ != nullptr;};
        void deletePrimaryKeys() { this->primaryKeys_ = nullptr;};
        inline string getPrimaryKeys() const { DARABONBA_PTR_GET_DEFAULT(primaryKeys_, "") };
        inline List& setPrimaryKeys(string primaryKeys) { DARABONBA_PTR_SET_VALUE(primaryKeys_, primaryKeys) };


        // qps Field Functions 
        bool hasQps() const { return this->qps_ != nullptr;};
        void deleteQps() { this->qps_ = nullptr;};
        inline double getQps() const { DARABONBA_PTR_GET_DEFAULT(qps_, 0.0) };
        inline List& setQps(double qps) { DARABONBA_PTR_SET_VALUE(qps_, qps) };


        // request Field Functions 
        bool hasRequest() const { return this->request_ != nullptr;};
        void deleteRequest() { this->request_ = nullptr;};
        inline string getRequest() const { DARABONBA_PTR_GET_DEFAULT(request_, "") };
        inline List& setRequest(string request) { DARABONBA_PTR_SET_VALUE(request_, request) };


        // rowKey Field Functions 
        bool hasRowKey() const { return this->rowKey_ != nullptr;};
        void deleteRowKey() { this->rowKey_ = nullptr;};
        inline string getRowKey() const { DARABONBA_PTR_GET_DEFAULT(rowKey_, "") };
        inline List& setRowKey(string rowKey) { DARABONBA_PTR_SET_VALUE(rowKey_, rowKey) };


        // rt Field Functions 
        bool hasRt() const { return this->rt_ != nullptr;};
        void deleteRt() { this->rt_ = nullptr;};
        inline double getRt() const { DARABONBA_PTR_GET_DEFAULT(rt_, 0.0) };
        inline List& setRt(double rt) { DARABONBA_PTR_SET_VALUE(rt_, rt) };


        // tableName Field Functions 
        bool hasTableName() const { return this->tableName_ != nullptr;};
        void deleteTableName() { this->tableName_ = nullptr;};
        inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
        inline List& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


        // throughput Field Functions 
        bool hasThroughput() const { return this->throughput_ != nullptr;};
        void deleteThroughput() { this->throughput_ = nullptr;};
        inline double getThroughput() const { DARABONBA_PTR_GET_DEFAULT(throughput_, 0.0) };
        inline List& setThroughput(double throughput) { DARABONBA_PTR_SET_VALUE(throughput_, throughput) };


      protected:
        // The number of data blocks read by the big call detail.
        shared_ptr<int64_t> blocksRead_ {};
        // The client address of the big call detail.
        shared_ptr<string> clientAddress_ {};
        // The client version of the big call detail.
        shared_ptr<string> clientVersion_ {};
        // The UTC time string of the time when the event occurred. The format follows RFC 3339, such as 2026-12-06T10:13:20Z.
        shared_ptr<string> executeTime_ {};
        // The request method of the big call detail.
        shared_ptr<string> method_ {};
        // The operation type of the hotkey detail.
        shared_ptr<string> operation_ {};
        // The time when the event occurred. It is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> originTime_ {};
        // The primary key-value information of the hotkey detail.
        shared_ptr<string> primaryKeys_ {};
        // The number of accesses per second for the hotkey detail.
        shared_ptr<double> qps_ {};
        // The request content of the big call detail.
        shared_ptr<string> request_ {};
        // The row primary key value of the hotkey detail. This field is not returned for big call details.
        shared_ptr<string> rowKey_ {};
        // The response time of the hotkey detail, in milliseconds.
        shared_ptr<double> rt_ {};
        // The name of the data table, in the format of namespace.table.
        shared_ptr<string> tableName_ {};
        // The throughput of the hotkey detail, in KB/s.
        shared_ptr<double> throughput_ {};
      };

      virtual bool empty() const override { return this->list_ == nullptr
        && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->total_ == nullptr; };
      // list Field Functions 
      bool hasList() const { return this->list_ != nullptr;};
      void deleteList() { this->list_ = nullptr;};
      inline const vector<Data::List> & getList() const { DARABONBA_PTR_GET_CONST(list_, vector<Data::List>) };
      inline vector<Data::List> getList() { DARABONBA_PTR_GET(list_, vector<Data::List>) };
      inline Data& setList(const vector<Data::List> & list) { DARABONBA_PTR_SET_VALUE(list_, list) };
      inline Data& setList(vector<Data::List> && list) { DARABONBA_PTR_SET_RVALUE(list_, list) };


      // pageNo Field Functions 
      bool hasPageNo() const { return this->pageNo_ != nullptr;};
      void deletePageNo() { this->pageNo_ = nullptr;};
      inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
      inline Data& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
      inline Data& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The detail list, sorted in descending order of the time when the events occurred.
      shared_ptr<vector<Data::List>> list_ {};
      // The current page number.
      shared_ptr<int32_t> pageNo_ {};
      // The number of entries returned on each page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of details that meet the filter conditions.
      shared_ptr<int32_t> total_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeTopKeysResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeTopKeysResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeTopKeysResponseBody::Data) };
    inline DescribeTopKeysResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeTopKeysResponseBody::Data) };
    inline DescribeTopKeysResponseBody& setData(const DescribeTopKeysResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeTopKeysResponseBody& setData(DescribeTopKeysResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeTopKeysResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeTopKeysResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline string getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, "") };
    inline DescribeTopKeysResponseBody& setSuccess(string success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code.
    shared_ptr<string> code_ {};
    // The TopKey detail query result, which includes the total number of entries, pagination information, and the detail list.
    shared_ptr<DescribeTopKeysResponseBody::Data> data_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID, which is used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. The value is true if the request is successful.
    shared_ptr<string> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DAS20200116
#endif
