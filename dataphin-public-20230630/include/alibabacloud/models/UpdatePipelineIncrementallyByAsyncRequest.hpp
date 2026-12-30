// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPIPELINEINCREMENTALLYBYASYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPIPELINEINCREMENTALLYBYASYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class UpdatePipelineIncrementallyByAsyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePipelineIncrementallyByAsyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Context, context_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(UpdateCommand, updateCommand_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePipelineIncrementallyByAsyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Context, context_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(UpdateCommand, updateCommand_);
    };
    UpdatePipelineIncrementallyByAsyncRequest() = default ;
    UpdatePipelineIncrementallyByAsyncRequest(const UpdatePipelineIncrementallyByAsyncRequest &) = default ;
    UpdatePipelineIncrementallyByAsyncRequest(UpdatePipelineIncrementallyByAsyncRequest &&) = default ;
    UpdatePipelineIncrementallyByAsyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePipelineIncrementallyByAsyncRequest() = default ;
    UpdatePipelineIncrementallyByAsyncRequest& operator=(const UpdatePipelineIncrementallyByAsyncRequest &) = default ;
    UpdatePipelineIncrementallyByAsyncRequest& operator=(UpdatePipelineIncrementallyByAsyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class UpdateCommand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UpdateCommand& obj) { 
        DARABONBA_PTR_TO_JSON(Comment, comment_);
        DARABONBA_PTR_TO_JSON(Mode, mode_);
        DARABONBA_PTR_TO_JSON(NodeInfo, nodeInfo_);
        DARABONBA_PTR_TO_JSON(PipelineConfig, pipelineConfig_);
        DARABONBA_PTR_TO_JSON(PipelineJson, pipelineJson_);
        DARABONBA_PTR_TO_JSON(PipelineType, pipelineType_);
        DARABONBA_PTR_TO_JSON(ScheduleConfig, scheduleConfig_);
        DARABONBA_PTR_TO_JSON(Settings, settings_);
        DARABONBA_PTR_TO_JSON(Submit, submit_);
      };
      friend void from_json(const Darabonba::Json& j, UpdateCommand& obj) { 
        DARABONBA_PTR_FROM_JSON(Comment, comment_);
        DARABONBA_PTR_FROM_JSON(Mode, mode_);
        DARABONBA_PTR_FROM_JSON(NodeInfo, nodeInfo_);
        DARABONBA_PTR_FROM_JSON(PipelineConfig, pipelineConfig_);
        DARABONBA_PTR_FROM_JSON(PipelineJson, pipelineJson_);
        DARABONBA_PTR_FROM_JSON(PipelineType, pipelineType_);
        DARABONBA_PTR_FROM_JSON(ScheduleConfig, scheduleConfig_);
        DARABONBA_PTR_FROM_JSON(Settings, settings_);
        DARABONBA_PTR_FROM_JSON(Submit, submit_);
      };
      UpdateCommand() = default ;
      UpdateCommand(const UpdateCommand &) = default ;
      UpdateCommand(UpdateCommand &&) = default ;
      UpdateCommand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UpdateCommand() = default ;
      UpdateCommand& operator=(const UpdateCommand &) = default ;
      UpdateCommand& operator=(UpdateCommand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class PipelineConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PipelineConfig& obj) { 
          DARABONBA_PTR_TO_JSON(Hops, hops_);
          DARABONBA_PTR_TO_JSON(Steps, steps_);
        };
        friend void from_json(const Darabonba::Json& j, PipelineConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(Hops, hops_);
          DARABONBA_PTR_FROM_JSON(Steps, steps_);
        };
        PipelineConfig() = default ;
        PipelineConfig(const PipelineConfig &) = default ;
        PipelineConfig(PipelineConfig &&) = default ;
        PipelineConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PipelineConfig() = default ;
        PipelineConfig& operator=(const PipelineConfig &) = default ;
        PipelineConfig& operator=(PipelineConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Steps : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Steps& obj) { 
            DARABONBA_PTR_TO_JSON(IsDistribute, isDistribute_);
            DARABONBA_PTR_TO_JSON(Key, key_);
            DARABONBA_PTR_TO_JSON(PluginConfig, pluginConfig_);
            DARABONBA_PTR_TO_JSON(StepName, stepName_);
            DARABONBA_PTR_TO_JSON(StepType, stepType_);
          };
          friend void from_json(const Darabonba::Json& j, Steps& obj) { 
            DARABONBA_PTR_FROM_JSON(IsDistribute, isDistribute_);
            DARABONBA_PTR_FROM_JSON(Key, key_);
            DARABONBA_PTR_FROM_JSON(PluginConfig, pluginConfig_);
            DARABONBA_PTR_FROM_JSON(StepName, stepName_);
            DARABONBA_PTR_FROM_JSON(StepType, stepType_);
          };
          Steps() = default ;
          Steps(const Steps &) = default ;
          Steps(Steps &&) = default ;
          Steps(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Steps() = default ;
          Steps& operator=(const Steps &) = default ;
          Steps& operator=(Steps &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->isDistribute_ == nullptr
        && this->key_ == nullptr && this->pluginConfig_ == nullptr && this->stepName_ == nullptr && this->stepType_ == nullptr; };
          // isDistribute Field Functions 
          bool hasIsDistribute() const { return this->isDistribute_ != nullptr;};
          void deleteIsDistribute() { this->isDistribute_ = nullptr;};
          inline bool getIsDistribute() const { DARABONBA_PTR_GET_DEFAULT(isDistribute_, false) };
          inline Steps& setIsDistribute(bool isDistribute) { DARABONBA_PTR_SET_VALUE(isDistribute_, isDistribute) };


          // key Field Functions 
          bool hasKey() const { return this->key_ != nullptr;};
          void deleteKey() { this->key_ = nullptr;};
          inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
          inline Steps& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


          // pluginConfig Field Functions 
          bool hasPluginConfig() const { return this->pluginConfig_ != nullptr;};
          void deletePluginConfig() { this->pluginConfig_ = nullptr;};
          inline string getPluginConfig() const { DARABONBA_PTR_GET_DEFAULT(pluginConfig_, "") };
          inline Steps& setPluginConfig(string pluginConfig) { DARABONBA_PTR_SET_VALUE(pluginConfig_, pluginConfig) };


          // stepName Field Functions 
          bool hasStepName() const { return this->stepName_ != nullptr;};
          void deleteStepName() { this->stepName_ = nullptr;};
          inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
          inline Steps& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


          // stepType Field Functions 
          bool hasStepType() const { return this->stepType_ != nullptr;};
          void deleteStepType() { this->stepType_ = nullptr;};
          inline string getStepType() const { DARABONBA_PTR_GET_DEFAULT(stepType_, "") };
          inline Steps& setStepType(string stepType) { DARABONBA_PTR_SET_VALUE(stepType_, stepType) };


        protected:
          // The data distribution method when there are multiple downstream nodes. A value of true indicates round-robin distribution, and false indicates sending all data to each downstream node. For example, if 100 data records are distributed to two downstream nodes, the former receives 50 records each, and the latter receives 100 records each. Default value: true. This parameter can be omitted for workflows.
          shared_ptr<bool> isDistribute_ {};
          // The plugin identifier of the component or operator, which is obtained from com.alibaba.dataphin.pipeline.common.facade.openapi.model.plugin.OABasePluginConfig#stepKey(). For example, fill in mysqlinput for MySQL input and input for StepType. Fill in chinese_conversion for traditional and simplified Chinese conversion and text for StepType.
          shared_ptr<string> key_ {};
          // The complete configuration corresponding to Key, in the format of a JSON object string. For Java, refer to the specific subclass of com.alibaba.dataphin.pipeline.common.facade.openapi.model.plugin.OABasePluginConfig, and call toJsonString() after filling in the configuration. For MySQL input, use com.alibaba.dataphin.pipeline.common.facade.openapi.model.plugin.input.OAMysqlInputConfig, and fill in fields such as dsId, tables, and column based on the actual data source. For workflow operators, refer to the corresponding subclass of com.alibaba.dataphin.pipeline.common.facade.openapi.model.plugin.unstructured.BaseOAUnstructuredNeuronConfig.
          shared_ptr<string> pluginConfig_ {};
          // The name of the step, which must be unique in the current task regardless of case. The Source and Target of hops both reference the name here.
          shared_ptr<string> stepName_ {};
          // The type of the step, which is obtained from com.alibaba.dataphin.pipeline.common.facade.openapi.model.plugin.OABasePluginConfig#stepType(). input indicates input, output indicates output, transform indicates transformation, and process indicates flow control. For workflows, fill in the operator type, such as text for text and image for images. For optional types, refer to com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAStepConfig.OAStepType.
          shared_ptr<string> stepType_ {};
        };

        class Hops : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Hops& obj) { 
            DARABONBA_PTR_TO_JSON(SendTo, sendTo_);
            DARABONBA_PTR_TO_JSON(Source, source_);
            DARABONBA_PTR_TO_JSON(Target, target_);
          };
          friend void from_json(const Darabonba::Json& j, Hops& obj) { 
            DARABONBA_PTR_FROM_JSON(SendTo, sendTo_);
            DARABONBA_PTR_FROM_JSON(Source, source_);
            DARABONBA_PTR_FROM_JSON(Target, target_);
          };
          Hops() = default ;
          Hops(const Hops &) = default ;
          Hops(Hops &&) = default ;
          Hops(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Hops() = default ;
          Hops& operator=(const Hops &) = default ;
          Hops& operator=(Hops &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->sendTo_ == nullptr
        && this->source_ == nullptr && this->target_ == nullptr; };
          // sendTo Field Functions 
          bool hasSendTo() const { return this->sendTo_ != nullptr;};
          void deleteSendTo() { this->sendTo_ = nullptr;};
          inline bool getSendTo() const { DARABONBA_PTR_GET_DEFAULT(sendTo_, false) };
          inline Hops& setSendTo(bool sendTo) { DARABONBA_PTR_SET_VALUE(sendTo_, sendTo) };


          // source Field Functions 
          bool hasSource() const { return this->source_ != nullptr;};
          void deleteSource() { this->source_ = nullptr;};
          inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
          inline Hops& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


          // target Field Functions 
          bool hasTarget() const { return this->target_ != nullptr;};
          void deleteTarget() { this->target_ = nullptr;};
          inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
          inline Hops& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


        protected:
          // Used only for conditional distribution components. Fill in true for the hop taken when the condition is met, and false for the hop taken when the condition is not met. This parameter can be omitted for workflows.
          shared_ptr<bool> sendTo_ {};
          // The start point of the hop. Fill in the StepName of the upstream step.
          shared_ptr<string> source_ {};
          // The end point of the hop. Fill in the StepName of the downstream step.
          shared_ptr<string> target_ {};
        };

        virtual bool empty() const override { return this->hops_ == nullptr
        && this->steps_ == nullptr; };
        // hops Field Functions 
        bool hasHops() const { return this->hops_ != nullptr;};
        void deleteHops() { this->hops_ = nullptr;};
        inline const vector<PipelineConfig::Hops> & getHops() const { DARABONBA_PTR_GET_CONST(hops_, vector<PipelineConfig::Hops>) };
        inline vector<PipelineConfig::Hops> getHops() { DARABONBA_PTR_GET(hops_, vector<PipelineConfig::Hops>) };
        inline PipelineConfig& setHops(const vector<PipelineConfig::Hops> & hops) { DARABONBA_PTR_SET_VALUE(hops_, hops) };
        inline PipelineConfig& setHops(vector<PipelineConfig::Hops> && hops) { DARABONBA_PTR_SET_RVALUE(hops_, hops) };


        // steps Field Functions 
        bool hasSteps() const { return this->steps_ != nullptr;};
        void deleteSteps() { this->steps_ = nullptr;};
        inline const vector<PipelineConfig::Steps> & getSteps() const { DARABONBA_PTR_GET_CONST(steps_, vector<PipelineConfig::Steps>) };
        inline vector<PipelineConfig::Steps> getSteps() { DARABONBA_PTR_GET(steps_, vector<PipelineConfig::Steps>) };
        inline PipelineConfig& setSteps(const vector<PipelineConfig::Steps> & steps) { DARABONBA_PTR_SET_VALUE(steps_, steps) };
        inline PipelineConfig& setSteps(vector<PipelineConfig::Steps> && steps) { DARABONBA_PTR_SET_RVALUE(steps_, steps) };


      protected:
        // The complete list of directed hops. For the structure, refer to com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAHopConfig. Pass an empty array when there are no hops. Each hop must reference two different steps in the current Steps. Hops in the same direction cannot be duplicated.
        shared_ptr<vector<PipelineConfig::Hops>> hops_ {};
        // The complete list of steps, which must contain at least one step. Provide StepName, StepType, Key, and PluginConfig for each item. For Java, refer to com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAStepConfig. Call the pluginConfig(OABasePluginConfig) method of its constructor to generate the last three items from the same configuration object.
        shared_ptr<vector<PipelineConfig::Steps>> steps_ {};
      };

      class NodeInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NodeInfo& obj) { 
          DARABONBA_PTR_TO_JSON(Directory, directory_);
          DARABONBA_PTR_TO_JSON(FileId, fileId_);
          DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
          DARABONBA_PTR_TO_JSON(NodeName, nodeName_);
          DARABONBA_PTR_TO_JSON(PipelineId, pipelineId_);
        };
        friend void from_json(const Darabonba::Json& j, NodeInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(Directory, directory_);
          DARABONBA_PTR_FROM_JSON(FileId, fileId_);
          DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
          DARABONBA_PTR_FROM_JSON(NodeName, nodeName_);
          DARABONBA_PTR_FROM_JSON(PipelineId, pipelineId_);
        };
        NodeInfo() = default ;
        NodeInfo(const NodeInfo &) = default ;
        NodeInfo(NodeInfo &&) = default ;
        NodeInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NodeInfo() = default ;
        NodeInfo& operator=(const NodeInfo &) = default ;
        NodeInfo& operator=(NodeInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->directory_ == nullptr
        && this->fileId_ == nullptr && this->nodeId_ == nullptr && this->nodeName_ == nullptr && this->pipelineId_ == nullptr; };
        // directory Field Functions 
        bool hasDirectory() const { return this->directory_ != nullptr;};
        void deleteDirectory() { this->directory_ = nullptr;};
        inline string getDirectory() const { DARABONBA_PTR_GET_DEFAULT(directory_, "") };
        inline NodeInfo& setDirectory(string directory) { DARABONBA_PTR_SET_VALUE(directory_, directory) };


        // fileId Field Functions 
        bool hasFileId() const { return this->fileId_ != nullptr;};
        void deleteFileId() { this->fileId_ = nullptr;};
        inline int64_t getFileId() const { DARABONBA_PTR_GET_DEFAULT(fileId_, 0L) };
        inline NodeInfo& setFileId(int64_t fileId) { DARABONBA_PTR_SET_VALUE(fileId_, fileId) };


        // nodeId Field Functions 
        bool hasNodeId() const { return this->nodeId_ != nullptr;};
        void deleteNodeId() { this->nodeId_ = nullptr;};
        inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
        inline NodeInfo& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


        // nodeName Field Functions 
        bool hasNodeName() const { return this->nodeName_ != nullptr;};
        void deleteNodeName() { this->nodeName_ = nullptr;};
        inline string getNodeName() const { DARABONBA_PTR_GET_DEFAULT(nodeName_, "") };
        inline NodeInfo& setNodeName(string nodeName) { DARABONBA_PTR_SET_VALUE(nodeName_, nodeName) };


        // pipelineId Field Functions 
        bool hasPipelineId() const { return this->pipelineId_ != nullptr;};
        void deletePipelineId() { this->pipelineId_ = nullptr;};
        inline int64_t getPipelineId() const { DARABONBA_PTR_GET_DEFAULT(pipelineId_, 0L) };
        inline NodeInfo& setPipelineId(int64_t pipelineId) { DARABONBA_PTR_SET_VALUE(pipelineId_, pipelineId) };


      protected:
        // The existing directory path to which the task is to be moved, such as /orders. If this parameter is not passed, the original directory is retained. You cannot pass an empty string. When you only move the task, specify one task identifier and Directory in NodeInfo. You can rename the task, modify the configuration, or submit the task at the same time. The system saves or submits the changes first, and then moves the task after success. If the move fails, the saved or submitted changes are not rolled back.
        shared_ptr<string> directory_ {};
        // The file ID corresponding to the task. This parameter is mutually exclusive with the other two task identifiers. Pass only one of the three.
        shared_ptr<int64_t> fileId_ {};
        // The scheduling node ID corresponding to the task. This parameter is mutually exclusive with the other two task identifiers. Pass only one of the three.
        shared_ptr<string> nodeId_ {};
        // The new name of the task. Omit this parameter if you do not change the name. You cannot pass an empty string.
        shared_ptr<string> nodeName_ {};
        // The pipeline ID of the task. This parameter is mutually exclusive with the other two task identifiers. Pass only one of the three.
        shared_ptr<int64_t> pipelineId_ {};
      };

      virtual bool empty() const override { return this->comment_ == nullptr
        && this->mode_ == nullptr && this->nodeInfo_ == nullptr && this->pipelineConfig_ == nullptr && this->pipelineJson_ == nullptr && this->pipelineType_ == nullptr
        && this->scheduleConfig_ == nullptr && this->settings_ == nullptr && this->submit_ == nullptr; };
      // comment Field Functions 
      bool hasComment() const { return this->comment_ != nullptr;};
      void deleteComment() { this->comment_ = nullptr;};
      inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
      inline UpdateCommand& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline UpdateCommand& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // nodeInfo Field Functions 
      bool hasNodeInfo() const { return this->nodeInfo_ != nullptr;};
      void deleteNodeInfo() { this->nodeInfo_ = nullptr;};
      inline const UpdateCommand::NodeInfo & getNodeInfo() const { DARABONBA_PTR_GET_CONST(nodeInfo_, UpdateCommand::NodeInfo) };
      inline UpdateCommand::NodeInfo getNodeInfo() { DARABONBA_PTR_GET(nodeInfo_, UpdateCommand::NodeInfo) };
      inline UpdateCommand& setNodeInfo(const UpdateCommand::NodeInfo & nodeInfo) { DARABONBA_PTR_SET_VALUE(nodeInfo_, nodeInfo) };
      inline UpdateCommand& setNodeInfo(UpdateCommand::NodeInfo && nodeInfo) { DARABONBA_PTR_SET_RVALUE(nodeInfo_, nodeInfo) };


      // pipelineConfig Field Functions 
      bool hasPipelineConfig() const { return this->pipelineConfig_ != nullptr;};
      void deletePipelineConfig() { this->pipelineConfig_ = nullptr;};
      inline const UpdateCommand::PipelineConfig & getPipelineConfig() const { DARABONBA_PTR_GET_CONST(pipelineConfig_, UpdateCommand::PipelineConfig) };
      inline UpdateCommand::PipelineConfig getPipelineConfig() { DARABONBA_PTR_GET(pipelineConfig_, UpdateCommand::PipelineConfig) };
      inline UpdateCommand& setPipelineConfig(const UpdateCommand::PipelineConfig & pipelineConfig) { DARABONBA_PTR_SET_VALUE(pipelineConfig_, pipelineConfig) };
      inline UpdateCommand& setPipelineConfig(UpdateCommand::PipelineConfig && pipelineConfig) { DARABONBA_PTR_SET_RVALUE(pipelineConfig_, pipelineConfig) };


      // pipelineJson Field Functions 
      bool hasPipelineJson() const { return this->pipelineJson_ != nullptr;};
      void deletePipelineJson() { this->pipelineJson_ = nullptr;};
      inline string getPipelineJson() const { DARABONBA_PTR_GET_DEFAULT(pipelineJson_, "") };
      inline UpdateCommand& setPipelineJson(string pipelineJson) { DARABONBA_PTR_SET_VALUE(pipelineJson_, pipelineJson) };


      // pipelineType Field Functions 
      bool hasPipelineType() const { return this->pipelineType_ != nullptr;};
      void deletePipelineType() { this->pipelineType_ = nullptr;};
      inline int32_t getPipelineType() const { DARABONBA_PTR_GET_DEFAULT(pipelineType_, 0) };
      inline UpdateCommand& setPipelineType(int32_t pipelineType) { DARABONBA_PTR_SET_VALUE(pipelineType_, pipelineType) };


      // scheduleConfig Field Functions 
      bool hasScheduleConfig() const { return this->scheduleConfig_ != nullptr;};
      void deleteScheduleConfig() { this->scheduleConfig_ = nullptr;};
      inline string getScheduleConfig() const { DARABONBA_PTR_GET_DEFAULT(scheduleConfig_, "") };
      inline UpdateCommand& setScheduleConfig(string scheduleConfig) { DARABONBA_PTR_SET_VALUE(scheduleConfig_, scheduleConfig) };


      // settings Field Functions 
      bool hasSettings() const { return this->settings_ != nullptr;};
      void deleteSettings() { this->settings_ = nullptr;};
      inline string getSettings() const { DARABONBA_PTR_GET_DEFAULT(settings_, "") };
      inline UpdateCommand& setSettings(string settings) { DARABONBA_PTR_SET_VALUE(settings_, settings) };


      // submit Field Functions 
      bool hasSubmit() const { return this->submit_ != nullptr;};
      void deleteSubmit() { this->submit_ = nullptr;};
      inline bool getSubmit() const { DARABONBA_PTR_GET_DEFAULT(submit_, false) };
      inline UpdateCommand& setSubmit(bool submit) { DARABONBA_PTR_SET_VALUE(submit_, submit) };


    protected:
      // The description for this submission. Fill in this parameter when you submit the task.
      shared_ptr<string> comment_ {};
      // The current configuration mode of the task. PIPELINE indicates graph mode, and JSON indicates script mode. This parameter is used only for verification. You cannot switch modes.
      shared_ptr<string> mode_ {};
      // Used to locate the task and modify basic information. You must and can only specify one of PipelineId, FileId, and NodeId. You can specify NodeName and Directory at the same time. The Java parameter model is com.alibaba.dataphin.pipeline.common.facade.openapi.model.OANodeIncrementallyInfo.
      // 
      // This parameter is required.
      shared_ptr<UpdateCommand::NodeInfo> nodeInfo_ {};
      // The complete configuration in graph mode. If this parameter is not passed or both steps and hops are empty, the original graph is retained. As long as steps or hops are provided, the entire graph is replaced. Provide all the steps and hops to be retained at the same time. The Java model is com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAPipelineConfig.
      shared_ptr<UpdateCommand::PipelineConfig> pipelineConfig_ {};
      // Applicable only to integration pipelines in script mode. For workflows, use PipelineConfig. The complete JSON script string in script mode. It must contain the steps and order.hops arrays. After it is passed, the original script is replaced. You cannot pass a non-empty PipelineConfig at the same time.
      shared_ptr<string> pipelineJson_ {};
      // Used only to verify the task type. The value must be the same as that of the original task. If this parameter is not passed, the original type is used. A value of 0 indicates offline integration. Values of 14, 15, and 16 indicate offline, real-time, and online workflows, respectively.
      shared_ptr<int32_t> pipelineType_ {};
      // The JSON object string for scheduling configuration, where internal key names use lower camel case. For Java, refer to com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAScheduleConfig. Use incrementalBuilder() to set only the items to be changed, and then call build().toJsonString(). The regular builder() may bring in default values. Nested objects are merged by key, arrays are replaced as a whole, and null does not clear the original values. Omit this parameter when scheduling does not need to be modified. An empty object or an object containing only null will cause an error. You can modify only cronExpression within the same cycle. When switching cycles, you must specify both scheduleIntervalType and the matching cronExpression. For field combinations, see the operation description.
      shared_ptr<string> scheduleConfig_ {};
      // The JSON object string for runtime settings. For Java, refer to com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAPipelineSetting. speed.concurrent is the concurrency. requiredResource.cpus and requiredResource.memoryInMb are the number of CPU cores and the memory size in MB, respectively. errorLimit.record is the threshold for the number of error records. sqlTimeout and noFlowTimeout are the SQL timeout and no-flow timeout in minutes, respectively. timeZone is the runtime zone. Objects are recursively merged by key, arrays are replaced as a whole, and null is ignored. Serialize only the keys to be modified, because the complete model may bring in default values.
      shared_ptr<string> settings_ {};
      // Specifies whether to submit the task. If this parameter is omitted or set to false, configuration changes only save the draft, and pure directory changes only move the task. If this parameter is set to true, the system verifies and submits the draft first, and then performs the directory move in this request. For dual-environment projects, you must still publish the task separately.
      shared_ptr<bool> submit_ {};
    };

    class Context : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Context& obj) { 
        DARABONBA_PTR_TO_JSON(Env, env_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      };
      friend void from_json(const Darabonba::Json& j, Context& obj) { 
        DARABONBA_PTR_FROM_JSON(Env, env_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      };
      Context() = default ;
      Context(const Context &) = default ;
      Context(Context &&) = default ;
      Context(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Context() = default ;
      Context& operator=(const Context &) = default ;
      Context& operator=(Context &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->env_ == nullptr
        && this->projectId_ == nullptr; };
      // env Field Functions 
      bool hasEnv() const { return this->env_ != nullptr;};
      void deleteEnv() { this->env_ = nullptr;};
      inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
      inline Context& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
      inline Context& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    protected:
      // The current operation environment. Valid values: DEV for the development environment, and PROD for the production environment.
      // 
      // This parameter is required.
      shared_ptr<string> env_ {};
      // The ID of the project to which the task to be operated belongs. Workflows only support BASIC projects.
      // 
      // This parameter is required.
      shared_ptr<int64_t> projectId_ {};
    };

    virtual bool empty() const override { return this->context_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->updateCommand_ == nullptr; };
    // context Field Functions 
    bool hasContext() const { return this->context_ != nullptr;};
    void deleteContext() { this->context_ = nullptr;};
    inline const UpdatePipelineIncrementallyByAsyncRequest::Context & getContext() const { DARABONBA_PTR_GET_CONST(context_, UpdatePipelineIncrementallyByAsyncRequest::Context) };
    inline UpdatePipelineIncrementallyByAsyncRequest::Context getContext() { DARABONBA_PTR_GET(context_, UpdatePipelineIncrementallyByAsyncRequest::Context) };
    inline UpdatePipelineIncrementallyByAsyncRequest& setContext(const UpdatePipelineIncrementallyByAsyncRequest::Context & context) { DARABONBA_PTR_SET_VALUE(context_, context) };
    inline UpdatePipelineIncrementallyByAsyncRequest& setContext(UpdatePipelineIncrementallyByAsyncRequest::Context && context) { DARABONBA_PTR_SET_RVALUE(context_, context) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline UpdatePipelineIncrementallyByAsyncRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline UpdatePipelineIncrementallyByAsyncRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // updateCommand Field Functions 
    bool hasUpdateCommand() const { return this->updateCommand_ != nullptr;};
    void deleteUpdateCommand() { this->updateCommand_ = nullptr;};
    inline const UpdatePipelineIncrementallyByAsyncRequest::UpdateCommand & getUpdateCommand() const { DARABONBA_PTR_GET_CONST(updateCommand_, UpdatePipelineIncrementallyByAsyncRequest::UpdateCommand) };
    inline UpdatePipelineIncrementallyByAsyncRequest::UpdateCommand getUpdateCommand() { DARABONBA_PTR_GET(updateCommand_, UpdatePipelineIncrementallyByAsyncRequest::UpdateCommand) };
    inline UpdatePipelineIncrementallyByAsyncRequest& setUpdateCommand(const UpdatePipelineIncrementallyByAsyncRequest::UpdateCommand & updateCommand) { DARABONBA_PTR_SET_VALUE(updateCommand_, updateCommand) };
    inline UpdatePipelineIncrementallyByAsyncRequest& setUpdateCommand(UpdatePipelineIncrementallyByAsyncRequest::UpdateCommand && updateCommand) { DARABONBA_PTR_SET_RVALUE(updateCommand_, updateCommand) };


  protected:
    // The request context information.
    // 
    // This parameter is required.
    shared_ptr<UpdatePipelineIncrementallyByAsyncRequest::Context> context_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the user who performs the operation.
    shared_ptr<string> opUserId_ {};
    // Specifies the existing task and the content to be updated. Provide at least one actual change. Configurations that are not passed retain their original values.
    // 
    // This parameter is required.
    shared_ptr<UpdatePipelineIncrementallyByAsyncRequest::UpdateCommand> updateCommand_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
