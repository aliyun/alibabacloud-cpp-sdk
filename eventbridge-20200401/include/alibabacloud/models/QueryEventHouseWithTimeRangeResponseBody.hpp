// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYEVENTHOUSEWITHTIMERANGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYEVENTHOUSEWITHTIMERANGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/Row.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class QueryEventHouseWithTimeRangeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryEventHouseWithTimeRangeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, QueryEventHouseWithTimeRangeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    QueryEventHouseWithTimeRangeResponseBody() = default ;
    QueryEventHouseWithTimeRangeResponseBody(const QueryEventHouseWithTimeRangeResponseBody &) = default ;
    QueryEventHouseWithTimeRangeResponseBody(QueryEventHouseWithTimeRangeResponseBody &&) = default ;
    QueryEventHouseWithTimeRangeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryEventHouseWithTimeRangeResponseBody() = default ;
    QueryEventHouseWithTimeRangeResponseBody& operator=(const QueryEventHouseWithTimeRangeResponseBody &) = default ;
    QueryEventHouseWithTimeRangeResponseBody& operator=(QueryEventHouseWithTimeRangeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Rows, rows_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Rows, rows_);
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
      virtual bool empty() const override { return this->rows_ == nullptr
        && this->total_ == nullptr; };
      // rows Field Functions 
      bool hasRows() const { return this->rows_ != nullptr;};
      void deleteRows() { this->rows_ = nullptr;};
      inline const vector<Row> & getRows() const { DARABONBA_PTR_GET_CONST(rows_, vector<Row>) };
      inline vector<Row> getRows() { DARABONBA_PTR_GET(rows_, vector<Row>) };
      inline Data& setRows(const vector<Row> & rows) { DARABONBA_PTR_SET_VALUE(rows_, rows) };
      inline Data& setRows(vector<Row> && rows) { DARABONBA_PTR_SET_RVALUE(rows_, rows) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
      inline Data& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The list of result rows returned by the SQL query.
      shared_ptr<vector<Row>> rows_ {};
      // The number of result rows actually returned by the query.
      shared_ptr<int32_t> total_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline QueryEventHouseWithTimeRangeResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const QueryEventHouseWithTimeRangeResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, QueryEventHouseWithTimeRangeResponseBody::Data) };
    inline QueryEventHouseWithTimeRangeResponseBody::Data getData() { DARABONBA_PTR_GET(data_, QueryEventHouseWithTimeRangeResponseBody::Data) };
    inline QueryEventHouseWithTimeRangeResponseBody& setData(const QueryEventHouseWithTimeRangeResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline QueryEventHouseWithTimeRangeResponseBody& setData(QueryEventHouseWithTimeRangeResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline QueryEventHouseWithTimeRangeResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryEventHouseWithTimeRangeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline QueryEventHouseWithTimeRangeResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The return code of the operation. Success indicates a successful call. Other values indicate specific error codes.
    shared_ptr<string> code_ {};
    // The structured result data returned by the SQL query.
    shared_ptr<QueryEventHouseWithTimeRangeResponseBody::Data> data_ {};
    // A success message if the call succeeds, or a specific error message if the call fails.
    shared_ptr<string> message_ {};
    // The unique ID of the request. You can use this ID for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. A value of true indicates success. A value of false indicates failure.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
