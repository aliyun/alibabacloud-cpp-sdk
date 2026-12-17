// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHUPDATEAPPDATABASERECORDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_BATCHUPDATEAPPDATABASERECORDSRESPONSEBODY_HPP_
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
  class BatchUpdateAppDatabaseRecordsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchUpdateAppDatabaseRecordsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, BatchUpdateAppDatabaseRecordsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    BatchUpdateAppDatabaseRecordsResponseBody() = default ;
    BatchUpdateAppDatabaseRecordsResponseBody(const BatchUpdateAppDatabaseRecordsResponseBody &) = default ;
    BatchUpdateAppDatabaseRecordsResponseBody(BatchUpdateAppDatabaseRecordsResponseBody &&) = default ;
    BatchUpdateAppDatabaseRecordsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchUpdateAppDatabaseRecordsResponseBody() = default ;
    BatchUpdateAppDatabaseRecordsResponseBody& operator=(const BatchUpdateAppDatabaseRecordsResponseBody &) = default ;
    BatchUpdateAppDatabaseRecordsResponseBody& operator=(BatchUpdateAppDatabaseRecordsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AffectedCount, affectedCount_);
        DARABONBA_PTR_TO_JSON(FailedItems, failedItems_);
        DARABONBA_PTR_TO_JSON(UpdatedIds, updatedIds_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AffectedCount, affectedCount_);
        DARABONBA_PTR_FROM_JSON(FailedItems, failedItems_);
        DARABONBA_PTR_FROM_JSON(UpdatedIds, updatedIds_);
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
      virtual bool empty() const override { return this->affectedCount_ == nullptr
        && this->failedItems_ == nullptr && this->updatedIds_ == nullptr; };
      // affectedCount Field Functions 
      bool hasAffectedCount() const { return this->affectedCount_ != nullptr;};
      void deleteAffectedCount() { this->affectedCount_ = nullptr;};
      inline int32_t getAffectedCount() const { DARABONBA_PTR_GET_DEFAULT(affectedCount_, 0) };
      inline Data& setAffectedCount(int32_t affectedCount) { DARABONBA_PTR_SET_VALUE(affectedCount_, affectedCount) };


      // failedItems Field Functions 
      bool hasFailedItems() const { return this->failedItems_ != nullptr;};
      void deleteFailedItems() { this->failedItems_ = nullptr;};
      inline const vector<Darabonba::Json> & getFailedItems() const { DARABONBA_PTR_GET_CONST(failedItems_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getFailedItems() { DARABONBA_PTR_GET(failedItems_, vector<Darabonba::Json>) };
      inline Data& setFailedItems(const vector<Darabonba::Json> & failedItems) { DARABONBA_PTR_SET_VALUE(failedItems_, failedItems) };
      inline Data& setFailedItems(vector<Darabonba::Json> && failedItems) { DARABONBA_PTR_SET_RVALUE(failedItems_, failedItems) };


      // updatedIds Field Functions 
      bool hasUpdatedIds() const { return this->updatedIds_ != nullptr;};
      void deleteUpdatedIds() { this->updatedIds_ = nullptr;};
      inline const vector<string> & getUpdatedIds() const { DARABONBA_PTR_GET_CONST(updatedIds_, vector<string>) };
      inline vector<string> getUpdatedIds() { DARABONBA_PTR_GET(updatedIds_, vector<string>) };
      inline Data& setUpdatedIds(const vector<string> & updatedIds) { DARABONBA_PTR_SET_VALUE(updatedIds_, updatedIds) };
      inline Data& setUpdatedIds(vector<string> && updatedIds) { DARABONBA_PTR_SET_RVALUE(updatedIds_, updatedIds) };


    protected:
      // The number of records that were successfully updated.
      shared_ptr<int32_t> affectedCount_ {};
      // The list of records that failed to update, including the original sequence number, record identifier, and failure cause.
      shared_ptr<vector<Darabonba::Json>> failedItems_ {};
      // The UUIDs of the records that were successfully updated.
      shared_ptr<vector<string>> updatedIds_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline BatchUpdateAppDatabaseRecordsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const BatchUpdateAppDatabaseRecordsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, BatchUpdateAppDatabaseRecordsResponseBody::Data) };
    inline BatchUpdateAppDatabaseRecordsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, BatchUpdateAppDatabaseRecordsResponseBody::Data) };
    inline BatchUpdateAppDatabaseRecordsResponseBody& setData(const BatchUpdateAppDatabaseRecordsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline BatchUpdateAppDatabaseRecordsResponseBody& setData(BatchUpdateAppDatabaseRecordsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline BatchUpdateAppDatabaseRecordsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline BatchUpdateAppDatabaseRecordsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline BatchUpdateAppDatabaseRecordsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code returned when the request fails.
    shared_ptr<string> code_ {};
    // The results of the batch update of site content records.
    shared_ptr<BatchUpdateAppDatabaseRecordsResponseBody::Data> data_ {};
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
