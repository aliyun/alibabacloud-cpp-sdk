// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPIPELINERUNRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPIPELINERUNRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetPipelineRunResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPipelineRunResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(agentSpaceName, agentSpaceName_);
      DARABONBA_PTR_TO_JSON(asyncNodes, asyncNodes_);
      DARABONBA_PTR_TO_JSON(attempt, attempt_);
      DARABONBA_PTR_TO_JSON(backfill, backfill_);
      DARABONBA_PTR_TO_JSON(backfillStats, backfillStats_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(finishTime, finishTime_);
      DARABONBA_PTR_TO_JSON(fromTime, fromTime_);
      DARABONBA_PTR_TO_JSON(maxAttempts, maxAttempts_);
      DARABONBA_PTR_TO_JSON(nextRetryTime, nextRetryTime_);
      DARABONBA_PTR_TO_JSON(nodeExecutions, nodeExecutions_);
      DARABONBA_PTR_TO_JSON(pipelineName, pipelineName_);
      DARABONBA_PTR_TO_JSON(pipelineSnapshot, pipelineSnapshot_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_ANY_TO_JSON(results, results_);
      DARABONBA_PTR_TO_JSON(runId, runId_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
      DARABONBA_ANY_TO_JSON(stats, stats_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(taskVersion, taskVersion_);
      DARABONBA_PTR_TO_JSON(toTime, toTime_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(triggerTime, triggerTime_);
      DARABONBA_PTR_TO_JSON(triggerType, triggerType_);
    };
    friend void from_json(const Darabonba::Json& j, GetPipelineRunResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(agentSpaceName, agentSpaceName_);
      DARABONBA_PTR_FROM_JSON(asyncNodes, asyncNodes_);
      DARABONBA_PTR_FROM_JSON(attempt, attempt_);
      DARABONBA_PTR_FROM_JSON(backfill, backfill_);
      DARABONBA_PTR_FROM_JSON(backfillStats, backfillStats_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(finishTime, finishTime_);
      DARABONBA_PTR_FROM_JSON(fromTime, fromTime_);
      DARABONBA_PTR_FROM_JSON(maxAttempts, maxAttempts_);
      DARABONBA_PTR_FROM_JSON(nextRetryTime, nextRetryTime_);
      DARABONBA_PTR_FROM_JSON(nodeExecutions, nodeExecutions_);
      DARABONBA_PTR_FROM_JSON(pipelineName, pipelineName_);
      DARABONBA_PTR_FROM_JSON(pipelineSnapshot, pipelineSnapshot_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_ANY_FROM_JSON(results, results_);
      DARABONBA_PTR_FROM_JSON(runId, runId_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
      DARABONBA_ANY_FROM_JSON(stats, stats_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(taskVersion, taskVersion_);
      DARABONBA_PTR_FROM_JSON(toTime, toTime_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(triggerTime, triggerTime_);
      DARABONBA_PTR_FROM_JSON(triggerType, triggerType_);
    };
    GetPipelineRunResponseBody() = default ;
    GetPipelineRunResponseBody(const GetPipelineRunResponseBody &) = default ;
    GetPipelineRunResponseBody(GetPipelineRunResponseBody &&) = default ;
    GetPipelineRunResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPipelineRunResponseBody() = default ;
    GetPipelineRunResponseBody& operator=(const GetPipelineRunResponseBody &) = default ;
    GetPipelineRunResponseBody& operator=(GetPipelineRunResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PipelineSnapshot : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PipelineSnapshot& obj) { 
        DARABONBA_PTR_TO_JSON(nodes, nodes_);
      };
      friend void from_json(const Darabonba::Json& j, PipelineSnapshot& obj) { 
        DARABONBA_PTR_FROM_JSON(nodes, nodes_);
      };
      PipelineSnapshot() = default ;
      PipelineSnapshot(const PipelineSnapshot &) = default ;
      PipelineSnapshot(PipelineSnapshot &&) = default ;
      PipelineSnapshot(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PipelineSnapshot() = default ;
      PipelineSnapshot& operator=(const PipelineSnapshot &) = default ;
      PipelineSnapshot& operator=(PipelineSnapshot &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Nodes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Nodes& obj) { 
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_ANY_TO_JSON(parameters, parameters_);
          DARABONBA_PTR_TO_JSON(path, path_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Nodes& obj) { 
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_ANY_FROM_JSON(parameters, parameters_);
          DARABONBA_PTR_FROM_JSON(path, path_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        Nodes() = default ;
        Nodes(const Nodes &) = default ;
        Nodes(Nodes &&) = default ;
        Nodes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Nodes() = default ;
        Nodes& operator=(const Nodes &) = default ;
        Nodes& operator=(Nodes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->parameters_ == nullptr && this->path_ == nullptr && this->type_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Nodes& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // parameters Field Functions 
        bool hasParameters() const { return this->parameters_ != nullptr;};
        void deleteParameters() { this->parameters_ = nullptr;};
        inline         const Darabonba::Json & getParameters() const { DARABONBA_GET(parameters_) };
        Darabonba::Json & getParameters() { DARABONBA_GET(parameters_) };
        inline Nodes& setParameters(const Darabonba::Json & parameters) { DARABONBA_SET_VALUE(parameters_, parameters) };
        inline Nodes& setParameters(Darabonba::Json && parameters) { DARABONBA_SET_RVALUE(parameters_, parameters) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline Nodes& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Nodes& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The node ID.
        shared_ptr<string> id_ {};
        // The node parameters in a key-value structure, which vary depending on the node type.
        Darabonba::Json parameters_ {};
        // The node path.
        shared_ptr<string> path_ {};
        // The node type.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->nodes_ == nullptr; };
      // nodes Field Functions 
      bool hasNodes() const { return this->nodes_ != nullptr;};
      void deleteNodes() { this->nodes_ = nullptr;};
      inline const vector<PipelineSnapshot::Nodes> & getNodes() const { DARABONBA_PTR_GET_CONST(nodes_, vector<PipelineSnapshot::Nodes>) };
      inline vector<PipelineSnapshot::Nodes> getNodes() { DARABONBA_PTR_GET(nodes_, vector<PipelineSnapshot::Nodes>) };
      inline PipelineSnapshot& setNodes(const vector<PipelineSnapshot::Nodes> & nodes) { DARABONBA_PTR_SET_VALUE(nodes_, nodes) };
      inline PipelineSnapshot& setNodes(vector<PipelineSnapshot::Nodes> && nodes) { DARABONBA_PTR_SET_RVALUE(nodes_, nodes) };


    protected:
      // The list of frozen orchestration nodes.
      shared_ptr<vector<PipelineSnapshot::Nodes>> nodes_ {};
    };

    class NodeExecutions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NodeExecutions& obj) { 
        DARABONBA_PTR_TO_JSON(attempt, attempt_);
        DARABONBA_PTR_TO_JSON(completionEventId, completionEventId_);
        DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(externalTaskId, externalTaskId_);
        DARABONBA_PTR_TO_JSON(finishedAtTime, finishedAtTime_);
        DARABONBA_PTR_TO_JSON(inputCount, inputCount_);
        DARABONBA_PTR_TO_JSON(inputRef, inputRef_);
        DARABONBA_PTR_TO_JSON(mode, mode_);
        DARABONBA_PTR_TO_JSON(nodeExecutionId, nodeExecutionId_);
        DARABONBA_PTR_TO_JSON(nodeId, nodeId_);
        DARABONBA_PTR_TO_JSON(nodeType, nodeType_);
        DARABONBA_PTR_TO_JSON(order, order_);
        DARABONBA_PTR_TO_JSON(outputCount, outputCount_);
        DARABONBA_PTR_TO_JSON(outputRef, outputRef_);
        DARABONBA_PTR_TO_JSON(outputStartResource, outputStartResource_);
        DARABONBA_PTR_TO_JSON(outputStartSeq, outputStartSeq_);
        DARABONBA_PTR_TO_JSON(runId, runId_);
        DARABONBA_PTR_TO_JSON(startedAtTime, startedAtTime_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(taskVersion, taskVersion_);
      };
      friend void from_json(const Darabonba::Json& j, NodeExecutions& obj) { 
        DARABONBA_PTR_FROM_JSON(attempt, attempt_);
        DARABONBA_PTR_FROM_JSON(completionEventId, completionEventId_);
        DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(externalTaskId, externalTaskId_);
        DARABONBA_PTR_FROM_JSON(finishedAtTime, finishedAtTime_);
        DARABONBA_PTR_FROM_JSON(inputCount, inputCount_);
        DARABONBA_PTR_FROM_JSON(inputRef, inputRef_);
        DARABONBA_PTR_FROM_JSON(mode, mode_);
        DARABONBA_PTR_FROM_JSON(nodeExecutionId, nodeExecutionId_);
        DARABONBA_PTR_FROM_JSON(nodeId, nodeId_);
        DARABONBA_PTR_FROM_JSON(nodeType, nodeType_);
        DARABONBA_PTR_FROM_JSON(order, order_);
        DARABONBA_PTR_FROM_JSON(outputCount, outputCount_);
        DARABONBA_PTR_FROM_JSON(outputRef, outputRef_);
        DARABONBA_PTR_FROM_JSON(outputStartResource, outputStartResource_);
        DARABONBA_PTR_FROM_JSON(outputStartSeq, outputStartSeq_);
        DARABONBA_PTR_FROM_JSON(runId, runId_);
        DARABONBA_PTR_FROM_JSON(startedAtTime, startedAtTime_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(taskVersion, taskVersion_);
      };
      NodeExecutions() = default ;
      NodeExecutions(const NodeExecutions &) = default ;
      NodeExecutions(NodeExecutions &&) = default ;
      NodeExecutions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NodeExecutions() = default ;
      NodeExecutions& operator=(const NodeExecutions &) = default ;
      NodeExecutions& operator=(NodeExecutions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class OutputRef : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const OutputRef& obj) { 
          DARABONBA_PTR_TO_JSON(boundary, boundary_);
          DARABONBA_PTR_TO_JSON(digest, digest_);
          DARABONBA_PTR_TO_JSON(kind, kind_);
          DARABONBA_PTR_TO_JSON(owner, owner_);
          DARABONBA_PTR_TO_JSON(resource, resource_);
          DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
        };
        friend void from_json(const Darabonba::Json& j, OutputRef& obj) { 
          DARABONBA_PTR_FROM_JSON(boundary, boundary_);
          DARABONBA_PTR_FROM_JSON(digest, digest_);
          DARABONBA_PTR_FROM_JSON(kind, kind_);
          DARABONBA_PTR_FROM_JSON(owner, owner_);
          DARABONBA_PTR_FROM_JSON(resource, resource_);
          DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
        };
        OutputRef() = default ;
        OutputRef(const OutputRef &) = default ;
        OutputRef(OutputRef &&) = default ;
        OutputRef(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~OutputRef() = default ;
        OutputRef& operator=(const OutputRef &) = default ;
        OutputRef& operator=(OutputRef &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->boundary_ == nullptr
        && this->digest_ == nullptr && this->kind_ == nullptr && this->owner_ == nullptr && this->resource_ == nullptr && this->schemaVersion_ == nullptr; };
        // boundary Field Functions 
        bool hasBoundary() const { return this->boundary_ != nullptr;};
        void deleteBoundary() { this->boundary_ = nullptr;};
        inline string getBoundary() const { DARABONBA_PTR_GET_DEFAULT(boundary_, "") };
        inline OutputRef& setBoundary(string boundary) { DARABONBA_PTR_SET_VALUE(boundary_, boundary) };


        // digest Field Functions 
        bool hasDigest() const { return this->digest_ != nullptr;};
        void deleteDigest() { this->digest_ = nullptr;};
        inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
        inline OutputRef& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


        // kind Field Functions 
        bool hasKind() const { return this->kind_ != nullptr;};
        void deleteKind() { this->kind_ = nullptr;};
        inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
        inline OutputRef& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline OutputRef& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // resource Field Functions 
        bool hasResource() const { return this->resource_ != nullptr;};
        void deleteResource() { this->resource_ = nullptr;};
        inline string getResource() const { DARABONBA_PTR_GET_DEFAULT(resource_, "") };
        inline OutputRef& setResource(string resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };


        // schemaVersion Field Functions 
        bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
        void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
        inline string getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, "") };
        inline OutputRef& setSchemaVersion(string schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


      protected:
        // The immutable data boundary identifier.
        shared_ptr<string> boundary_ {};
        // The data digest.
        shared_ptr<string> digest_ {};
        // The reference data type.
        shared_ptr<string> kind_ {};
        // The data owner identifier.
        shared_ptr<string> owner_ {};
        // The data resource identifier.
        shared_ptr<string> resource_ {};
        // The data schema version.
        shared_ptr<string> schemaVersion_ {};
      };

      class InputRef : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InputRef& obj) { 
          DARABONBA_PTR_TO_JSON(boundary, boundary_);
          DARABONBA_PTR_TO_JSON(digest, digest_);
          DARABONBA_PTR_TO_JSON(kind, kind_);
          DARABONBA_PTR_TO_JSON(owner, owner_);
          DARABONBA_PTR_TO_JSON(resource, resource_);
          DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
        };
        friend void from_json(const Darabonba::Json& j, InputRef& obj) { 
          DARABONBA_PTR_FROM_JSON(boundary, boundary_);
          DARABONBA_PTR_FROM_JSON(digest, digest_);
          DARABONBA_PTR_FROM_JSON(kind, kind_);
          DARABONBA_PTR_FROM_JSON(owner, owner_);
          DARABONBA_PTR_FROM_JSON(resource, resource_);
          DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
        };
        InputRef() = default ;
        InputRef(const InputRef &) = default ;
        InputRef(InputRef &&) = default ;
        InputRef(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InputRef() = default ;
        InputRef& operator=(const InputRef &) = default ;
        InputRef& operator=(InputRef &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->boundary_ == nullptr
        && this->digest_ == nullptr && this->kind_ == nullptr && this->owner_ == nullptr && this->resource_ == nullptr && this->schemaVersion_ == nullptr; };
        // boundary Field Functions 
        bool hasBoundary() const { return this->boundary_ != nullptr;};
        void deleteBoundary() { this->boundary_ = nullptr;};
        inline string getBoundary() const { DARABONBA_PTR_GET_DEFAULT(boundary_, "") };
        inline InputRef& setBoundary(string boundary) { DARABONBA_PTR_SET_VALUE(boundary_, boundary) };


        // digest Field Functions 
        bool hasDigest() const { return this->digest_ != nullptr;};
        void deleteDigest() { this->digest_ = nullptr;};
        inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
        inline InputRef& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


        // kind Field Functions 
        bool hasKind() const { return this->kind_ != nullptr;};
        void deleteKind() { this->kind_ = nullptr;};
        inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
        inline InputRef& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline InputRef& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // resource Field Functions 
        bool hasResource() const { return this->resource_ != nullptr;};
        void deleteResource() { this->resource_ = nullptr;};
        inline string getResource() const { DARABONBA_PTR_GET_DEFAULT(resource_, "") };
        inline InputRef& setResource(string resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };


        // schemaVersion Field Functions 
        bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
        void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
        inline string getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, "") };
        inline InputRef& setSchemaVersion(string schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


      protected:
        // The immutable data boundary identifier.
        shared_ptr<string> boundary_ {};
        // The data digest.
        shared_ptr<string> digest_ {};
        // The reference data type.
        shared_ptr<string> kind_ {};
        // The data owner identifier.
        shared_ptr<string> owner_ {};
        // The data resource identifier.
        shared_ptr<string> resource_ {};
        // The data schema version.
        shared_ptr<string> schemaVersion_ {};
      };

      virtual bool empty() const override { return this->attempt_ == nullptr
        && this->completionEventId_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->externalTaskId_ == nullptr && this->finishedAtTime_ == nullptr
        && this->inputCount_ == nullptr && this->inputRef_ == nullptr && this->mode_ == nullptr && this->nodeExecutionId_ == nullptr && this->nodeId_ == nullptr
        && this->nodeType_ == nullptr && this->order_ == nullptr && this->outputCount_ == nullptr && this->outputRef_ == nullptr && this->outputStartResource_ == nullptr
        && this->outputStartSeq_ == nullptr && this->runId_ == nullptr && this->startedAtTime_ == nullptr && this->status_ == nullptr && this->taskVersion_ == nullptr; };
      // attempt Field Functions 
      bool hasAttempt() const { return this->attempt_ != nullptr;};
      void deleteAttempt() { this->attempt_ = nullptr;};
      inline int32_t getAttempt() const { DARABONBA_PTR_GET_DEFAULT(attempt_, 0) };
      inline NodeExecutions& setAttempt(int32_t attempt) { DARABONBA_PTR_SET_VALUE(attempt_, attempt) };


      // completionEventId Field Functions 
      bool hasCompletionEventId() const { return this->completionEventId_ != nullptr;};
      void deleteCompletionEventId() { this->completionEventId_ = nullptr;};
      inline string getCompletionEventId() const { DARABONBA_PTR_GET_DEFAULT(completionEventId_, "") };
      inline NodeExecutions& setCompletionEventId(string completionEventId) { DARABONBA_PTR_SET_VALUE(completionEventId_, completionEventId) };


      // errorCode Field Functions 
      bool hasErrorCode() const { return this->errorCode_ != nullptr;};
      void deleteErrorCode() { this->errorCode_ = nullptr;};
      inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
      inline NodeExecutions& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


      // errorMessage Field Functions 
      bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
      void deleteErrorMessage() { this->errorMessage_ = nullptr;};
      inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
      inline NodeExecutions& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      // externalTaskId Field Functions 
      bool hasExternalTaskId() const { return this->externalTaskId_ != nullptr;};
      void deleteExternalTaskId() { this->externalTaskId_ = nullptr;};
      inline string getExternalTaskId() const { DARABONBA_PTR_GET_DEFAULT(externalTaskId_, "") };
      inline NodeExecutions& setExternalTaskId(string externalTaskId) { DARABONBA_PTR_SET_VALUE(externalTaskId_, externalTaskId) };


      // finishedAtTime Field Functions 
      bool hasFinishedAtTime() const { return this->finishedAtTime_ != nullptr;};
      void deleteFinishedAtTime() { this->finishedAtTime_ = nullptr;};
      inline string getFinishedAtTime() const { DARABONBA_PTR_GET_DEFAULT(finishedAtTime_, "") };
      inline NodeExecutions& setFinishedAtTime(string finishedAtTime) { DARABONBA_PTR_SET_VALUE(finishedAtTime_, finishedAtTime) };


      // inputCount Field Functions 
      bool hasInputCount() const { return this->inputCount_ != nullptr;};
      void deleteInputCount() { this->inputCount_ = nullptr;};
      inline int64_t getInputCount() const { DARABONBA_PTR_GET_DEFAULT(inputCount_, 0L) };
      inline NodeExecutions& setInputCount(int64_t inputCount) { DARABONBA_PTR_SET_VALUE(inputCount_, inputCount) };


      // inputRef Field Functions 
      bool hasInputRef() const { return this->inputRef_ != nullptr;};
      void deleteInputRef() { this->inputRef_ = nullptr;};
      inline const NodeExecutions::InputRef & getInputRef() const { DARABONBA_PTR_GET_CONST(inputRef_, NodeExecutions::InputRef) };
      inline NodeExecutions::InputRef getInputRef() { DARABONBA_PTR_GET(inputRef_, NodeExecutions::InputRef) };
      inline NodeExecutions& setInputRef(const NodeExecutions::InputRef & inputRef) { DARABONBA_PTR_SET_VALUE(inputRef_, inputRef) };
      inline NodeExecutions& setInputRef(NodeExecutions::InputRef && inputRef) { DARABONBA_PTR_SET_RVALUE(inputRef_, inputRef) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline NodeExecutions& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // nodeExecutionId Field Functions 
      bool hasNodeExecutionId() const { return this->nodeExecutionId_ != nullptr;};
      void deleteNodeExecutionId() { this->nodeExecutionId_ = nullptr;};
      inline string getNodeExecutionId() const { DARABONBA_PTR_GET_DEFAULT(nodeExecutionId_, "") };
      inline NodeExecutions& setNodeExecutionId(string nodeExecutionId) { DARABONBA_PTR_SET_VALUE(nodeExecutionId_, nodeExecutionId) };


      // nodeId Field Functions 
      bool hasNodeId() const { return this->nodeId_ != nullptr;};
      void deleteNodeId() { this->nodeId_ = nullptr;};
      inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
      inline NodeExecutions& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


      // nodeType Field Functions 
      bool hasNodeType() const { return this->nodeType_ != nullptr;};
      void deleteNodeType() { this->nodeType_ = nullptr;};
      inline string getNodeType() const { DARABONBA_PTR_GET_DEFAULT(nodeType_, "") };
      inline NodeExecutions& setNodeType(string nodeType) { DARABONBA_PTR_SET_VALUE(nodeType_, nodeType) };


      // order Field Functions 
      bool hasOrder() const { return this->order_ != nullptr;};
      void deleteOrder() { this->order_ = nullptr;};
      inline int32_t getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, 0) };
      inline NodeExecutions& setOrder(int32_t order) { DARABONBA_PTR_SET_VALUE(order_, order) };


      // outputCount Field Functions 
      bool hasOutputCount() const { return this->outputCount_ != nullptr;};
      void deleteOutputCount() { this->outputCount_ = nullptr;};
      inline int64_t getOutputCount() const { DARABONBA_PTR_GET_DEFAULT(outputCount_, 0L) };
      inline NodeExecutions& setOutputCount(int64_t outputCount) { DARABONBA_PTR_SET_VALUE(outputCount_, outputCount) };


      // outputRef Field Functions 
      bool hasOutputRef() const { return this->outputRef_ != nullptr;};
      void deleteOutputRef() { this->outputRef_ = nullptr;};
      inline const NodeExecutions::OutputRef & getOutputRef() const { DARABONBA_PTR_GET_CONST(outputRef_, NodeExecutions::OutputRef) };
      inline NodeExecutions::OutputRef getOutputRef() { DARABONBA_PTR_GET(outputRef_, NodeExecutions::OutputRef) };
      inline NodeExecutions& setOutputRef(const NodeExecutions::OutputRef & outputRef) { DARABONBA_PTR_SET_VALUE(outputRef_, outputRef) };
      inline NodeExecutions& setOutputRef(NodeExecutions::OutputRef && outputRef) { DARABONBA_PTR_SET_RVALUE(outputRef_, outputRef) };


      // outputStartResource Field Functions 
      bool hasOutputStartResource() const { return this->outputStartResource_ != nullptr;};
      void deleteOutputStartResource() { this->outputStartResource_ = nullptr;};
      inline string getOutputStartResource() const { DARABONBA_PTR_GET_DEFAULT(outputStartResource_, "") };
      inline NodeExecutions& setOutputStartResource(string outputStartResource) { DARABONBA_PTR_SET_VALUE(outputStartResource_, outputStartResource) };


      // outputStartSeq Field Functions 
      bool hasOutputStartSeq() const { return this->outputStartSeq_ != nullptr;};
      void deleteOutputStartSeq() { this->outputStartSeq_ = nullptr;};
      inline int64_t getOutputStartSeq() const { DARABONBA_PTR_GET_DEFAULT(outputStartSeq_, 0L) };
      inline NodeExecutions& setOutputStartSeq(int64_t outputStartSeq) { DARABONBA_PTR_SET_VALUE(outputStartSeq_, outputStartSeq) };


      // runId Field Functions 
      bool hasRunId() const { return this->runId_ != nullptr;};
      void deleteRunId() { this->runId_ = nullptr;};
      inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
      inline NodeExecutions& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


      // startedAtTime Field Functions 
      bool hasStartedAtTime() const { return this->startedAtTime_ != nullptr;};
      void deleteStartedAtTime() { this->startedAtTime_ = nullptr;};
      inline string getStartedAtTime() const { DARABONBA_PTR_GET_DEFAULT(startedAtTime_, "") };
      inline NodeExecutions& setStartedAtTime(string startedAtTime) { DARABONBA_PTR_SET_VALUE(startedAtTime_, startedAtTime) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline NodeExecutions& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskVersion Field Functions 
      bool hasTaskVersion() const { return this->taskVersion_ != nullptr;};
      void deleteTaskVersion() { this->taskVersion_ = nullptr;};
      inline int32_t getTaskVersion() const { DARABONBA_PTR_GET_DEFAULT(taskVersion_, 0) };
      inline NodeExecutions& setTaskVersion(int32_t taskVersion) { DARABONBA_PTR_SET_VALUE(taskVersion_, taskVersion) };


    protected:
      // The number of execution attempts.
      shared_ptr<int32_t> attempt_ {};
      // The completion event identifier.
      shared_ptr<string> completionEventId_ {};
      // The node error code.
      shared_ptr<string> errorCode_ {};
      // The node error message.
      shared_ptr<string> errorMessage_ {};
      // The external task ID.
      shared_ptr<string> externalTaskId_ {};
      // The node end time.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> finishedAtTime_ {};
      // The number of input records.
      shared_ptr<int64_t> inputCount_ {};
      // The node input data reference.
      shared_ptr<NodeExecutions::InputRef> inputRef_ {};
      // The node execution mode.
      shared_ptr<string> mode_ {};
      // The node execution ID.
      shared_ptr<string> nodeExecutionId_ {};
      // The node ID.
      shared_ptr<string> nodeId_ {};
      // The node type.
      shared_ptr<string> nodeType_ {};
      // The node execution order.
      shared_ptr<int32_t> order_ {};
      // The number of output records.
      shared_ptr<int64_t> outputCount_ {};
      // The node output data reference.
      shared_ptr<NodeExecutions::OutputRef> outputRef_ {};
      // The output start resource identifier.
      shared_ptr<string> outputStartResource_ {};
      // The output start sequence number.
      shared_ptr<int64_t> outputStartSeq_ {};
      // The run ID.
      shared_ptr<string> runId_ {};
      // The node start time.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> startedAtTime_ {};
      // The node execution status.
      shared_ptr<string> status_ {};
      // The task version number.
      shared_ptr<int32_t> taskVersion_ {};
    };

    class BackfillStats : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BackfillStats& obj) { 
        DARABONBA_PTR_TO_JSON(conflicts, conflicts_);
        DARABONBA_PTR_TO_JSON(inserted, inserted_);
        DARABONBA_PTR_TO_JSON(skipped, skipped_);
        DARABONBA_PTR_TO_JSON(unconfirmed, unconfirmed_);
        DARABONBA_PTR_TO_JSON(updated, updated_);
      };
      friend void from_json(const Darabonba::Json& j, BackfillStats& obj) { 
        DARABONBA_PTR_FROM_JSON(conflicts, conflicts_);
        DARABONBA_PTR_FROM_JSON(inserted, inserted_);
        DARABONBA_PTR_FROM_JSON(skipped, skipped_);
        DARABONBA_PTR_FROM_JSON(unconfirmed, unconfirmed_);
        DARABONBA_PTR_FROM_JSON(updated, updated_);
      };
      BackfillStats() = default ;
      BackfillStats(const BackfillStats &) = default ;
      BackfillStats(BackfillStats &&) = default ;
      BackfillStats(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BackfillStats() = default ;
      BackfillStats& operator=(const BackfillStats &) = default ;
      BackfillStats& operator=(BackfillStats &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->conflicts_ == nullptr
        && this->inserted_ == nullptr && this->skipped_ == nullptr && this->unconfirmed_ == nullptr && this->updated_ == nullptr; };
      // conflicts Field Functions 
      bool hasConflicts() const { return this->conflicts_ != nullptr;};
      void deleteConflicts() { this->conflicts_ = nullptr;};
      inline int64_t getConflicts() const { DARABONBA_PTR_GET_DEFAULT(conflicts_, 0L) };
      inline BackfillStats& setConflicts(int64_t conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };


      // inserted Field Functions 
      bool hasInserted() const { return this->inserted_ != nullptr;};
      void deleteInserted() { this->inserted_ = nullptr;};
      inline int64_t getInserted() const { DARABONBA_PTR_GET_DEFAULT(inserted_, 0L) };
      inline BackfillStats& setInserted(int64_t inserted) { DARABONBA_PTR_SET_VALUE(inserted_, inserted) };


      // skipped Field Functions 
      bool hasSkipped() const { return this->skipped_ != nullptr;};
      void deleteSkipped() { this->skipped_ = nullptr;};
      inline int64_t getSkipped() const { DARABONBA_PTR_GET_DEFAULT(skipped_, 0L) };
      inline BackfillStats& setSkipped(int64_t skipped) { DARABONBA_PTR_SET_VALUE(skipped_, skipped) };


      // unconfirmed Field Functions 
      bool hasUnconfirmed() const { return this->unconfirmed_ != nullptr;};
      void deleteUnconfirmed() { this->unconfirmed_ = nullptr;};
      inline int64_t getUnconfirmed() const { DARABONBA_PTR_GET_DEFAULT(unconfirmed_, 0L) };
      inline BackfillStats& setUnconfirmed(int64_t unconfirmed) { DARABONBA_PTR_SET_VALUE(unconfirmed_, unconfirmed) };


      // updated Field Functions 
      bool hasUpdated() const { return this->updated_ != nullptr;};
      void deleteUpdated() { this->updated_ = nullptr;};
      inline int64_t getUpdated() const { DARABONBA_PTR_GET_DEFAULT(updated_, 0L) };
      inline BackfillStats& setUpdated(int64_t updated) { DARABONBA_PTR_SET_VALUE(updated_, updated) };


    protected:
      // The number of records that cannot be written due to invalid business keys, multiple row matches during overwrites, or different values for the same key on the same page.
      shared_ptr<int64_t> conflicts_ {};
      // The number of records that are confirmed to be inserted.
      shared_ptr<int64_t> inserted_ {};
      // The number of records skipped based on the policy after an existing business key is matched. This includes duplicate inputs with identical content within the same batch.
      shared_ptr<int64_t> skipped_ {};
      // The number of records whose write results cannot be confirmed. Verify the destination data first to prevent duplicate writes.
      shared_ptr<int64_t> unconfirmed_ {};
      // The number of records that are confirmed to be updated. This value is 0 when the SkipExisting policy is used.
      shared_ptr<int64_t> updated_ {};
    };

    class Backfill : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Backfill& obj) { 
        DARABONBA_PTR_TO_JSON(backfillId, backfillId_);
        DARABONBA_PTR_TO_JSON(keyColumns, keyColumns_);
        DARABONBA_PTR_TO_JSON(onConflict, onConflict_);
      };
      friend void from_json(const Darabonba::Json& j, Backfill& obj) { 
        DARABONBA_PTR_FROM_JSON(backfillId, backfillId_);
        DARABONBA_PTR_FROM_JSON(keyColumns, keyColumns_);
        DARABONBA_PTR_FROM_JSON(onConflict, onConflict_);
      };
      Backfill() = default ;
      Backfill(const Backfill &) = default ;
      Backfill(Backfill &&) = default ;
      Backfill(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Backfill() = default ;
      Backfill& operator=(const Backfill &) = default ;
      Backfill& operator=(Backfill &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->backfillId_ == nullptr
        && this->keyColumns_ == nullptr && this->onConflict_ == nullptr; };
      // backfillId Field Functions 
      bool hasBackfillId() const { return this->backfillId_ != nullptr;};
      void deleteBackfillId() { this->backfillId_ = nullptr;};
      inline string getBackfillId() const { DARABONBA_PTR_GET_DEFAULT(backfillId_, "") };
      inline Backfill& setBackfillId(string backfillId) { DARABONBA_PTR_SET_VALUE(backfillId_, backfillId) };


      // keyColumns Field Functions 
      bool hasKeyColumns() const { return this->keyColumns_ != nullptr;};
      void deleteKeyColumns() { this->keyColumns_ = nullptr;};
      inline const vector<string> & getKeyColumns() const { DARABONBA_PTR_GET_CONST(keyColumns_, vector<string>) };
      inline vector<string> getKeyColumns() { DARABONBA_PTR_GET(keyColumns_, vector<string>) };
      inline Backfill& setKeyColumns(const vector<string> & keyColumns) { DARABONBA_PTR_SET_VALUE(keyColumns_, keyColumns) };
      inline Backfill& setKeyColumns(vector<string> && keyColumns) { DARABONBA_PTR_SET_RVALUE(keyColumns_, keyColumns) };


      // onConflict Field Functions 
      bool hasOnConflict() const { return this->onConflict_ != nullptr;};
      void deleteOnConflict() { this->onConflict_ = nullptr;};
      inline string getOnConflict() const { DARABONBA_PTR_GET_DEFAULT(onConflict_, "") };
      inline Backfill& setOnConflict(string onConflict) { DARABONBA_PTR_SET_VALUE(onConflict_, onConflict) };


    protected:
      // The UUID v4 confirmed for the current run, which is shared across all windows.
      shared_ptr<string> backfillId_ {};
      // The business key columns used to match the source table. At least one column must be selected. Records are considered identical only if the values in all selected columns are exactly the same.
      shared_ptr<vector<string>> keyColumns_ {};
      // The policy for handling business key conflicts. Valid values: SkipExisting (skips existing records) and UpdateExisting (updates changed writable columns only when the business key uniquely matches). Both policies insert missing records.
      shared_ptr<string> onConflict_ {};
    };

    class AsyncNodes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AsyncNodes& obj) { 
        DARABONBA_PTR_TO_JSON(attempt, attempt_);
        DARABONBA_PTR_TO_JSON(externalTaskId, externalTaskId_);
        DARABONBA_PTR_TO_JSON(failedCount, failedCount_);
        DARABONBA_PTR_TO_JSON(inputTokens, inputTokens_);
        DARABONBA_PTR_TO_JSON(itemReadyCount, itemReadyCount_);
        DARABONBA_PTR_TO_JSON(lastError, lastError_);
        DARABONBA_PTR_TO_JSON(nodeExecutionId, nodeExecutionId_);
        DARABONBA_PTR_TO_JSON(nodeId, nodeId_);
        DARABONBA_PTR_TO_JSON(nodeType, nodeType_);
        DARABONBA_PTR_TO_JSON(outputTokens, outputTokens_);
        DARABONBA_PTR_TO_JSON(recordCount, recordCount_);
        DARABONBA_PTR_TO_JSON(routed, routed_);
        DARABONBA_PTR_TO_JSON(signalType, signalType_);
        DARABONBA_PTR_TO_JSON(startAttempts, startAttempts_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(taskVersion, taskVersion_);
        DARABONBA_PTR_TO_JSON(totalTokens, totalTokens_);
      };
      friend void from_json(const Darabonba::Json& j, AsyncNodes& obj) { 
        DARABONBA_PTR_FROM_JSON(attempt, attempt_);
        DARABONBA_PTR_FROM_JSON(externalTaskId, externalTaskId_);
        DARABONBA_PTR_FROM_JSON(failedCount, failedCount_);
        DARABONBA_PTR_FROM_JSON(inputTokens, inputTokens_);
        DARABONBA_PTR_FROM_JSON(itemReadyCount, itemReadyCount_);
        DARABONBA_PTR_FROM_JSON(lastError, lastError_);
        DARABONBA_PTR_FROM_JSON(nodeExecutionId, nodeExecutionId_);
        DARABONBA_PTR_FROM_JSON(nodeId, nodeId_);
        DARABONBA_PTR_FROM_JSON(nodeType, nodeType_);
        DARABONBA_PTR_FROM_JSON(outputTokens, outputTokens_);
        DARABONBA_PTR_FROM_JSON(recordCount, recordCount_);
        DARABONBA_PTR_FROM_JSON(routed, routed_);
        DARABONBA_PTR_FROM_JSON(signalType, signalType_);
        DARABONBA_PTR_FROM_JSON(startAttempts, startAttempts_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(taskVersion, taskVersion_);
        DARABONBA_PTR_FROM_JSON(totalTokens, totalTokens_);
      };
      AsyncNodes() = default ;
      AsyncNodes(const AsyncNodes &) = default ;
      AsyncNodes(AsyncNodes &&) = default ;
      AsyncNodes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AsyncNodes() = default ;
      AsyncNodes& operator=(const AsyncNodes &) = default ;
      AsyncNodes& operator=(AsyncNodes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->attempt_ == nullptr
        && this->externalTaskId_ == nullptr && this->failedCount_ == nullptr && this->inputTokens_ == nullptr && this->itemReadyCount_ == nullptr && this->lastError_ == nullptr
        && this->nodeExecutionId_ == nullptr && this->nodeId_ == nullptr && this->nodeType_ == nullptr && this->outputTokens_ == nullptr && this->recordCount_ == nullptr
        && this->routed_ == nullptr && this->signalType_ == nullptr && this->startAttempts_ == nullptr && this->status_ == nullptr && this->taskVersion_ == nullptr
        && this->totalTokens_ == nullptr; };
      // attempt Field Functions 
      bool hasAttempt() const { return this->attempt_ != nullptr;};
      void deleteAttempt() { this->attempt_ = nullptr;};
      inline int32_t getAttempt() const { DARABONBA_PTR_GET_DEFAULT(attempt_, 0) };
      inline AsyncNodes& setAttempt(int32_t attempt) { DARABONBA_PTR_SET_VALUE(attempt_, attempt) };


      // externalTaskId Field Functions 
      bool hasExternalTaskId() const { return this->externalTaskId_ != nullptr;};
      void deleteExternalTaskId() { this->externalTaskId_ = nullptr;};
      inline string getExternalTaskId() const { DARABONBA_PTR_GET_DEFAULT(externalTaskId_, "") };
      inline AsyncNodes& setExternalTaskId(string externalTaskId) { DARABONBA_PTR_SET_VALUE(externalTaskId_, externalTaskId) };


      // failedCount Field Functions 
      bool hasFailedCount() const { return this->failedCount_ != nullptr;};
      void deleteFailedCount() { this->failedCount_ = nullptr;};
      inline int64_t getFailedCount() const { DARABONBA_PTR_GET_DEFAULT(failedCount_, 0L) };
      inline AsyncNodes& setFailedCount(int64_t failedCount) { DARABONBA_PTR_SET_VALUE(failedCount_, failedCount) };


      // inputTokens Field Functions 
      bool hasInputTokens() const { return this->inputTokens_ != nullptr;};
      void deleteInputTokens() { this->inputTokens_ = nullptr;};
      inline int64_t getInputTokens() const { DARABONBA_PTR_GET_DEFAULT(inputTokens_, 0L) };
      inline AsyncNodes& setInputTokens(int64_t inputTokens) { DARABONBA_PTR_SET_VALUE(inputTokens_, inputTokens) };


      // itemReadyCount Field Functions 
      bool hasItemReadyCount() const { return this->itemReadyCount_ != nullptr;};
      void deleteItemReadyCount() { this->itemReadyCount_ = nullptr;};
      inline int64_t getItemReadyCount() const { DARABONBA_PTR_GET_DEFAULT(itemReadyCount_, 0L) };
      inline AsyncNodes& setItemReadyCount(int64_t itemReadyCount) { DARABONBA_PTR_SET_VALUE(itemReadyCount_, itemReadyCount) };


      // lastError Field Functions 
      bool hasLastError() const { return this->lastError_ != nullptr;};
      void deleteLastError() { this->lastError_ = nullptr;};
      inline string getLastError() const { DARABONBA_PTR_GET_DEFAULT(lastError_, "") };
      inline AsyncNodes& setLastError(string lastError) { DARABONBA_PTR_SET_VALUE(lastError_, lastError) };


      // nodeExecutionId Field Functions 
      bool hasNodeExecutionId() const { return this->nodeExecutionId_ != nullptr;};
      void deleteNodeExecutionId() { this->nodeExecutionId_ = nullptr;};
      inline string getNodeExecutionId() const { DARABONBA_PTR_GET_DEFAULT(nodeExecutionId_, "") };
      inline AsyncNodes& setNodeExecutionId(string nodeExecutionId) { DARABONBA_PTR_SET_VALUE(nodeExecutionId_, nodeExecutionId) };


      // nodeId Field Functions 
      bool hasNodeId() const { return this->nodeId_ != nullptr;};
      void deleteNodeId() { this->nodeId_ = nullptr;};
      inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
      inline AsyncNodes& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


      // nodeType Field Functions 
      bool hasNodeType() const { return this->nodeType_ != nullptr;};
      void deleteNodeType() { this->nodeType_ = nullptr;};
      inline string getNodeType() const { DARABONBA_PTR_GET_DEFAULT(nodeType_, "") };
      inline AsyncNodes& setNodeType(string nodeType) { DARABONBA_PTR_SET_VALUE(nodeType_, nodeType) };


      // outputTokens Field Functions 
      bool hasOutputTokens() const { return this->outputTokens_ != nullptr;};
      void deleteOutputTokens() { this->outputTokens_ = nullptr;};
      inline int64_t getOutputTokens() const { DARABONBA_PTR_GET_DEFAULT(outputTokens_, 0L) };
      inline AsyncNodes& setOutputTokens(int64_t outputTokens) { DARABONBA_PTR_SET_VALUE(outputTokens_, outputTokens) };


      // recordCount Field Functions 
      bool hasRecordCount() const { return this->recordCount_ != nullptr;};
      void deleteRecordCount() { this->recordCount_ = nullptr;};
      inline int64_t getRecordCount() const { DARABONBA_PTR_GET_DEFAULT(recordCount_, 0L) };
      inline AsyncNodes& setRecordCount(int64_t recordCount) { DARABONBA_PTR_SET_VALUE(recordCount_, recordCount) };


      // routed Field Functions 
      bool hasRouted() const { return this->routed_ != nullptr;};
      void deleteRouted() { this->routed_ = nullptr;};
      inline bool getRouted() const { DARABONBA_PTR_GET_DEFAULT(routed_, false) };
      inline AsyncNodes& setRouted(bool routed) { DARABONBA_PTR_SET_VALUE(routed_, routed) };


      // signalType Field Functions 
      bool hasSignalType() const { return this->signalType_ != nullptr;};
      void deleteSignalType() { this->signalType_ = nullptr;};
      inline string getSignalType() const { DARABONBA_PTR_GET_DEFAULT(signalType_, "") };
      inline AsyncNodes& setSignalType(string signalType) { DARABONBA_PTR_SET_VALUE(signalType_, signalType) };


      // startAttempts Field Functions 
      bool hasStartAttempts() const { return this->startAttempts_ != nullptr;};
      void deleteStartAttempts() { this->startAttempts_ = nullptr;};
      inline int32_t getStartAttempts() const { DARABONBA_PTR_GET_DEFAULT(startAttempts_, 0) };
      inline AsyncNodes& setStartAttempts(int32_t startAttempts) { DARABONBA_PTR_SET_VALUE(startAttempts_, startAttempts) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline AsyncNodes& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskVersion Field Functions 
      bool hasTaskVersion() const { return this->taskVersion_ != nullptr;};
      void deleteTaskVersion() { this->taskVersion_ = nullptr;};
      inline int32_t getTaskVersion() const { DARABONBA_PTR_GET_DEFAULT(taskVersion_, 0) };
      inline AsyncNodes& setTaskVersion(int32_t taskVersion) { DARABONBA_PTR_SET_VALUE(taskVersion_, taskVersion) };


      // totalTokens Field Functions 
      bool hasTotalTokens() const { return this->totalTokens_ != nullptr;};
      void deleteTotalTokens() { this->totalTokens_ = nullptr;};
      inline int64_t getTotalTokens() const { DARABONBA_PTR_GET_DEFAULT(totalTokens_, 0L) };
      inline AsyncNodes& setTotalTokens(int64_t totalTokens) { DARABONBA_PTR_SET_VALUE(totalTokens_, totalTokens) };


    protected:
      // The number of execution attempts.
      shared_ptr<int32_t> attempt_ {};
      // The external task ID.
      shared_ptr<string> externalTaskId_ {};
      // The number of failed records.
      shared_ptr<int64_t> failedCount_ {};
      // The number of consumed input tokens.
      shared_ptr<int64_t> inputTokens_ {};
      // The number of ready work items.
      shared_ptr<int64_t> itemReadyCount_ {};
      // The latest error message.
      shared_ptr<string> lastError_ {};
      // The node execution ID.
      shared_ptr<string> nodeExecutionId_ {};
      // The node ID.
      shared_ptr<string> nodeId_ {};
      // The node type.
      shared_ptr<string> nodeType_ {};
      // The number of consumed output tokens.
      shared_ptr<int64_t> outputTokens_ {};
      // The total number of stage records.
      shared_ptr<int64_t> recordCount_ {};
      // Indicates whether the node has been routed to the downstream stage.
      shared_ptr<bool> routed_ {};
      // The latest signal type.
      shared_ptr<string> signalType_ {};
      // The number of start attempts.
      shared_ptr<int32_t> startAttempts_ {};
      // The asynchronous node status.
      shared_ptr<string> status_ {};
      // The task version number.
      shared_ptr<int32_t> taskVersion_ {};
      // The total number of consumed tokens.
      shared_ptr<int64_t> totalTokens_ {};
    };

    virtual bool empty() const override { return this->agentSpaceName_ == nullptr
        && this->asyncNodes_ == nullptr && this->attempt_ == nullptr && this->backfill_ == nullptr && this->backfillStats_ == nullptr && this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->finishTime_ == nullptr && this->fromTime_ == nullptr && this->maxAttempts_ == nullptr && this->nextRetryTime_ == nullptr
        && this->nodeExecutions_ == nullptr && this->pipelineName_ == nullptr && this->pipelineSnapshot_ == nullptr && this->requestId_ == nullptr && this->results_ == nullptr
        && this->runId_ == nullptr && this->startTime_ == nullptr && this->stats_ == nullptr && this->status_ == nullptr && this->taskVersion_ == nullptr
        && this->toTime_ == nullptr && this->totalCount_ == nullptr && this->triggerTime_ == nullptr && this->triggerType_ == nullptr; };
    // agentSpaceName Field Functions 
    bool hasAgentSpaceName() const { return this->agentSpaceName_ != nullptr;};
    void deleteAgentSpaceName() { this->agentSpaceName_ = nullptr;};
    inline string getAgentSpaceName() const { DARABONBA_PTR_GET_DEFAULT(agentSpaceName_, "") };
    inline GetPipelineRunResponseBody& setAgentSpaceName(string agentSpaceName) { DARABONBA_PTR_SET_VALUE(agentSpaceName_, agentSpaceName) };


    // asyncNodes Field Functions 
    bool hasAsyncNodes() const { return this->asyncNodes_ != nullptr;};
    void deleteAsyncNodes() { this->asyncNodes_ = nullptr;};
    inline const vector<GetPipelineRunResponseBody::AsyncNodes> & getAsyncNodes() const { DARABONBA_PTR_GET_CONST(asyncNodes_, vector<GetPipelineRunResponseBody::AsyncNodes>) };
    inline vector<GetPipelineRunResponseBody::AsyncNodes> getAsyncNodes() { DARABONBA_PTR_GET(asyncNodes_, vector<GetPipelineRunResponseBody::AsyncNodes>) };
    inline GetPipelineRunResponseBody& setAsyncNodes(const vector<GetPipelineRunResponseBody::AsyncNodes> & asyncNodes) { DARABONBA_PTR_SET_VALUE(asyncNodes_, asyncNodes) };
    inline GetPipelineRunResponseBody& setAsyncNodes(vector<GetPipelineRunResponseBody::AsyncNodes> && asyncNodes) { DARABONBA_PTR_SET_RVALUE(asyncNodes_, asyncNodes) };


    // attempt Field Functions 
    bool hasAttempt() const { return this->attempt_ != nullptr;};
    void deleteAttempt() { this->attempt_ = nullptr;};
    inline int32_t getAttempt() const { DARABONBA_PTR_GET_DEFAULT(attempt_, 0) };
    inline GetPipelineRunResponseBody& setAttempt(int32_t attempt) { DARABONBA_PTR_SET_VALUE(attempt_, attempt) };


    // backfill Field Functions 
    bool hasBackfill() const { return this->backfill_ != nullptr;};
    void deleteBackfill() { this->backfill_ = nullptr;};
    inline const GetPipelineRunResponseBody::Backfill & getBackfill() const { DARABONBA_PTR_GET_CONST(backfill_, GetPipelineRunResponseBody::Backfill) };
    inline GetPipelineRunResponseBody::Backfill getBackfill() { DARABONBA_PTR_GET(backfill_, GetPipelineRunResponseBody::Backfill) };
    inline GetPipelineRunResponseBody& setBackfill(const GetPipelineRunResponseBody::Backfill & backfill) { DARABONBA_PTR_SET_VALUE(backfill_, backfill) };
    inline GetPipelineRunResponseBody& setBackfill(GetPipelineRunResponseBody::Backfill && backfill) { DARABONBA_PTR_SET_RVALUE(backfill_, backfill) };


    // backfillStats Field Functions 
    bool hasBackfillStats() const { return this->backfillStats_ != nullptr;};
    void deleteBackfillStats() { this->backfillStats_ = nullptr;};
    inline const GetPipelineRunResponseBody::BackfillStats & getBackfillStats() const { DARABONBA_PTR_GET_CONST(backfillStats_, GetPipelineRunResponseBody::BackfillStats) };
    inline GetPipelineRunResponseBody::BackfillStats getBackfillStats() { DARABONBA_PTR_GET(backfillStats_, GetPipelineRunResponseBody::BackfillStats) };
    inline GetPipelineRunResponseBody& setBackfillStats(const GetPipelineRunResponseBody::BackfillStats & backfillStats) { DARABONBA_PTR_SET_VALUE(backfillStats_, backfillStats) };
    inline GetPipelineRunResponseBody& setBackfillStats(GetPipelineRunResponseBody::BackfillStats && backfillStats) { DARABONBA_PTR_SET_RVALUE(backfillStats_, backfillStats) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetPipelineRunResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline GetPipelineRunResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // finishTime Field Functions 
    bool hasFinishTime() const { return this->finishTime_ != nullptr;};
    void deleteFinishTime() { this->finishTime_ = nullptr;};
    inline string getFinishTime() const { DARABONBA_PTR_GET_DEFAULT(finishTime_, "") };
    inline GetPipelineRunResponseBody& setFinishTime(string finishTime) { DARABONBA_PTR_SET_VALUE(finishTime_, finishTime) };


    // fromTime Field Functions 
    bool hasFromTime() const { return this->fromTime_ != nullptr;};
    void deleteFromTime() { this->fromTime_ = nullptr;};
    inline int64_t getFromTime() const { DARABONBA_PTR_GET_DEFAULT(fromTime_, 0L) };
    inline GetPipelineRunResponseBody& setFromTime(int64_t fromTime) { DARABONBA_PTR_SET_VALUE(fromTime_, fromTime) };


    // maxAttempts Field Functions 
    bool hasMaxAttempts() const { return this->maxAttempts_ != nullptr;};
    void deleteMaxAttempts() { this->maxAttempts_ = nullptr;};
    inline int32_t getMaxAttempts() const { DARABONBA_PTR_GET_DEFAULT(maxAttempts_, 0) };
    inline GetPipelineRunResponseBody& setMaxAttempts(int32_t maxAttempts) { DARABONBA_PTR_SET_VALUE(maxAttempts_, maxAttempts) };


    // nextRetryTime Field Functions 
    bool hasNextRetryTime() const { return this->nextRetryTime_ != nullptr;};
    void deleteNextRetryTime() { this->nextRetryTime_ = nullptr;};
    inline string getNextRetryTime() const { DARABONBA_PTR_GET_DEFAULT(nextRetryTime_, "") };
    inline GetPipelineRunResponseBody& setNextRetryTime(string nextRetryTime) { DARABONBA_PTR_SET_VALUE(nextRetryTime_, nextRetryTime) };


    // nodeExecutions Field Functions 
    bool hasNodeExecutions() const { return this->nodeExecutions_ != nullptr;};
    void deleteNodeExecutions() { this->nodeExecutions_ = nullptr;};
    inline const vector<GetPipelineRunResponseBody::NodeExecutions> & getNodeExecutions() const { DARABONBA_PTR_GET_CONST(nodeExecutions_, vector<GetPipelineRunResponseBody::NodeExecutions>) };
    inline vector<GetPipelineRunResponseBody::NodeExecutions> getNodeExecutions() { DARABONBA_PTR_GET(nodeExecutions_, vector<GetPipelineRunResponseBody::NodeExecutions>) };
    inline GetPipelineRunResponseBody& setNodeExecutions(const vector<GetPipelineRunResponseBody::NodeExecutions> & nodeExecutions) { DARABONBA_PTR_SET_VALUE(nodeExecutions_, nodeExecutions) };
    inline GetPipelineRunResponseBody& setNodeExecutions(vector<GetPipelineRunResponseBody::NodeExecutions> && nodeExecutions) { DARABONBA_PTR_SET_RVALUE(nodeExecutions_, nodeExecutions) };


    // pipelineName Field Functions 
    bool hasPipelineName() const { return this->pipelineName_ != nullptr;};
    void deletePipelineName() { this->pipelineName_ = nullptr;};
    inline string getPipelineName() const { DARABONBA_PTR_GET_DEFAULT(pipelineName_, "") };
    inline GetPipelineRunResponseBody& setPipelineName(string pipelineName) { DARABONBA_PTR_SET_VALUE(pipelineName_, pipelineName) };


    // pipelineSnapshot Field Functions 
    bool hasPipelineSnapshot() const { return this->pipelineSnapshot_ != nullptr;};
    void deletePipelineSnapshot() { this->pipelineSnapshot_ = nullptr;};
    inline const GetPipelineRunResponseBody::PipelineSnapshot & getPipelineSnapshot() const { DARABONBA_PTR_GET_CONST(pipelineSnapshot_, GetPipelineRunResponseBody::PipelineSnapshot) };
    inline GetPipelineRunResponseBody::PipelineSnapshot getPipelineSnapshot() { DARABONBA_PTR_GET(pipelineSnapshot_, GetPipelineRunResponseBody::PipelineSnapshot) };
    inline GetPipelineRunResponseBody& setPipelineSnapshot(const GetPipelineRunResponseBody::PipelineSnapshot & pipelineSnapshot) { DARABONBA_PTR_SET_VALUE(pipelineSnapshot_, pipelineSnapshot) };
    inline GetPipelineRunResponseBody& setPipelineSnapshot(GetPipelineRunResponseBody::PipelineSnapshot && pipelineSnapshot) { DARABONBA_PTR_SET_RVALUE(pipelineSnapshot_, pipelineSnapshot) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetPipelineRunResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // results Field Functions 
    bool hasResults() const { return this->results_ != nullptr;};
    void deleteResults() { this->results_ = nullptr;};
    inline     const Darabonba::Json & getResults() const { DARABONBA_GET(results_) };
    Darabonba::Json & getResults() { DARABONBA_GET(results_) };
    inline GetPipelineRunResponseBody& setResults(const Darabonba::Json & results) { DARABONBA_SET_VALUE(results_, results) };
    inline GetPipelineRunResponseBody& setResults(Darabonba::Json && results) { DARABONBA_SET_RVALUE(results_, results) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline GetPipelineRunResponseBody& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetPipelineRunResponseBody& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // stats Field Functions 
    bool hasStats() const { return this->stats_ != nullptr;};
    void deleteStats() { this->stats_ = nullptr;};
    inline     const Darabonba::Json & getStats() const { DARABONBA_GET(stats_) };
    Darabonba::Json & getStats() { DARABONBA_GET(stats_) };
    inline GetPipelineRunResponseBody& setStats(const Darabonba::Json & stats) { DARABONBA_SET_VALUE(stats_, stats) };
    inline GetPipelineRunResponseBody& setStats(Darabonba::Json && stats) { DARABONBA_SET_RVALUE(stats_, stats) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetPipelineRunResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // taskVersion Field Functions 
    bool hasTaskVersion() const { return this->taskVersion_ != nullptr;};
    void deleteTaskVersion() { this->taskVersion_ = nullptr;};
    inline int32_t getTaskVersion() const { DARABONBA_PTR_GET_DEFAULT(taskVersion_, 0) };
    inline GetPipelineRunResponseBody& setTaskVersion(int32_t taskVersion) { DARABONBA_PTR_SET_VALUE(taskVersion_, taskVersion) };


    // toTime Field Functions 
    bool hasToTime() const { return this->toTime_ != nullptr;};
    void deleteToTime() { this->toTime_ = nullptr;};
    inline int64_t getToTime() const { DARABONBA_PTR_GET_DEFAULT(toTime_, 0L) };
    inline GetPipelineRunResponseBody& setToTime(int64_t toTime) { DARABONBA_PTR_SET_VALUE(toTime_, toTime) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline GetPipelineRunResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // triggerTime Field Functions 
    bool hasTriggerTime() const { return this->triggerTime_ != nullptr;};
    void deleteTriggerTime() { this->triggerTime_ = nullptr;};
    inline string getTriggerTime() const { DARABONBA_PTR_GET_DEFAULT(triggerTime_, "") };
    inline GetPipelineRunResponseBody& setTriggerTime(string triggerTime) { DARABONBA_PTR_SET_VALUE(triggerTime_, triggerTime) };


    // triggerType Field Functions 
    bool hasTriggerType() const { return this->triggerType_ != nullptr;};
    void deleteTriggerType() { this->triggerType_ = nullptr;};
    inline string getTriggerType() const { DARABONBA_PTR_GET_DEFAULT(triggerType_, "") };
    inline GetPipelineRunResponseBody& setTriggerType(string triggerType) { DARABONBA_PTR_SET_VALUE(triggerType_, triggerType) };


  protected:
    // The name of the AgentSpace.
    shared_ptr<string> agentSpaceName_ {};
    // The list of asynchronous node execution statuses.
    shared_ptr<vector<GetPipelineRunResponseBody::AsyncNodes>> asyncNodes_ {};
    // The current number of retries.
    shared_ptr<int32_t> attempt_ {};
    // The frozen configuration for the current backfill.
    shared_ptr<GetPipelineRunResponseBody::Backfill> backfill_ {};
    // The write statistics for the backfill. This applies only to backfills. It indicates the current progress during execution and may be omitted if statistics are not yet available.
    shared_ptr<GetPipelineRunResponseBody::BackfillStats> backfillStats_ {};
    // The semantic error code.
    shared_ptr<string> errorCode_ {};
    // The error message.
    shared_ptr<string> errorMessage_ {};
    // The finish time in ISO 8601 UTC format.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ss.SSSZ
    shared_ptr<string> finishTime_ {};
    // The start time of the data window in UNIX seconds.
    shared_ptr<int64_t> fromTime_ {};
    // The maximum number of retries.
    shared_ptr<int32_t> maxAttempts_ {};
    // The next retry time in ISO 8601 UTC format.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ss.SSSZ
    shared_ptr<string> nextRetryTime_ {};
    // The list of node execution records.
    shared_ptr<vector<GetPipelineRunResponseBody::NodeExecutions>> nodeExecutions_ {};
    // The name of the pipeline.
    shared_ptr<string> pipelineName_ {};
    // The frozen pipeline configuration snapshot for this run.
    shared_ptr<GetPipelineRunResponseBody::PipelineSnapshot> pipelineSnapshot_ {};
    // The request ID used to locate the request during troubleshooting.
    shared_ptr<string> requestId_ {};
    // The inline run results. This field is returned only when output.inline is set to true during the trigger.
    Darabonba::Json results_ {};
    // Run Id
    shared_ptr<string> runId_ {};
    // The execution start time in ISO 8601 UTC format.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ss.SSSZ
    shared_ptr<string> startTime_ {};
    // The run statistics, including processedRows (number of processed rows), processedBytes (number of processed bytes), outputRows (number of output rows), outputBytes (number of output bytes), elapsedMs (elapsed time in milliseconds), cpuSec (CPU seconds), cpuCores (number of CPU cores), and tokenCount (number of consumed tokens).
    Darabonba::Json stats_ {};
    // The run status. Valid values: Pending, Running, Succeeded, Failed, and Cancelled.
    shared_ptr<string> status_ {};
    // The frozen node version number.
    shared_ptr<int32_t> taskVersion_ {};
    // The end time of the data window in UNIX seconds.
    shared_ptr<int64_t> toTime_ {};
    // The total number of input records.
    shared_ptr<int64_t> totalCount_ {};
    // The trigger time in ISO 8601 UTC format.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ss.SSSZ
    shared_ptr<string> triggerTime_ {};
    // The trigger type: Scheduled, Manual, or RunOnce.
    shared_ptr<string> triggerType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
