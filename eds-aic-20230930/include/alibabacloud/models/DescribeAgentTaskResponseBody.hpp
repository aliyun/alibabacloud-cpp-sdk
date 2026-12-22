// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAGENTTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAGENTTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsAic20230930
{
namespace Models
{
  class DescribeAgentTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAgentTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Count, count_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Tasks, tasks_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAgentTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Count, count_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Tasks, tasks_);
    };
    DescribeAgentTaskResponseBody() = default ;
    DescribeAgentTaskResponseBody(const DescribeAgentTaskResponseBody &) = default ;
    DescribeAgentTaskResponseBody(DescribeAgentTaskResponseBody &&) = default ;
    DescribeAgentTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAgentTaskResponseBody() = default ;
    DescribeAgentTaskResponseBody& operator=(const DescribeAgentTaskResponseBody &) = default ;
    DescribeAgentTaskResponseBody& operator=(DescribeAgentTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tasks : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tasks& obj) { 
        DARABONBA_PTR_TO_JSON(AgentId, agentId_);
        DARABONBA_PTR_TO_JSON(ArtifactCount, artifactCount_);
        DARABONBA_PTR_TO_JSON(Artifacts, artifacts_);
        DARABONBA_PTR_TO_JSON(CurrentStatus, currentStatus_);
        DARABONBA_PTR_TO_JSON(DigestSource, digestSource_);
        DARABONBA_PTR_TO_JSON(FailedReason, failedReason_);
        DARABONBA_PTR_TO_JSON(InputFiles, inputFiles_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(Reason, reason_);
        DARABONBA_PTR_TO_JSON(RunningAt, runningAt_);
        DARABONBA_PTR_TO_JSON(Steps, steps_);
        DARABONBA_PTR_TO_JSON(TaskDigest, taskDigest_);
        DARABONBA_PTR_TO_JSON(TaskDuration, taskDuration_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(TaskResult, taskResult_);
        DARABONBA_PTR_TO_JSON(UserPrompt, userPrompt_);
      };
      friend void from_json(const Darabonba::Json& j, Tasks& obj) { 
        DARABONBA_PTR_FROM_JSON(AgentId, agentId_);
        DARABONBA_PTR_FROM_JSON(ArtifactCount, artifactCount_);
        DARABONBA_PTR_FROM_JSON(Artifacts, artifacts_);
        DARABONBA_PTR_FROM_JSON(CurrentStatus, currentStatus_);
        DARABONBA_PTR_FROM_JSON(DigestSource, digestSource_);
        DARABONBA_PTR_FROM_JSON(FailedReason, failedReason_);
        DARABONBA_PTR_FROM_JSON(InputFiles, inputFiles_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(Reason, reason_);
        DARABONBA_PTR_FROM_JSON(RunningAt, runningAt_);
        DARABONBA_PTR_FROM_JSON(Steps, steps_);
        DARABONBA_PTR_FROM_JSON(TaskDigest, taskDigest_);
        DARABONBA_PTR_FROM_JSON(TaskDuration, taskDuration_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(TaskResult, taskResult_);
        DARABONBA_PTR_FROM_JSON(UserPrompt, userPrompt_);
      };
      Tasks() = default ;
      Tasks(const Tasks &) = default ;
      Tasks(Tasks &&) = default ;
      Tasks(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tasks() = default ;
      Tasks& operator=(const Tasks &) = default ;
      Tasks& operator=(Tasks &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class InputFiles : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InputFiles& obj) { 
          DARABONBA_PTR_TO_JSON(Bucket, bucket_);
          DARABONBA_PTR_TO_JSON(DownloadUrl, downloadUrl_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(ObjectKey, objectKey_);
          DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
          DARABONBA_PTR_TO_JSON(Type, type_);
          DARABONBA_PTR_TO_JSON(Uri, uri_);
        };
        friend void from_json(const Darabonba::Json& j, InputFiles& obj) { 
          DARABONBA_PTR_FROM_JSON(Bucket, bucket_);
          DARABONBA_PTR_FROM_JSON(DownloadUrl, downloadUrl_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(ObjectKey, objectKey_);
          DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
          DARABONBA_PTR_FROM_JSON(Uri, uri_);
        };
        InputFiles() = default ;
        InputFiles(const InputFiles &) = default ;
        InputFiles(InputFiles &&) = default ;
        InputFiles(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InputFiles() = default ;
        InputFiles& operator=(const InputFiles &) = default ;
        InputFiles& operator=(InputFiles &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->bucket_ == nullptr
        && this->downloadUrl_ == nullptr && this->name_ == nullptr && this->objectKey_ == nullptr && this->sourceType_ == nullptr && this->type_ == nullptr
        && this->uri_ == nullptr; };
        // bucket Field Functions 
        bool hasBucket() const { return this->bucket_ != nullptr;};
        void deleteBucket() { this->bucket_ = nullptr;};
        inline string getBucket() const { DARABONBA_PTR_GET_DEFAULT(bucket_, "") };
        inline InputFiles& setBucket(string bucket) { DARABONBA_PTR_SET_VALUE(bucket_, bucket) };


        // downloadUrl Field Functions 
        bool hasDownloadUrl() const { return this->downloadUrl_ != nullptr;};
        void deleteDownloadUrl() { this->downloadUrl_ = nullptr;};
        inline string getDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(downloadUrl_, "") };
        inline InputFiles& setDownloadUrl(string downloadUrl) { DARABONBA_PTR_SET_VALUE(downloadUrl_, downloadUrl) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline InputFiles& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // objectKey Field Functions 
        bool hasObjectKey() const { return this->objectKey_ != nullptr;};
        void deleteObjectKey() { this->objectKey_ = nullptr;};
        inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
        inline InputFiles& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


        // sourceType Field Functions 
        bool hasSourceType() const { return this->sourceType_ != nullptr;};
        void deleteSourceType() { this->sourceType_ = nullptr;};
        inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
        inline InputFiles& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline InputFiles& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // uri Field Functions 
        bool hasUri() const { return this->uri_ != nullptr;};
        void deleteUri() { this->uri_ = nullptr;};
        inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
        inline InputFiles& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


      protected:
        // The name of the OSS bucket. This field is not returned for device attachments.
        shared_ptr<string> bucket_ {};
        // The freshly signed OSS GET download URL with an expiration time, issued by the control plane. This field is not returned for device attachments or when the signing process fails.
        shared_ptr<string> downloadUrl_ {};
        // The display name of the attachment. It is provided by the frontend or derived by the control plane from the last segment of the address.
        shared_ptr<string> name_ {};
        // The key of the OSS object (the pure key after URL decoding). This field is not returned for device attachments.
        shared_ptr<string> objectKey_ {};
        // The source type of the attachment. Valid values: OSS, CLOUD_PHONE_LOCAL, and OSSFS_MOUNT.
        shared_ptr<string> sourceType_ {};
        // The ownership type of the attachment. Valid values: platform (attachments uploaded and managed by the platform, where DownloadUrl is issued by the system) and user (attachments provided by the caller, echoed as-is without DownloadUrl).
        shared_ptr<string> type_ {};
        // The address of the attachment. For OSS destinations, it returns oss://bucket/objectKey. For CLOUD_PHONE_LOCAL or OSSFS_MOUNT destinations, it returns the absolute path on the device.
        shared_ptr<string> uri_ {};
      };

      class Artifacts : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Artifacts& obj) { 
          DARABONBA_PTR_TO_JSON(ContentType, contentType_);
          DARABONBA_PTR_TO_JSON(DownloadUrl, downloadUrl_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Size, size_);
          DARABONBA_PTR_TO_JSON(StorageType, storageType_);
          DARABONBA_PTR_TO_JSON(UpdatedTime, updatedTime_);
          DARABONBA_PTR_TO_JSON(Uri, uri_);
        };
        friend void from_json(const Darabonba::Json& j, Artifacts& obj) { 
          DARABONBA_PTR_FROM_JSON(ContentType, contentType_);
          DARABONBA_PTR_FROM_JSON(DownloadUrl, downloadUrl_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Size, size_);
          DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
          DARABONBA_PTR_FROM_JSON(UpdatedTime, updatedTime_);
          DARABONBA_PTR_FROM_JSON(Uri, uri_);
        };
        Artifacts() = default ;
        Artifacts(const Artifacts &) = default ;
        Artifacts(Artifacts &&) = default ;
        Artifacts(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Artifacts() = default ;
        Artifacts& operator=(const Artifacts &) = default ;
        Artifacts& operator=(Artifacts &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->contentType_ == nullptr
        && this->downloadUrl_ == nullptr && this->name_ == nullptr && this->size_ == nullptr && this->storageType_ == nullptr && this->updatedTime_ == nullptr
        && this->uri_ == nullptr; };
        // contentType Field Functions 
        bool hasContentType() const { return this->contentType_ != nullptr;};
        void deleteContentType() { this->contentType_ = nullptr;};
        inline string getContentType() const { DARABONBA_PTR_GET_DEFAULT(contentType_, "") };
        inline Artifacts& setContentType(string contentType) { DARABONBA_PTR_SET_VALUE(contentType_, contentType) };


        // downloadUrl Field Functions 
        bool hasDownloadUrl() const { return this->downloadUrl_ != nullptr;};
        void deleteDownloadUrl() { this->downloadUrl_ = nullptr;};
        inline string getDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(downloadUrl_, "") };
        inline Artifacts& setDownloadUrl(string downloadUrl) { DARABONBA_PTR_SET_VALUE(downloadUrl_, downloadUrl) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Artifacts& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
        inline Artifacts& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


        // storageType Field Functions 
        bool hasStorageType() const { return this->storageType_ != nullptr;};
        void deleteStorageType() { this->storageType_ = nullptr;};
        inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
        inline Artifacts& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


        // updatedTime Field Functions 
        bool hasUpdatedTime() const { return this->updatedTime_ != nullptr;};
        void deleteUpdatedTime() { this->updatedTime_ = nullptr;};
        inline string getUpdatedTime() const { DARABONBA_PTR_GET_DEFAULT(updatedTime_, "") };
        inline Artifacts& setUpdatedTime(string updatedTime) { DARABONBA_PTR_SET_VALUE(updatedTime_, updatedTime) };


        // uri Field Functions 
        bool hasUri() const { return this->uri_ != nullptr;};
        void deleteUri() { this->uri_ = nullptr;};
        inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
        inline Artifacts& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


      protected:
        // The MIME type.
        shared_ptr<string> contentType_ {};
        // The OSS presigned download URL.
        shared_ptr<string> downloadUrl_ {};
        // The name of the file.
        shared_ptr<string> name_ {};
        // The size of the file, in bytes.
        shared_ptr<int64_t> size_ {};
        // The destination type of the artifact. Valid values: OSS, CLOUD_PHONE_LOCAL, and OSSFS_MOUNT. This field helps the frontend distinguish downloadable OSS artifacts from local or ossfs artifacts that only return device paths. Supported only in version 2612W1.
        shared_ptr<string> storageType_ {};
        // The time when the artifact was uploaded, in ISO 8601 format.
        shared_ptr<string> updatedTime_ {};
        // The actual address of the artifact. For OSS destinations, it returns the full OSS URI (oss://bucket/key). For CLOUD_PHONE_LOCAL or OSSFS_MOUNT destinations, it returns the absolute file path on the device and does not return DownloadUrl. Supported only in version 2612W1.
        shared_ptr<string> uri_ {};
      };

      virtual bool empty() const override { return this->agentId_ == nullptr
        && this->artifactCount_ == nullptr && this->artifacts_ == nullptr && this->currentStatus_ == nullptr && this->digestSource_ == nullptr && this->failedReason_ == nullptr
        && this->inputFiles_ == nullptr && this->instanceId_ == nullptr && this->reason_ == nullptr && this->runningAt_ == nullptr && this->steps_ == nullptr
        && this->taskDigest_ == nullptr && this->taskDuration_ == nullptr && this->taskId_ == nullptr && this->taskResult_ == nullptr && this->userPrompt_ == nullptr; };
      // agentId Field Functions 
      bool hasAgentId() const { return this->agentId_ != nullptr;};
      void deleteAgentId() { this->agentId_ = nullptr;};
      inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
      inline Tasks& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


      // artifactCount Field Functions 
      bool hasArtifactCount() const { return this->artifactCount_ != nullptr;};
      void deleteArtifactCount() { this->artifactCount_ = nullptr;};
      inline int32_t getArtifactCount() const { DARABONBA_PTR_GET_DEFAULT(artifactCount_, 0) };
      inline Tasks& setArtifactCount(int32_t artifactCount) { DARABONBA_PTR_SET_VALUE(artifactCount_, artifactCount) };


      // artifacts Field Functions 
      bool hasArtifacts() const { return this->artifacts_ != nullptr;};
      void deleteArtifacts() { this->artifacts_ = nullptr;};
      inline const vector<Tasks::Artifacts> & getArtifacts() const { DARABONBA_PTR_GET_CONST(artifacts_, vector<Tasks::Artifacts>) };
      inline vector<Tasks::Artifacts> getArtifacts() { DARABONBA_PTR_GET(artifacts_, vector<Tasks::Artifacts>) };
      inline Tasks& setArtifacts(const vector<Tasks::Artifacts> & artifacts) { DARABONBA_PTR_SET_VALUE(artifacts_, artifacts) };
      inline Tasks& setArtifacts(vector<Tasks::Artifacts> && artifacts) { DARABONBA_PTR_SET_RVALUE(artifacts_, artifacts) };


      // currentStatus Field Functions 
      bool hasCurrentStatus() const { return this->currentStatus_ != nullptr;};
      void deleteCurrentStatus() { this->currentStatus_ = nullptr;};
      inline string getCurrentStatus() const { DARABONBA_PTR_GET_DEFAULT(currentStatus_, "") };
      inline Tasks& setCurrentStatus(string currentStatus) { DARABONBA_PTR_SET_VALUE(currentStatus_, currentStatus) };


      // digestSource Field Functions 
      bool hasDigestSource() const { return this->digestSource_ != nullptr;};
      void deleteDigestSource() { this->digestSource_ = nullptr;};
      inline string getDigestSource() const { DARABONBA_PTR_GET_DEFAULT(digestSource_, "") };
      inline Tasks& setDigestSource(string digestSource) { DARABONBA_PTR_SET_VALUE(digestSource_, digestSource) };


      // failedReason Field Functions 
      bool hasFailedReason() const { return this->failedReason_ != nullptr;};
      void deleteFailedReason() { this->failedReason_ = nullptr;};
      inline string getFailedReason() const { DARABONBA_PTR_GET_DEFAULT(failedReason_, "") };
      inline Tasks& setFailedReason(string failedReason) { DARABONBA_PTR_SET_VALUE(failedReason_, failedReason) };


      // inputFiles Field Functions 
      bool hasInputFiles() const { return this->inputFiles_ != nullptr;};
      void deleteInputFiles() { this->inputFiles_ = nullptr;};
      inline const vector<Tasks::InputFiles> & getInputFiles() const { DARABONBA_PTR_GET_CONST(inputFiles_, vector<Tasks::InputFiles>) };
      inline vector<Tasks::InputFiles> getInputFiles() { DARABONBA_PTR_GET(inputFiles_, vector<Tasks::InputFiles>) };
      inline Tasks& setInputFiles(const vector<Tasks::InputFiles> & inputFiles) { DARABONBA_PTR_SET_VALUE(inputFiles_, inputFiles) };
      inline Tasks& setInputFiles(vector<Tasks::InputFiles> && inputFiles) { DARABONBA_PTR_SET_RVALUE(inputFiles_, inputFiles) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Tasks& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // reason Field Functions 
      bool hasReason() const { return this->reason_ != nullptr;};
      void deleteReason() { this->reason_ = nullptr;};
      inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
      inline Tasks& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


      // runningAt Field Functions 
      bool hasRunningAt() const { return this->runningAt_ != nullptr;};
      void deleteRunningAt() { this->runningAt_ = nullptr;};
      inline string getRunningAt() const { DARABONBA_PTR_GET_DEFAULT(runningAt_, "") };
      inline Tasks& setRunningAt(string runningAt) { DARABONBA_PTR_SET_VALUE(runningAt_, runningAt) };


      // steps Field Functions 
      bool hasSteps() const { return this->steps_ != nullptr;};
      void deleteSteps() { this->steps_ = nullptr;};
      inline string getSteps() const { DARABONBA_PTR_GET_DEFAULT(steps_, "") };
      inline Tasks& setSteps(string steps) { DARABONBA_PTR_SET_VALUE(steps_, steps) };


      // taskDigest Field Functions 
      bool hasTaskDigest() const { return this->taskDigest_ != nullptr;};
      void deleteTaskDigest() { this->taskDigest_ = nullptr;};
      inline string getTaskDigest() const { DARABONBA_PTR_GET_DEFAULT(taskDigest_, "") };
      inline Tasks& setTaskDigest(string taskDigest) { DARABONBA_PTR_SET_VALUE(taskDigest_, taskDigest) };


      // taskDuration Field Functions 
      bool hasTaskDuration() const { return this->taskDuration_ != nullptr;};
      void deleteTaskDuration() { this->taskDuration_ = nullptr;};
      inline string getTaskDuration() const { DARABONBA_PTR_GET_DEFAULT(taskDuration_, "") };
      inline Tasks& setTaskDuration(string taskDuration) { DARABONBA_PTR_SET_VALUE(taskDuration_, taskDuration) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Tasks& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // taskResult Field Functions 
      bool hasTaskResult() const { return this->taskResult_ != nullptr;};
      void deleteTaskResult() { this->taskResult_ = nullptr;};
      inline string getTaskResult() const { DARABONBA_PTR_GET_DEFAULT(taskResult_, "") };
      inline Tasks& setTaskResult(string taskResult) { DARABONBA_PTR_SET_VALUE(taskResult_, taskResult) };


      // userPrompt Field Functions 
      bool hasUserPrompt() const { return this->userPrompt_ != nullptr;};
      void deleteUserPrompt() { this->userPrompt_ = nullptr;};
      inline string getUserPrompt() const { DARABONBA_PTR_GET_DEFAULT(userPrompt_, "") };
      inline Tasks& setUserPrompt(string userPrompt) { DARABONBA_PTR_SET_VALUE(userPrompt_, userPrompt) };


    protected:
      // The ID of the custom agent bound to the task. An empty string is returned if no binding record exists for existing tasks.
      shared_ptr<string> agentId_ {};
      // The number of task artifacts.
      shared_ptr<int32_t> artifactCount_ {};
      // The list of uploaded task artifacts.
      shared_ptr<vector<Tasks::Artifacts>> artifacts_ {};
      // The current status of the task. Valid values:
      // 
      // - PENDING: The task is being created.
      // 
      // - RUNNING: The task is running.
      // 
      // - COMPLETED: The task is completed.
      // 
      // - FAILED: The task failed.
      // 
      // - TIMEOUT: The task execution timed out.
      shared_ptr<string> currentStatus_ {};
      // The source of the digest. Valid values:
      // 
      // - PROMPT_AUTO: Automatically generated.
      // 
      // - RESULT_AUTO: Refined from the result.
      // 
      // - USER: Edited by the user.
      shared_ptr<string> digestSource_ {};
      // The reason for the task failure. This field is empty if the task succeeds. It exposes task_info.failed_reason to display failure details to users. Supported only in version 2612W1.
      shared_ptr<string> failedReason_ {};
      // The list of task attachments. This list persists after a page refresh. The control plane stores stable references and returns freshly signed download URLs with the attachment role when this field is returned. This field is an empty array if no attachments exist. Supported only in version 2612W1.
      shared_ptr<vector<Tasks::InputFiles>> inputFiles_ {};
      // The ID of the mobile node.
      shared_ptr<string> instanceId_ {};
      // The reason for the task status.
      shared_ptr<string> reason_ {};
      // The time when the task was created, in ISO 8601 format.
      shared_ptr<string> runningAt_ {};
      // The number of executed steps.
      shared_ptr<string> steps_ {};
      // The digest text of the task, with a maximum of 25 characters.
      shared_ptr<string> taskDigest_ {};
      // The time consumed by the task. This field is returned only when CurrentStatus is FAILED or COMPLETED.
      shared_ptr<string> taskDuration_ {};
      // The globally unique task ID.
      shared_ptr<string> taskId_ {};
      // The task result (desired state) of the node. This field is returned only when CurrentStatus is COMPLETED or FAILED.
      shared_ptr<string> taskResult_ {};
      // The user instruction in natural language based on which the agent performs operations.
      shared_ptr<string> userPrompt_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->count_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->tasks_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeAgentTaskResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // count Field Functions 
    bool hasCount() const { return this->count_ != nullptr;};
    void deleteCount() { this->count_ = nullptr;};
    inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
    inline DescribeAgentTaskResponseBody& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeAgentTaskResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAgentTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // tasks Field Functions 
    bool hasTasks() const { return this->tasks_ != nullptr;};
    void deleteTasks() { this->tasks_ = nullptr;};
    inline const vector<DescribeAgentTaskResponseBody::Tasks> & getTasks() const { DARABONBA_PTR_GET_CONST(tasks_, vector<DescribeAgentTaskResponseBody::Tasks>) };
    inline vector<DescribeAgentTaskResponseBody::Tasks> getTasks() { DARABONBA_PTR_GET(tasks_, vector<DescribeAgentTaskResponseBody::Tasks>) };
    inline DescribeAgentTaskResponseBody& setTasks(const vector<DescribeAgentTaskResponseBody::Tasks> & tasks) { DARABONBA_PTR_SET_VALUE(tasks_, tasks) };
    inline DescribeAgentTaskResponseBody& setTasks(vector<DescribeAgentTaskResponseBody::Tasks> && tasks) { DARABONBA_PTR_SET_RVALUE(tasks_, tasks) };


  protected:
    // The API status code.
    shared_ptr<string> code_ {};
    // The number of tasks.
    shared_ptr<int32_t> count_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of tasks.
    shared_ptr<vector<DescribeAgentTaskResponseBody::Tasks>> tasks_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsAic20230930
#endif
