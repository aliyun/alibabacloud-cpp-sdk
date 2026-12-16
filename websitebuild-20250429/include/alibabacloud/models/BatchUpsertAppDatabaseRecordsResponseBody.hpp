// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHUPSERTAPPDATABASERECORDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_BATCHUPSERTAPPDATABASERECORDSRESPONSEBODY_HPP_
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
  class BatchUpsertAppDatabaseRecordsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchUpsertAppDatabaseRecordsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, BatchUpsertAppDatabaseRecordsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    BatchUpsertAppDatabaseRecordsResponseBody() = default ;
    BatchUpsertAppDatabaseRecordsResponseBody(const BatchUpsertAppDatabaseRecordsResponseBody &) = default ;
    BatchUpsertAppDatabaseRecordsResponseBody(BatchUpsertAppDatabaseRecordsResponseBody &&) = default ;
    BatchUpsertAppDatabaseRecordsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchUpsertAppDatabaseRecordsResponseBody() = default ;
    BatchUpsertAppDatabaseRecordsResponseBody& operator=(const BatchUpsertAppDatabaseRecordsResponseBody &) = default ;
    BatchUpsertAppDatabaseRecordsResponseBody& operator=(BatchUpsertAppDatabaseRecordsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(FailedCount, failedCount_);
        DARABONBA_PTR_TO_JSON(Results, results_);
        DARABONBA_PTR_TO_JSON(SkippedCount, skippedCount_);
        DARABONBA_PTR_TO_JSON(SuccessCount, successCount_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(FailedCount, failedCount_);
        DARABONBA_PTR_FROM_JSON(Results, results_);
        DARABONBA_PTR_FROM_JSON(SkippedCount, skippedCount_);
        DARABONBA_PTR_FROM_JSON(SuccessCount, successCount_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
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
      virtual bool empty() const override { return this->failedCount_ == nullptr
        && this->results_ == nullptr && this->skippedCount_ == nullptr && this->successCount_ == nullptr && this->totalCount_ == nullptr; };
      // failedCount Field Functions 
      bool hasFailedCount() const { return this->failedCount_ != nullptr;};
      void deleteFailedCount() { this->failedCount_ = nullptr;};
      inline int32_t getFailedCount() const { DARABONBA_PTR_GET_DEFAULT(failedCount_, 0) };
      inline Data& setFailedCount(int32_t failedCount) { DARABONBA_PTR_SET_VALUE(failedCount_, failedCount) };


      // results Field Functions 
      bool hasResults() const { return this->results_ != nullptr;};
      void deleteResults() { this->results_ = nullptr;};
      inline const vector<Darabonba::Json> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getResults() { DARABONBA_PTR_GET(results_, vector<Darabonba::Json>) };
      inline Data& setResults(const vector<Darabonba::Json> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
      inline Data& setResults(vector<Darabonba::Json> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


      // skippedCount Field Functions 
      bool hasSkippedCount() const { return this->skippedCount_ != nullptr;};
      void deleteSkippedCount() { this->skippedCount_ = nullptr;};
      inline int32_t getSkippedCount() const { DARABONBA_PTR_GET_DEFAULT(skippedCount_, 0) };
      inline Data& setSkippedCount(int32_t skippedCount) { DARABONBA_PTR_SET_VALUE(skippedCount_, skippedCount) };


      // successCount Field Functions 
      bool hasSuccessCount() const { return this->successCount_ != nullptr;};
      void deleteSuccessCount() { this->successCount_ = nullptr;};
      inline int32_t getSuccessCount() const { DARABONBA_PTR_GET_DEFAULT(successCount_, 0) };
      inline Data& setSuccessCount(int32_t successCount) { DARABONBA_PTR_SET_VALUE(successCount_, successCount) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Data& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The number of records that failed to be processed.
      shared_ptr<int32_t> failedCount_ {};
      // The processing results of individual records. Locate the input record by the original sequence number and determine whether it was successful based on the status.
      shared_ptr<vector<Darabonba::Json>> results_ {};
      // The number of records skipped according to the processing strategy.
      shared_ptr<int32_t> skippedCount_ {};
      // The number of records that were successfully created or updated.
      shared_ptr<int32_t> successCount_ {};
      // The total number of records submitted in this batch.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline BatchUpsertAppDatabaseRecordsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const BatchUpsertAppDatabaseRecordsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, BatchUpsertAppDatabaseRecordsResponseBody::Data) };
    inline BatchUpsertAppDatabaseRecordsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, BatchUpsertAppDatabaseRecordsResponseBody::Data) };
    inline BatchUpsertAppDatabaseRecordsResponseBody& setData(const BatchUpsertAppDatabaseRecordsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline BatchUpsertAppDatabaseRecordsResponseBody& setData(BatchUpsertAppDatabaseRecordsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline BatchUpsertAppDatabaseRecordsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline BatchUpsertAppDatabaseRecordsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline BatchUpsertAppDatabaseRecordsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code returned when the request fails.
    shared_ptr<string> code_ {};
    // The results of batch creating or updating site content records.
    shared_ptr<BatchUpsertAppDatabaseRecordsResponseBody::Data> data_ {};
    // The error message returned when the request fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, which can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful. For batch operations, also check the processing result of each record.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
