// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFRESHASSETSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REFRESHASSETSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class RefreshAssetsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RefreshAssetsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Accepted, accepted_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(ExecutionStatus, executionStatus_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Reused, reused_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Task, task_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TimeCost, timeCost_);
    };
    friend void from_json(const Darabonba::Json& j, RefreshAssetsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Accepted, accepted_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(ExecutionStatus, executionStatus_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Reused, reused_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Task, task_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TimeCost, timeCost_);
    };
    RefreshAssetsResponseBody() = default ;
    RefreshAssetsResponseBody(const RefreshAssetsResponseBody &) = default ;
    RefreshAssetsResponseBody(RefreshAssetsResponseBody &&) = default ;
    RefreshAssetsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RefreshAssetsResponseBody() = default ;
    RefreshAssetsResponseBody& operator=(const RefreshAssetsResponseBody &) = default ;
    RefreshAssetsResponseBody& operator=(RefreshAssetsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Task : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Task& obj) { 
        DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
        DARABONBA_PTR_TO_JSON(ExecutionAttempt, executionAttempt_);
        DARABONBA_PTR_TO_JSON(ScopeDigest, scopeDigest_);
        DARABONBA_PTR_TO_JSON(Shards, shards_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(Vendor, vendor_);
      };
      friend void from_json(const Darabonba::Json& j, Task& obj) { 
        DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
        DARABONBA_PTR_FROM_JSON(ExecutionAttempt, executionAttempt_);
        DARABONBA_PTR_FROM_JSON(ScopeDigest, scopeDigest_);
        DARABONBA_PTR_FROM_JSON(Shards, shards_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
      };
      Task() = default ;
      Task(const Task &) = default ;
      Task(Task &&) = default ;
      Task(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Task() = default ;
      Task& operator=(const Task &) = default ;
      Task& operator=(Task &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Shards : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Shards& obj) { 
          DARABONBA_PTR_TO_JSON(ExecutionAttempt, executionAttempt_);
          DARABONBA_PTR_TO_JSON(FailureCode, failureCode_);
          DARABONBA_PTR_TO_JSON(FailureMessage, failureMessage_);
          DARABONBA_PTR_TO_JSON(ProviderAccountId, providerAccountId_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(ShardId, shardId_);
          DARABONBA_PTR_TO_JSON(Stage, stage_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, Shards& obj) { 
          DARABONBA_PTR_FROM_JSON(ExecutionAttempt, executionAttempt_);
          DARABONBA_PTR_FROM_JSON(FailureCode, failureCode_);
          DARABONBA_PTR_FROM_JSON(FailureMessage, failureMessage_);
          DARABONBA_PTR_FROM_JSON(ProviderAccountId, providerAccountId_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(ShardId, shardId_);
          DARABONBA_PTR_FROM_JSON(Stage, stage_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
        };
        Shards() = default ;
        Shards(const Shards &) = default ;
        Shards(Shards &&) = default ;
        Shards(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Shards() = default ;
        Shards& operator=(const Shards &) = default ;
        Shards& operator=(Shards &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->executionAttempt_ == nullptr
        && this->failureCode_ == nullptr && this->failureMessage_ == nullptr && this->providerAccountId_ == nullptr && this->regionId_ == nullptr && this->shardId_ == nullptr
        && this->stage_ == nullptr && this->status_ == nullptr; };
        // executionAttempt Field Functions 
        bool hasExecutionAttempt() const { return this->executionAttempt_ != nullptr;};
        void deleteExecutionAttempt() { this->executionAttempt_ = nullptr;};
        inline int32_t getExecutionAttempt() const { DARABONBA_PTR_GET_DEFAULT(executionAttempt_, 0) };
        inline Shards& setExecutionAttempt(int32_t executionAttempt) { DARABONBA_PTR_SET_VALUE(executionAttempt_, executionAttempt) };


        // failureCode Field Functions 
        bool hasFailureCode() const { return this->failureCode_ != nullptr;};
        void deleteFailureCode() { this->failureCode_ = nullptr;};
        inline string getFailureCode() const { DARABONBA_PTR_GET_DEFAULT(failureCode_, "") };
        inline Shards& setFailureCode(string failureCode) { DARABONBA_PTR_SET_VALUE(failureCode_, failureCode) };


        // failureMessage Field Functions 
        bool hasFailureMessage() const { return this->failureMessage_ != nullptr;};
        void deleteFailureMessage() { this->failureMessage_ = nullptr;};
        inline string getFailureMessage() const { DARABONBA_PTR_GET_DEFAULT(failureMessage_, "") };
        inline Shards& setFailureMessage(string failureMessage) { DARABONBA_PTR_SET_VALUE(failureMessage_, failureMessage) };


        // providerAccountId Field Functions 
        bool hasProviderAccountId() const { return this->providerAccountId_ != nullptr;};
        void deleteProviderAccountId() { this->providerAccountId_ = nullptr;};
        inline string getProviderAccountId() const { DARABONBA_PTR_GET_DEFAULT(providerAccountId_, "") };
        inline Shards& setProviderAccountId(string providerAccountId) { DARABONBA_PTR_SET_VALUE(providerAccountId_, providerAccountId) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline Shards& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // shardId Field Functions 
        bool hasShardId() const { return this->shardId_ != nullptr;};
        void deleteShardId() { this->shardId_ = nullptr;};
        inline string getShardId() const { DARABONBA_PTR_GET_DEFAULT(shardId_, "") };
        inline Shards& setShardId(string shardId) { DARABONBA_PTR_SET_VALUE(shardId_, shardId) };


        // stage Field Functions 
        bool hasStage() const { return this->stage_ != nullptr;};
        void deleteStage() { this->stage_ = nullptr;};
        inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
        inline Shards& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Shards& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The number of execution attempts for the shard.
        shared_ptr<int32_t> executionAttempt_ {};
        // The error code for failure classification. For Tencent Cloud throttling errors, the value is TKE_RATE_LIMITED.
        shared_ptr<string> failureCode_ {};
        // The failure message, which does not contain credentials or raw sensitive responses.
        shared_ptr<string> failureMessage_ {};
        // The verified account identifier of the cloud provider.
        shared_ptr<string> providerAccountId_ {};
        // The region identifier of the cloud provider.
        shared_ptr<string> regionId_ {};
        // The opaque identifier of the shard.
        shared_ptr<string> shardId_ {};
        // The stage of the shard. Valid values:
        // - **REGION_DISCOVERY**: Region discovery
        // - **ASSET_DISCOVERY**: Asset synchronization within the region
        shared_ptr<string> stage_ {};
        // The execution status of the shard.
        shared_ptr<string> status_ {};
      };

      virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->executionAttempt_ == nullptr && this->scopeDigest_ == nullptr && this->shards_ == nullptr && this->status_ == nullptr && this->taskId_ == nullptr
        && this->vendor_ == nullptr; };
      // clientToken Field Functions 
      bool hasClientToken() const { return this->clientToken_ != nullptr;};
      void deleteClientToken() { this->clientToken_ = nullptr;};
      inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
      inline Task& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


      // executionAttempt Field Functions 
      bool hasExecutionAttempt() const { return this->executionAttempt_ != nullptr;};
      void deleteExecutionAttempt() { this->executionAttempt_ = nullptr;};
      inline int64_t getExecutionAttempt() const { DARABONBA_PTR_GET_DEFAULT(executionAttempt_, 0L) };
      inline Task& setExecutionAttempt(int64_t executionAttempt) { DARABONBA_PTR_SET_VALUE(executionAttempt_, executionAttempt) };


      // scopeDigest Field Functions 
      bool hasScopeDigest() const { return this->scopeDigest_ != nullptr;};
      void deleteScopeDigest() { this->scopeDigest_ = nullptr;};
      inline string getScopeDigest() const { DARABONBA_PTR_GET_DEFAULT(scopeDigest_, "") };
      inline Task& setScopeDigest(string scopeDigest) { DARABONBA_PTR_SET_VALUE(scopeDigest_, scopeDigest) };


      // shards Field Functions 
      bool hasShards() const { return this->shards_ != nullptr;};
      void deleteShards() { this->shards_ = nullptr;};
      inline const vector<Task::Shards> & getShards() const { DARABONBA_PTR_GET_CONST(shards_, vector<Task::Shards>) };
      inline vector<Task::Shards> getShards() { DARABONBA_PTR_GET(shards_, vector<Task::Shards>) };
      inline Task& setShards(const vector<Task::Shards> & shards) { DARABONBA_PTR_SET_VALUE(shards_, shards) };
      inline Task& setShards(vector<Task::Shards> && shards) { DARABONBA_PTR_SET_RVALUE(shards_, shards) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Task& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Task& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // vendor Field Functions 
      bool hasVendor() const { return this->vendor_ != nullptr;};
      void deleteVendor() { this->vendor_ = nullptr;};
      inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
      inline Task& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


    protected:
      // The original idempotency key used for acceptance.
      shared_ptr<string> clientToken_ {};
      // The number of execution attempts for the task.
      shared_ptr<int64_t> executionAttempt_ {};
      // The normalized scope digest generated by the server. Do not parse it as a business identifier.
      shared_ptr<string> scopeDigest_ {};
      // The list of execution shards.
      shared_ptr<vector<Task::Shards>> shards_ {};
      // The status of the task. Valid values:
      // - **ACCEPTED**: Accepted
      // - **RUNNING**: Running
      // - **SUCCEEDED**: Succeeded
      // - **PARTIAL_FAILED**: Partially failed
      // - **FAILED**: Failed
      // - **CANCELLED**: Cancelled
      shared_ptr<string> status_ {};
      // The opaque identifier of the task.
      shared_ptr<string> taskId_ {};
      // The cloud provider. Valid values:
      // - **3**: Tencent Cloud
      // - **5**: Azure
      // - **7**: AWS
      // - **14**: Volcengine
      // - **16**: GCP
      shared_ptr<int32_t> vendor_ {};
    };

    virtual bool empty() const override { return this->accepted_ == nullptr
        && this->clientToken_ == nullptr && this->code_ == nullptr && this->executionStatus_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr
        && this->requestId_ == nullptr && this->reused_ == nullptr && this->success_ == nullptr && this->task_ == nullptr && this->taskId_ == nullptr
        && this->timeCost_ == nullptr; };
    // accepted Field Functions 
    bool hasAccepted() const { return this->accepted_ != nullptr;};
    void deleteAccepted() { this->accepted_ = nullptr;};
    inline bool getAccepted() const { DARABONBA_PTR_GET_DEFAULT(accepted_, false) };
    inline RefreshAssetsResponseBody& setAccepted(bool accepted) { DARABONBA_PTR_SET_VALUE(accepted_, accepted) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline RefreshAssetsResponseBody& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline RefreshAssetsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // executionStatus Field Functions 
    bool hasExecutionStatus() const { return this->executionStatus_ != nullptr;};
    void deleteExecutionStatus() { this->executionStatus_ = nullptr;};
    inline string getExecutionStatus() const { DARABONBA_PTR_GET_DEFAULT(executionStatus_, "") };
    inline RefreshAssetsResponseBody& setExecutionStatus(string executionStatus) { DARABONBA_PTR_SET_VALUE(executionStatus_, executionStatus) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline RefreshAssetsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline RefreshAssetsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RefreshAssetsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // reused Field Functions 
    bool hasReused() const { return this->reused_ != nullptr;};
    void deleteReused() { this->reused_ = nullptr;};
    inline bool getReused() const { DARABONBA_PTR_GET_DEFAULT(reused_, false) };
    inline RefreshAssetsResponseBody& setReused(bool reused) { DARABONBA_PTR_SET_VALUE(reused_, reused) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline RefreshAssetsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // task Field Functions 
    bool hasTask() const { return this->task_ != nullptr;};
    void deleteTask() { this->task_ = nullptr;};
    inline const RefreshAssetsResponseBody::Task & getTask() const { DARABONBA_PTR_GET_CONST(task_, RefreshAssetsResponseBody::Task) };
    inline RefreshAssetsResponseBody::Task getTask() { DARABONBA_PTR_GET(task_, RefreshAssetsResponseBody::Task) };
    inline RefreshAssetsResponseBody& setTask(const RefreshAssetsResponseBody::Task & task) { DARABONBA_PTR_SET_VALUE(task_, task) };
    inline RefreshAssetsResponseBody& setTask(RefreshAssetsResponseBody::Task && task) { DARABONBA_PTR_SET_RVALUE(task_, task) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline RefreshAssetsResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // timeCost Field Functions 
    bool hasTimeCost() const { return this->timeCost_ != nullptr;};
    void deleteTimeCost() { this->timeCost_ = nullptr;};
    inline int64_t getTimeCost() const { DARABONBA_PTR_GET_DEFAULT(timeCost_, 0L) };
    inline RefreshAssetsResponseBody& setTimeCost(int64_t timeCost) { DARABONBA_PTR_SET_VALUE(timeCost_, timeCost) };


  protected:
    // Indicates whether the cloud_k8s task has been persistently accepted. This does not indicate that the task has been completed.
    shared_ptr<bool> accepted_ {};
    // The idempotency key for the cloud_k8s synchronization request, which is the same as the ClientToken in the request. If the acceptance result is uncertain, you can use the original value to query the task and avoid generating a new key for repeated submissions.
    shared_ptr<string> clientToken_ {};
    // The business result code of the request. A value of 200 indicates that the request was successful. If the request fails, a business error code is returned.
    shared_ptr<string> code_ {};
    // The status of the cloud_k8s asynchronous task. The status is typically ACCEPTED when the task is accepted.
    shared_ptr<string> executionStatus_ {};
    // The HTTP status code returned by the backend. If the request is successful, the value is 200. If the request fails, a corresponding status code is returned. This status code does not indicate the status of an asynchronous task.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The business result message of the request. If the request is successful, the value is successful. If the request fails, an error message is returned.
    shared_ptr<string> message_ {};
    // The ID of the request, which is generated by Alibaba Cloud and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the idempotency key for the cloud_k8s task was reused for the same task.
    shared_ptr<bool> reused_ {};
    // Indicates whether the request was successful. A value of true indicates that the request was successful. A value of false indicates that the request failed. For asynchronous synchronization tasks, a value of true does not indicate that the task has been completed.
    shared_ptr<bool> success_ {};
    // The details of the multi-cloud cluster synchronization task.
    shared_ptr<RefreshAssetsResponseBody::Task> task_ {};
    // The ID of the cloud_k8s task. For compatibility, you can query the task by using the ClientToken.
    shared_ptr<string> taskId_ {};
    // The time taken to process the request, recorded by the backend. Whether this field is returned depends on the backend tracing path. It does not represent the total execution duration for an asynchronous synchronization task.
    shared_ptr<int64_t> timeCost_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
