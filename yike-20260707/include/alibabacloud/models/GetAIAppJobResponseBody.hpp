// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAIAPPJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAIAPPJOBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class GetAIAppJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAIAppJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AIAppJob, AIAppJob_);
      DARABONBA_PTR_TO_JSON(Artifacts, artifacts_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAIAppJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AIAppJob, AIAppJob_);
      DARABONBA_PTR_FROM_JSON(Artifacts, artifacts_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAIAppJobResponseBody() = default ;
    GetAIAppJobResponseBody(const GetAIAppJobResponseBody &) = default ;
    GetAIAppJobResponseBody(GetAIAppJobResponseBody &&) = default ;
    GetAIAppJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAIAppJobResponseBody() = default ;
    GetAIAppJobResponseBody& operator=(const GetAIAppJobResponseBody &) = default ;
    GetAIAppJobResponseBody& operator=(GetAIAppJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Artifacts : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Artifacts& obj) { 
        DARABONBA_PTR_TO_JSON(AssetId, assetId_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(Url, url_);
      };
      friend void from_json(const Darabonba::Json& j, Artifacts& obj) { 
        DARABONBA_PTR_FROM_JSON(AssetId, assetId_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(Url, url_);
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
      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->name_ == nullptr && this->status_ == nullptr && this->type_ == nullptr && this->url_ == nullptr; };
      // assetId Field Functions 
      bool hasAssetId() const { return this->assetId_ != nullptr;};
      void deleteAssetId() { this->assetId_ = nullptr;};
      inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
      inline Artifacts& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Artifacts& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Artifacts& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Artifacts& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // url Field Functions 
      bool hasUrl() const { return this->url_ != nullptr;};
      void deleteUrl() { this->url_ = nullptr;};
      inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
      inline Artifacts& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


    protected:
      // The artifact ID, which is the media asset ID obtained after registration.
      shared_ptr<string> assetId_ {};
      // The artifact name.
      shared_ptr<string> name_ {};
      // The artifact status.
      shared_ptr<string> status_ {};
      // The asset type. Valid values: image, audio, video, document, and text.
      shared_ptr<string> type_ {};
      // The artifact URL.
      shared_ptr<string> url_ {};
    };

    class AIAppJob : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AIAppJob& obj) { 
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(ExecutionScope, executionScope_);
        DARABONBA_PTR_TO_JSON(FinishTime, finishTime_);
        DARABONBA_PTR_TO_JSON(JobId, jobId_);
        DARABONBA_PTR_TO_JSON(NodeResults, nodeResults_);
        DARABONBA_PTR_TO_JSON(NodeRuns, nodeRuns_);
        DARABONBA_PTR_TO_JSON(Outputs, outputs_);
        DARABONBA_PTR_TO_JSON(RunId, runId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Usage, usage_);
        DARABONBA_PTR_TO_JSON(UserData, userData_);
        DARABONBA_PTR_TO_JSON(Version, version_);
      };
      friend void from_json(const Darabonba::Json& j, AIAppJob& obj) { 
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(ExecutionScope, executionScope_);
        DARABONBA_PTR_FROM_JSON(FinishTime, finishTime_);
        DARABONBA_PTR_FROM_JSON(JobId, jobId_);
        DARABONBA_PTR_FROM_JSON(NodeResults, nodeResults_);
        DARABONBA_PTR_FROM_JSON(NodeRuns, nodeRuns_);
        DARABONBA_PTR_FROM_JSON(Outputs, outputs_);
        DARABONBA_PTR_FROM_JSON(RunId, runId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Usage, usage_);
        DARABONBA_PTR_FROM_JSON(UserData, userData_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
      };
      AIAppJob() = default ;
      AIAppJob(const AIAppJob &) = default ;
      AIAppJob(AIAppJob &&) = default ;
      AIAppJob(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AIAppJob() = default ;
      AIAppJob& operator=(const AIAppJob &) = default ;
      AIAppJob& operator=(AIAppJob &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class NodeRuns : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NodeRuns& obj) { 
          DARABONBA_PTR_TO_JSON(Artifacts, artifacts_);
          DARABONBA_ANY_TO_JSON(ChildOutputs, childOutputs_);
          DARABONBA_PTR_TO_JSON(ChildStatus, childStatus_);
          DARABONBA_PTR_TO_JSON(ChildTaskId, childTaskId_);
          DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
          DARABONBA_PTR_TO_JSON(NodeType, nodeType_);
          DARABONBA_PTR_TO_JSON(NodeVersionId, nodeVersionId_);
          DARABONBA_ANY_TO_JSON(Outputs, outputs_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, NodeRuns& obj) { 
          DARABONBA_PTR_FROM_JSON(Artifacts, artifacts_);
          DARABONBA_ANY_FROM_JSON(ChildOutputs, childOutputs_);
          DARABONBA_PTR_FROM_JSON(ChildStatus, childStatus_);
          DARABONBA_PTR_FROM_JSON(ChildTaskId, childTaskId_);
          DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
          DARABONBA_PTR_FROM_JSON(NodeType, nodeType_);
          DARABONBA_PTR_FROM_JSON(NodeVersionId, nodeVersionId_);
          DARABONBA_ANY_FROM_JSON(Outputs, outputs_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
        };
        NodeRuns() = default ;
        NodeRuns(const NodeRuns &) = default ;
        NodeRuns(NodeRuns &&) = default ;
        NodeRuns(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NodeRuns() = default ;
        NodeRuns& operator=(const NodeRuns &) = default ;
        NodeRuns& operator=(NodeRuns &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Artifacts : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Artifacts& obj) { 
            DARABONBA_PTR_TO_JSON(AssetId, assetId_);
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(Status, status_);
            DARABONBA_PTR_TO_JSON(Type, type_);
            DARABONBA_PTR_TO_JSON(Url, url_);
          };
          friend void from_json(const Darabonba::Json& j, Artifacts& obj) { 
            DARABONBA_PTR_FROM_JSON(AssetId, assetId_);
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
            DARABONBA_PTR_FROM_JSON(Url, url_);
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
          virtual bool empty() const override { return this->assetId_ == nullptr
        && this->description_ == nullptr && this->name_ == nullptr && this->status_ == nullptr && this->type_ == nullptr && this->url_ == nullptr; };
          // assetId Field Functions 
          bool hasAssetId() const { return this->assetId_ != nullptr;};
          void deleteAssetId() { this->assetId_ = nullptr;};
          inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
          inline Artifacts& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline Artifacts& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Artifacts& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline Artifacts& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Artifacts& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          // url Field Functions 
          bool hasUrl() const { return this->url_ != nullptr;};
          void deleteUrl() { this->url_ = nullptr;};
          inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
          inline Artifacts& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


        protected:
          // The artifact ID.
          shared_ptr<string> assetId_ {};
          // The text content of the artifact.
          shared_ptr<string> description_ {};
          // The artifact name.
          shared_ptr<string> name_ {};
          // The artifact status.
          shared_ptr<string> status_ {};
          // The asset type.
          shared_ptr<string> type_ {};
          // The artifact URL.
          shared_ptr<string> url_ {};
        };

        virtual bool empty() const override { return this->artifacts_ == nullptr
        && this->childOutputs_ == nullptr && this->childStatus_ == nullptr && this->childTaskId_ == nullptr && this->errorMessage_ == nullptr && this->nodeId_ == nullptr
        && this->nodeType_ == nullptr && this->nodeVersionId_ == nullptr && this->outputs_ == nullptr && this->status_ == nullptr; };
        // artifacts Field Functions 
        bool hasArtifacts() const { return this->artifacts_ != nullptr;};
        void deleteArtifacts() { this->artifacts_ = nullptr;};
        inline const vector<NodeRuns::Artifacts> & getArtifacts() const { DARABONBA_PTR_GET_CONST(artifacts_, vector<NodeRuns::Artifacts>) };
        inline vector<NodeRuns::Artifacts> getArtifacts() { DARABONBA_PTR_GET(artifacts_, vector<NodeRuns::Artifacts>) };
        inline NodeRuns& setArtifacts(const vector<NodeRuns::Artifacts> & artifacts) { DARABONBA_PTR_SET_VALUE(artifacts_, artifacts) };
        inline NodeRuns& setArtifacts(vector<NodeRuns::Artifacts> && artifacts) { DARABONBA_PTR_SET_RVALUE(artifacts_, artifacts) };


        // childOutputs Field Functions 
        bool hasChildOutputs() const { return this->childOutputs_ != nullptr;};
        void deleteChildOutputs() { this->childOutputs_ = nullptr;};
        inline         const Darabonba::Json & getChildOutputs() const { DARABONBA_GET(childOutputs_) };
        Darabonba::Json & getChildOutputs() { DARABONBA_GET(childOutputs_) };
        inline NodeRuns& setChildOutputs(const Darabonba::Json & childOutputs) { DARABONBA_SET_VALUE(childOutputs_, childOutputs) };
        inline NodeRuns& setChildOutputs(Darabonba::Json && childOutputs) { DARABONBA_SET_RVALUE(childOutputs_, childOutputs) };


        // childStatus Field Functions 
        bool hasChildStatus() const { return this->childStatus_ != nullptr;};
        void deleteChildStatus() { this->childStatus_ = nullptr;};
        inline string getChildStatus() const { DARABONBA_PTR_GET_DEFAULT(childStatus_, "") };
        inline NodeRuns& setChildStatus(string childStatus) { DARABONBA_PTR_SET_VALUE(childStatus_, childStatus) };


        // childTaskId Field Functions 
        bool hasChildTaskId() const { return this->childTaskId_ != nullptr;};
        void deleteChildTaskId() { this->childTaskId_ = nullptr;};
        inline string getChildTaskId() const { DARABONBA_PTR_GET_DEFAULT(childTaskId_, "") };
        inline NodeRuns& setChildTaskId(string childTaskId) { DARABONBA_PTR_SET_VALUE(childTaskId_, childTaskId) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline NodeRuns& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        // nodeId Field Functions 
        bool hasNodeId() const { return this->nodeId_ != nullptr;};
        void deleteNodeId() { this->nodeId_ = nullptr;};
        inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
        inline NodeRuns& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


        // nodeType Field Functions 
        bool hasNodeType() const { return this->nodeType_ != nullptr;};
        void deleteNodeType() { this->nodeType_ = nullptr;};
        inline string getNodeType() const { DARABONBA_PTR_GET_DEFAULT(nodeType_, "") };
        inline NodeRuns& setNodeType(string nodeType) { DARABONBA_PTR_SET_VALUE(nodeType_, nodeType) };


        // nodeVersionId Field Functions 
        bool hasNodeVersionId() const { return this->nodeVersionId_ != nullptr;};
        void deleteNodeVersionId() { this->nodeVersionId_ = nullptr;};
        inline string getNodeVersionId() const { DARABONBA_PTR_GET_DEFAULT(nodeVersionId_, "") };
        inline NodeRuns& setNodeVersionId(string nodeVersionId) { DARABONBA_PTR_SET_VALUE(nodeVersionId_, nodeVersionId) };


        // outputs Field Functions 
        bool hasOutputs() const { return this->outputs_ != nullptr;};
        void deleteOutputs() { this->outputs_ = nullptr;};
        inline         const Darabonba::Json & getOutputs() const { DARABONBA_GET(outputs_) };
        Darabonba::Json & getOutputs() { DARABONBA_GET(outputs_) };
        inline NodeRuns& setOutputs(const Darabonba::Json & outputs) { DARABONBA_SET_VALUE(outputs_, outputs) };
        inline NodeRuns& setOutputs(Darabonba::Json && outputs) { DARABONBA_SET_RVALUE(outputs_, outputs) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline NodeRuns& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The list of artifacts generated by the current node, including information such as the artifact name, type, and generation status.
        shared_ptr<vector<NodeRuns::Artifacts>> artifacts_ {};
        // The original output object returned by the child workflow called by the current node. This field may be empty if the child workflow is not executed or no output is obtained.
        Darabonba::Json childOutputs_ {};
        // The child task status.
        shared_ptr<string> childStatus_ {};
        // The child task ID.
        shared_ptr<string> childTaskId_ {};
        // The node error message.
        shared_ptr<string> errorMessage_ {};
        // The business node ID.
        shared_ptr<string> nodeId_ {};
        // The run node type.
        shared_ptr<string> nodeType_ {};
        // The node version ID.
        shared_ptr<string> nodeVersionId_ {};
        // The output data of the current node. The field names and types are determined by the output definition of the node.
        Darabonba::Json outputs_ {};
        // The node status.
        shared_ptr<string> status_ {};
      };

      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->executionScope_ == nullptr && this->finishTime_ == nullptr && this->jobId_ == nullptr && this->nodeResults_ == nullptr && this->nodeRuns_ == nullptr
        && this->outputs_ == nullptr && this->runId_ == nullptr && this->status_ == nullptr && this->usage_ == nullptr && this->userData_ == nullptr
        && this->version_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline AIAppJob& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // executionScope Field Functions 
      bool hasExecutionScope() const { return this->executionScope_ != nullptr;};
      void deleteExecutionScope() { this->executionScope_ = nullptr;};
      inline string getExecutionScope() const { DARABONBA_PTR_GET_DEFAULT(executionScope_, "") };
      inline AIAppJob& setExecutionScope(string executionScope) { DARABONBA_PTR_SET_VALUE(executionScope_, executionScope) };


      // finishTime Field Functions 
      bool hasFinishTime() const { return this->finishTime_ != nullptr;};
      void deleteFinishTime() { this->finishTime_ = nullptr;};
      inline string getFinishTime() const { DARABONBA_PTR_GET_DEFAULT(finishTime_, "") };
      inline AIAppJob& setFinishTime(string finishTime) { DARABONBA_PTR_SET_VALUE(finishTime_, finishTime) };


      // jobId Field Functions 
      bool hasJobId() const { return this->jobId_ != nullptr;};
      void deleteJobId() { this->jobId_ = nullptr;};
      inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
      inline AIAppJob& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


      // nodeResults Field Functions 
      bool hasNodeResults() const { return this->nodeResults_ != nullptr;};
      void deleteNodeResults() { this->nodeResults_ = nullptr;};
      inline string getNodeResults() const { DARABONBA_PTR_GET_DEFAULT(nodeResults_, "") };
      inline AIAppJob& setNodeResults(string nodeResults) { DARABONBA_PTR_SET_VALUE(nodeResults_, nodeResults) };


      // nodeRuns Field Functions 
      bool hasNodeRuns() const { return this->nodeRuns_ != nullptr;};
      void deleteNodeRuns() { this->nodeRuns_ = nullptr;};
      inline const vector<AIAppJob::NodeRuns> & getNodeRuns() const { DARABONBA_PTR_GET_CONST(nodeRuns_, vector<AIAppJob::NodeRuns>) };
      inline vector<AIAppJob::NodeRuns> getNodeRuns() { DARABONBA_PTR_GET(nodeRuns_, vector<AIAppJob::NodeRuns>) };
      inline AIAppJob& setNodeRuns(const vector<AIAppJob::NodeRuns> & nodeRuns) { DARABONBA_PTR_SET_VALUE(nodeRuns_, nodeRuns) };
      inline AIAppJob& setNodeRuns(vector<AIAppJob::NodeRuns> && nodeRuns) { DARABONBA_PTR_SET_RVALUE(nodeRuns_, nodeRuns) };


      // outputs Field Functions 
      bool hasOutputs() const { return this->outputs_ != nullptr;};
      void deleteOutputs() { this->outputs_ = nullptr;};
      inline string getOutputs() const { DARABONBA_PTR_GET_DEFAULT(outputs_, "") };
      inline AIAppJob& setOutputs(string outputs) { DARABONBA_PTR_SET_VALUE(outputs_, outputs) };


      // runId Field Functions 
      bool hasRunId() const { return this->runId_ != nullptr;};
      void deleteRunId() { this->runId_ = nullptr;};
      inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
      inline AIAppJob& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline AIAppJob& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // usage Field Functions 
      bool hasUsage() const { return this->usage_ != nullptr;};
      void deleteUsage() { this->usage_ = nullptr;};
      inline string getUsage() const { DARABONBA_PTR_GET_DEFAULT(usage_, "") };
      inline AIAppJob& setUsage(string usage) { DARABONBA_PTR_SET_VALUE(usage_, usage) };


      // userData Field Functions 
      bool hasUserData() const { return this->userData_ != nullptr;};
      void deleteUserData() { this->userData_ = nullptr;};
      inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
      inline AIAppJob& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline AIAppJob& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // The creation time of the task.
      shared_ptr<string> createTime_ {};
      // The execution scope.
      shared_ptr<string> executionScope_ {};
      // The end time of the task.
      shared_ptr<string> finishTime_ {};
      // The task ID.
      shared_ptr<string> jobId_ {};
      // The node results of the workflow task. The content is in JSON format and varies based on the workflow configuration.
      shared_ptr<string> nodeResults_ {};
      // The list of node run records. You can associate the records with nodes in the workflow by NodeId to view the execution status, outputs, and generated artifacts.
      shared_ptr<vector<AIAppJob::NodeRuns>> nodeRuns_ {};
      // The task outputs.
      shared_ptr<string> outputs_ {};
      // The node run record identifier.
      shared_ptr<string> runId_ {};
      // The task status. Valid values:
      // - init: The task is created.
      // - running: The task is running.
      // - succeeded: The task execution succeeded.
      // - failed: The task execution failed.
      // - stopped: The task is stopped.
      shared_ptr<string> status_ {};
      // The token consumption of the LLM nodes in the workflow.
      shared_ptr<string> usage_ {};
      // The custom information.
      shared_ptr<string> userData_ {};
      // The application version.
      shared_ptr<string> version_ {};
    };

    virtual bool empty() const override { return this->AIAppJob_ == nullptr
        && this->artifacts_ == nullptr && this->requestId_ == nullptr; };
    // AIAppJob Field Functions 
    bool hasAIAppJob() const { return this->AIAppJob_ != nullptr;};
    void deleteAIAppJob() { this->AIAppJob_ = nullptr;};
    inline const GetAIAppJobResponseBody::AIAppJob & getAIAppJob() const { DARABONBA_PTR_GET_CONST(AIAppJob_, GetAIAppJobResponseBody::AIAppJob) };
    inline GetAIAppJobResponseBody::AIAppJob getAIAppJob() { DARABONBA_PTR_GET(AIAppJob_, GetAIAppJobResponseBody::AIAppJob) };
    inline GetAIAppJobResponseBody& setAIAppJob(const GetAIAppJobResponseBody::AIAppJob & aIAppJob) { DARABONBA_PTR_SET_VALUE(AIAppJob_, aIAppJob) };
    inline GetAIAppJobResponseBody& setAIAppJob(GetAIAppJobResponseBody::AIAppJob && aIAppJob) { DARABONBA_PTR_SET_RVALUE(AIAppJob_, aIAppJob) };


    // artifacts Field Functions 
    bool hasArtifacts() const { return this->artifacts_ != nullptr;};
    void deleteArtifacts() { this->artifacts_ = nullptr;};
    inline const vector<GetAIAppJobResponseBody::Artifacts> & getArtifacts() const { DARABONBA_PTR_GET_CONST(artifacts_, vector<GetAIAppJobResponseBody::Artifacts>) };
    inline vector<GetAIAppJobResponseBody::Artifacts> getArtifacts() { DARABONBA_PTR_GET(artifacts_, vector<GetAIAppJobResponseBody::Artifacts>) };
    inline GetAIAppJobResponseBody& setArtifacts(const vector<GetAIAppJobResponseBody::Artifacts> & artifacts) { DARABONBA_PTR_SET_VALUE(artifacts_, artifacts) };
    inline GetAIAppJobResponseBody& setArtifacts(vector<GetAIAppJobResponseBody::Artifacts> && artifacts) { DARABONBA_PTR_SET_RVALUE(artifacts_, artifacts) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAIAppJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The task information.
    shared_ptr<GetAIAppJobResponseBody::AIAppJob> AIAppJob_ {};
    // The output artifacts.
    shared_ptr<vector<GetAIAppJobResponseBody::Artifacts>> artifacts_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
