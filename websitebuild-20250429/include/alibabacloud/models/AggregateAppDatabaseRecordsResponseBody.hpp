// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGGREGATEAPPDATABASERECORDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_AGGREGATEAPPDATABASERECORDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class AggregateAppDatabaseRecordsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AggregateAppDatabaseRecordsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, AggregateAppDatabaseRecordsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    AggregateAppDatabaseRecordsResponseBody() = default ;
    AggregateAppDatabaseRecordsResponseBody(const AggregateAppDatabaseRecordsResponseBody &) = default ;
    AggregateAppDatabaseRecordsResponseBody(AggregateAppDatabaseRecordsResponseBody &&) = default ;
    AggregateAppDatabaseRecordsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AggregateAppDatabaseRecordsResponseBody() = default ;
    AggregateAppDatabaseRecordsResponseBody& operator=(const AggregateAppDatabaseRecordsResponseBody &) = default ;
    AggregateAppDatabaseRecordsResponseBody& operator=(AggregateAppDatabaseRecordsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Rows, rows_);
        DARABONBA_PTR_TO_JSON(Specs, specs_);
        DARABONBA_PTR_TO_JSON(Values, values_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Rows, rows_);
        DARABONBA_PTR_FROM_JSON(Specs, specs_);
        DARABONBA_PTR_FROM_JSON(Values, values_);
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
        && this->specs_ == nullptr && this->values_ == nullptr; };
      // rows Field Functions 
      bool hasRows() const { return this->rows_ != nullptr;};
      void deleteRows() { this->rows_ = nullptr;};
      inline const vector<Darabonba::Json> & getRows() const { DARABONBA_PTR_GET_CONST(rows_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getRows() { DARABONBA_PTR_GET(rows_, vector<Darabonba::Json>) };
      inline Data& setRows(const vector<Darabonba::Json> & rows) { DARABONBA_PTR_SET_VALUE(rows_, rows) };
      inline Data& setRows(vector<Darabonba::Json> && rows) { DARABONBA_PTR_SET_RVALUE(rows_, rows) };


      // specs Field Functions 
      bool hasSpecs() const { return this->specs_ != nullptr;};
      void deleteSpecs() { this->specs_ = nullptr;};
      inline const vector<Darabonba::Json> & getSpecs() const { DARABONBA_PTR_GET_CONST(specs_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getSpecs() { DARABONBA_PTR_GET(specs_, vector<Darabonba::Json>) };
      inline Data& setSpecs(const vector<Darabonba::Json> & specs) { DARABONBA_PTR_SET_VALUE(specs_, specs) };
      inline Data& setSpecs(vector<Darabonba::Json> && specs) { DARABONBA_PTR_SET_RVALUE(specs_, specs) };


      // values Field Functions 
      bool hasValues() const { return this->values_ != nullptr;};
      void deleteValues() { this->values_ = nullptr;};
      inline const vector<Darabonba::Json> & getValues() const { DARABONBA_PTR_GET_CONST(values_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getValues() { DARABONBA_PTR_GET(values_, vector<Darabonba::Json>) };
      inline Data& setValues(const vector<Darabonba::Json> & values) { DARABONBA_PTR_SET_VALUE(values_, values) };
      inline Data& setValues(vector<Darabonba::Json> && values) { DARABONBA_PTR_SET_RVALUE(values_, values) };


    protected:
      // The grouping and aggregation results. Each row contains the grouping fields and the metrics named by the Alias parameter.
      shared_ptr<vector<Darabonba::Json>> rows_ {};
      // The list of available values summarized by product specification name.
      shared_ptr<vector<Darabonba::Json>> specs_ {};
      // The list of distinct values for the specified field.
      shared_ptr<vector<Darabonba::Json>> values_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline AggregateAppDatabaseRecordsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const AggregateAppDatabaseRecordsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, AggregateAppDatabaseRecordsResponseBody::Data) };
    inline AggregateAppDatabaseRecordsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, AggregateAppDatabaseRecordsResponseBody::Data) };
    inline AggregateAppDatabaseRecordsResponseBody& setData(const AggregateAppDatabaseRecordsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline AggregateAppDatabaseRecordsResponseBody& setData(AggregateAppDatabaseRecordsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline AggregateAppDatabaseRecordsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AggregateAppDatabaseRecordsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline AggregateAppDatabaseRecordsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code returned when the request fails.
    shared_ptr<string> code_ {};
    // The aggregation results of the site content records.
    shared_ptr<AggregateAppDatabaseRecordsResponseBody::Data> data_ {};
    // The error message returned when the request fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request. You can use this ID to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful. For batch operations, also check the processing result of each record.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
