// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEMBODIEDOPERATORTASKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTEMBODIEDOPERATORTASKSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ListEmbodiedOperatorTasksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEmbodiedOperatorTasksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListEmbodiedOperatorTasksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListEmbodiedOperatorTasksResponseBody() = default ;
    ListEmbodiedOperatorTasksResponseBody(const ListEmbodiedOperatorTasksResponseBody &) = default ;
    ListEmbodiedOperatorTasksResponseBody(ListEmbodiedOperatorTasksResponseBody &&) = default ;
    ListEmbodiedOperatorTasksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEmbodiedOperatorTasksResponseBody() = default ;
    ListEmbodiedOperatorTasksResponseBody& operator=(const ListEmbodiedOperatorTasksResponseBody &) = default ;
    ListEmbodiedOperatorTasksResponseBody& operator=(ListEmbodiedOperatorTasksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(CancelRequested, cancelRequested_);
        DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(OperatorId, operatorId_);
        DARABONBA_PTR_TO_JSON(ResolvedVersion, resolvedVersion_);
        DARABONBA_PTR_TO_JSON(ResultStatus, resultStatus_);
        DARABONBA_PTR_TO_JSON(State, state_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(CancelRequested, cancelRequested_);
        DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(OperatorId, operatorId_);
        DARABONBA_PTR_FROM_JSON(ResolvedVersion, resolvedVersion_);
        DARABONBA_PTR_FROM_JSON(ResultStatus, resultStatus_);
        DARABONBA_PTR_FROM_JSON(State, state_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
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
      virtual bool empty() const override { return this->cancelRequested_ == nullptr
        && this->createdAt_ == nullptr && this->errorCode_ == nullptr && this->name_ == nullptr && this->operatorId_ == nullptr && this->resolvedVersion_ == nullptr
        && this->resultStatus_ == nullptr && this->state_ == nullptr && this->taskId_ == nullptr && this->updatedAt_ == nullptr; };
      // cancelRequested Field Functions 
      bool hasCancelRequested() const { return this->cancelRequested_ != nullptr;};
      void deleteCancelRequested() { this->cancelRequested_ = nullptr;};
      inline bool getCancelRequested() const { DARABONBA_PTR_GET_DEFAULT(cancelRequested_, false) };
      inline Items& setCancelRequested(bool cancelRequested) { DARABONBA_PTR_SET_VALUE(cancelRequested_, cancelRequested) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
      inline Items& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // errorCode Field Functions 
      bool hasErrorCode() const { return this->errorCode_ != nullptr;};
      void deleteErrorCode() { this->errorCode_ = nullptr;};
      inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
      inline Items& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // operatorId Field Functions 
      bool hasOperatorId() const { return this->operatorId_ != nullptr;};
      void deleteOperatorId() { this->operatorId_ = nullptr;};
      inline string getOperatorId() const { DARABONBA_PTR_GET_DEFAULT(operatorId_, "") };
      inline Items& setOperatorId(string operatorId) { DARABONBA_PTR_SET_VALUE(operatorId_, operatorId) };


      // resolvedVersion Field Functions 
      bool hasResolvedVersion() const { return this->resolvedVersion_ != nullptr;};
      void deleteResolvedVersion() { this->resolvedVersion_ = nullptr;};
      inline string getResolvedVersion() const { DARABONBA_PTR_GET_DEFAULT(resolvedVersion_, "") };
      inline Items& setResolvedVersion(string resolvedVersion) { DARABONBA_PTR_SET_VALUE(resolvedVersion_, resolvedVersion) };


      // resultStatus Field Functions 
      bool hasResultStatus() const { return this->resultStatus_ != nullptr;};
      void deleteResultStatus() { this->resultStatus_ = nullptr;};
      inline string getResultStatus() const { DARABONBA_PTR_GET_DEFAULT(resultStatus_, "") };
      inline Items& setResultStatus(string resultStatus) { DARABONBA_PTR_SET_VALUE(resultStatus_, resultStatus) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline Items& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Items& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
      inline Items& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    protected:
      // Indicates whether a cancellation request has been accepted. A value of `true` does not mean that the remote execution has stopped.
      // 
      // This parameter is required.
      shared_ptr<bool> cancelRequested_ {};
      // The acceptance time of the task. The value is a UNIX timestamp in milliseconds.
      // 
      // This parameter is required.
      shared_ptr<int64_t> createdAt_ {};
      // The public error code for the task failure reason. The value is `null` if no task error occurs.
      shared_ptr<string> errorCode_ {};
      // The display name of the task. If Name is not specified during creation, TaskId is returned.
      shared_ptr<string> name_ {};
      // The unique identifier of the operator used by the task.
      // 
      // This parameter is required.
      shared_ptr<string> operatorId_ {};
      // The operator version fixed at the time of acceptance.
      // 
      // This parameter is required.
      shared_ptr<string> resolvedVersion_ {};
      // The readiness status of the artifact, which is independent of the execution status. Valid values: `pending` (waiting for results), `available` (readable), `unavailable` (no available artifacts), and `failed` (archiving failed).
      // 
      // This parameter is required.
      shared_ptr<string> resultStatus_ {};
      // The execution status of the task. Valid values: `accepted`, `submitting`, `queued`, `running`, `cancelling`, `succeeded`, `failed`, `cancelled`, and `unknown`.
      // 
      // This parameter is required.
      shared_ptr<string> state_ {};
      // The unique identifier of the task. The format is `opt_` followed by 32 lowercase hexadecimal characters.
      // 
      // This parameter is required.
      shared_ptr<string> taskId_ {};
      // The last update time of the task status. The value is a UNIX timestamp in milliseconds.
      // 
      // This parameter is required.
      shared_ptr<int64_t> updatedAt_ {};
    };

    virtual bool empty() const override { return this->items_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListEmbodiedOperatorTasksResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListEmbodiedOperatorTasksResponseBody::Items>) };
    inline vector<ListEmbodiedOperatorTasksResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListEmbodiedOperatorTasksResponseBody::Items>) };
    inline ListEmbodiedOperatorTasksResponseBody& setItems(const vector<ListEmbodiedOperatorTasksResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListEmbodiedOperatorTasksResponseBody& setItems(vector<ListEmbodiedOperatorTasksResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEmbodiedOperatorTasksResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEmbodiedOperatorTasksResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEmbodiedOperatorTasksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListEmbodiedOperatorTasksResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The list of task summaries that match the filter conditions for the current tenant. For specific fields, refer to the additional response parameter descriptions.
    // 
    // This parameter is required.
    shared_ptr<vector<ListEmbodiedOperatorTasksResponseBody::Items>> items_ {};
    // The actual page size used for the current page. Valid values: `1` to `100`.
    // 
    // This parameter is required.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. The value is `null` if the current page is the last page.
    shared_ptr<string> nextToken_ {};
    // The request ID, which is used for Tracing Analysis and troubleshooting.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Specifies whether the operation is successful. A value of `true` indicates success. If the operation fails, an error response is returned.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
