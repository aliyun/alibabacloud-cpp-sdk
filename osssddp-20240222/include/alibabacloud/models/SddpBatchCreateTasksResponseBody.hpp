// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPBATCHCREATETASKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPBATCHCREATETASKSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpBatchCreateTasksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpBatchCreateTasksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FailedCount, failedCount_);
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SuccessCount, successCount_);
    };
    friend void from_json(const Darabonba::Json& j, SddpBatchCreateTasksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FailedCount, failedCount_);
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SuccessCount, successCount_);
    };
    SddpBatchCreateTasksResponseBody() = default ;
    SddpBatchCreateTasksResponseBody(const SddpBatchCreateTasksResponseBody &) = default ;
    SddpBatchCreateTasksResponseBody(SddpBatchCreateTasksResponseBody &&) = default ;
    SddpBatchCreateTasksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpBatchCreateTasksResponseBody() = default ;
    SddpBatchCreateTasksResponseBody& operator=(const SddpBatchCreateTasksResponseBody &) = default ;
    SddpBatchCreateTasksResponseBody& operator=(SddpBatchCreateTasksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
        DARABONBA_PTR_TO_JSON(Code, code_);
        DARABONBA_PTR_TO_JSON(Message, message_);
        DARABONBA_PTR_TO_JSON(Success, success_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
        DARABONBA_PTR_FROM_JSON(Code, code_);
        DARABONBA_PTR_FROM_JSON(Message, message_);
        DARABONBA_PTR_FROM_JSON(Success, success_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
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
      virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->code_ == nullptr && this->message_ == nullptr && this->success_ == nullptr && this->taskId_ == nullptr; };
      // bucketName Field Functions 
      bool hasBucketName() const { return this->bucketName_ != nullptr;};
      void deleteBucketName() { this->bucketName_ = nullptr;};
      inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
      inline Items& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Items& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Items& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // success Field Functions 
      bool hasSuccess() const { return this->success_ != nullptr;};
      void deleteSuccess() { this->success_ = nullptr;};
      inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
      inline Items& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline int64_t getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, 0L) };
      inline Items& setTaskId(int64_t taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    protected:
      // The name of the OSS bucket.
      shared_ptr<string> bucketName_ {};
      // The error code returned when the bucket fails to be processed.
      shared_ptr<string> code_ {};
      // The error message returned when the bucket fails to be processed.
      shared_ptr<string> message_ {};
      // Indicates whether the bucket was successfully processed. A value of true indicates that a task ID is returned. A value of false indicates that the processing failed.
      shared_ptr<bool> success_ {};
      // The task ID returned when the processing is successful. You can use it to query or manage the task for the bucket.
      shared_ptr<int64_t> taskId_ {};
    };

    virtual bool empty() const override { return this->failedCount_ == nullptr
        && this->items_ == nullptr && this->requestId_ == nullptr && this->successCount_ == nullptr; };
    // failedCount Field Functions 
    bool hasFailedCount() const { return this->failedCount_ != nullptr;};
    void deleteFailedCount() { this->failedCount_ = nullptr;};
    inline int32_t getFailedCount() const { DARABONBA_PTR_GET_DEFAULT(failedCount_, 0) };
    inline SddpBatchCreateTasksResponseBody& setFailedCount(int32_t failedCount) { DARABONBA_PTR_SET_VALUE(failedCount_, failedCount) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<SddpBatchCreateTasksResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<SddpBatchCreateTasksResponseBody::Items>) };
    inline vector<SddpBatchCreateTasksResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<SddpBatchCreateTasksResponseBody::Items>) };
    inline SddpBatchCreateTasksResponseBody& setItems(const vector<SddpBatchCreateTasksResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline SddpBatchCreateTasksResponseBody& setItems(vector<SddpBatchCreateTasksResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpBatchCreateTasksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // successCount Field Functions 
    bool hasSuccessCount() const { return this->successCount_ != nullptr;};
    void deleteSuccessCount() { this->successCount_ = nullptr;};
    inline int32_t getSuccessCount() const { DARABONBA_PTR_GET_DEFAULT(successCount_, 0) };
    inline SddpBatchCreateTasksResponseBody& setSuccessCount(int32_t successCount) { DARABONBA_PTR_SET_VALUE(successCount_, successCount) };


  protected:
    // The number of buckets for which task creation failed.
    shared_ptr<int32_t> failedCount_ {};
    // The processing results of each bucket, returned in the same order as the input in BucketList.
    shared_ptr<vector<SddpBatchCreateTasksResponseBody::Items>> items_ {};
    // The unique identifier of the request, which can be used to query the call history.
    shared_ptr<string> requestId_ {};
    // The number of buckets that were successfully processed, including buckets for which an existing task ID is returned.
    shared_ptr<int32_t> successCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
