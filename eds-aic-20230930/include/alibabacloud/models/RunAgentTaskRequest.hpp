// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RUNAGENTTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RUNAGENTTASKREQUEST_HPP_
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
  class RunAgentTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RunAgentTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizRegionId, bizRegionId_);
      DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_TO_JSON(MaxSteps, maxSteps_);
      DARABONBA_PTR_TO_JSON(RunConfig, runConfig_);
      DARABONBA_PTR_TO_JSON(SaveArtifacts, saveArtifacts_);
      DARABONBA_PTR_TO_JSON(ScheduleId, scheduleId_);
      DARABONBA_PTR_TO_JSON(Targets, targets_);
      DARABONBA_PTR_TO_JSON(TaskConfigId, taskConfigId_);
      DARABONBA_PTR_TO_JSON(TimeoutSeconds, timeoutSeconds_);
      DARABONBA_PTR_TO_JSON(UserPrompt, userPrompt_);
    };
    friend void from_json(const Darabonba::Json& j, RunAgentTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizRegionId, bizRegionId_);
      DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_FROM_JSON(MaxSteps, maxSteps_);
      DARABONBA_PTR_FROM_JSON(RunConfig, runConfig_);
      DARABONBA_PTR_FROM_JSON(SaveArtifacts, saveArtifacts_);
      DARABONBA_PTR_FROM_JSON(ScheduleId, scheduleId_);
      DARABONBA_PTR_FROM_JSON(Targets, targets_);
      DARABONBA_PTR_FROM_JSON(TaskConfigId, taskConfigId_);
      DARABONBA_PTR_FROM_JSON(TimeoutSeconds, timeoutSeconds_);
      DARABONBA_PTR_FROM_JSON(UserPrompt, userPrompt_);
    };
    RunAgentTaskRequest() = default ;
    RunAgentTaskRequest(const RunAgentTaskRequest &) = default ;
    RunAgentTaskRequest(RunAgentTaskRequest &&) = default ;
    RunAgentTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RunAgentTaskRequest() = default ;
    RunAgentTaskRequest& operator=(const RunAgentTaskRequest &) = default ;
    RunAgentTaskRequest& operator=(RunAgentTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Targets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Targets& obj) { 
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      };
      friend void from_json(const Darabonba::Json& j, Targets& obj) { 
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      };
      Targets() = default ;
      Targets(const Targets &) = default ;
      Targets(Targets &&) = default ;
      Targets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Targets() = default ;
      Targets& operator=(const Targets &) = default ;
      Targets& operator=(Targets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->sessionId_ == nullptr; };
      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Targets& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Targets& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    protected:
      // The mobile node ID, such as acp-xxx.
      shared_ptr<string> instanceId_ {};
      // The session ID. Tasks with the same session ID share the context, such as ses-260702-21b****.
      shared_ptr<string> sessionId_ {};
    };

    class RunConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RunConfig& obj) { 
        DARABONBA_PTR_TO_JSON(AgentId, agentId_);
        DARABONBA_PTR_TO_JSON(Artifact, artifact_);
        DARABONBA_PTR_TO_JSON(InputFiles, inputFiles_);
        DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(Skills, skills_);
      };
      friend void from_json(const Darabonba::Json& j, RunConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(AgentId, agentId_);
        DARABONBA_PTR_FROM_JSON(Artifact, artifact_);
        DARABONBA_PTR_FROM_JSON(InputFiles, inputFiles_);
        DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(Skills, skills_);
      };
      RunConfig() = default ;
      RunConfig(const RunConfig &) = default ;
      RunConfig(RunConfig &&) = default ;
      RunConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RunConfig() = default ;
      RunConfig& operator=(const RunConfig &) = default ;
      RunConfig& operator=(RunConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class InputFiles : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InputFiles& obj) { 
          DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
          DARABONBA_PTR_TO_JSON(Uri, uri_);
        };
        friend void from_json(const Darabonba::Json& j, InputFiles& obj) { 
          DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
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
        virtual bool empty() const override { return this->sourceType_ == nullptr
        && this->uri_ == nullptr; };
        // sourceType Field Functions 
        bool hasSourceType() const { return this->sourceType_ != nullptr;};
        void deleteSourceType() { this->sourceType_ = nullptr;};
        inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
        inline InputFiles& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


        // uri Field Functions 
        bool hasUri() const { return this->uri_ != nullptr;};
        void deleteUri() { this->uri_ = nullptr;};
        inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
        inline InputFiles& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


      protected:
        // The attachment source type: OSS, CLOUD_PHONE_LOCAL, or OSSFS_MOUNT. The attachment source does not verify the account whitelist. The path visibility of OSSFS_MOUNT is determined by the client-side runtime.
        shared_ptr<string> sourceType_ {};
        // The attachment address. When SourceType is set to OSS, this is an HTTPS presigned download URL that supports the GET method. When SourceType is set to CLOUD_PHONE_LOCAL or OSSFS_MOUNT, this is the absolute path on the device.
        shared_ptr<string> uri_ {};
      };

      class Artifact : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Artifact& obj) { 
          DARABONBA_PTR_TO_JSON(Type, type_);
          DARABONBA_PTR_TO_JSON(Uri, uri_);
        };
        friend void from_json(const Darabonba::Json& j, Artifact& obj) { 
          DARABONBA_PTR_FROM_JSON(Type, type_);
          DARABONBA_PTR_FROM_JSON(Uri, uri_);
        };
        Artifact() = default ;
        Artifact(const Artifact &) = default ;
        Artifact(Artifact &&) = default ;
        Artifact(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Artifact() = default ;
        Artifact& operator=(const Artifact &) = default ;
        Artifact& operator=(Artifact &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->type_ == nullptr
        && this->uri_ == nullptr; };
        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Artifact& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // uri Field Functions 
        bool hasUri() const { return this->uri_ != nullptr;};
        void deleteUri() { this->uri_ = nullptr;};
        inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
        inline Artifact& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


      protected:
        // The artifact destination type: OSS, CLOUD_PHONE_LOCAL, or OSSFS_MOUNT. If this parameter is omitted, only OSS is identified by the Uri prefix, and the device path must be explicitly declared. OSSFS_MOUNT is currently rolled out as a canary release feature based on the account whitelist. If a non-whitelisted account specifies this type, the request is synchronously rejected before the task is created, and the UnsupportedOssfsArtifactTarget error code is returned. CLOUD_PHONE_LOCAL is not subject to the whitelist restriction.
        shared_ptr<string> type_ {};
        // The artifact target directory. When Type is set to OSS, the value is in the oss://bucket/prefix/ format and must be the same as the bound workspace storage. Custom artifact buckets are not supported in the current phase. When Type is set to a local or mounted path, the value is the absolute directory on the device.
        shared_ptr<string> uri_ {};
      };

      virtual bool empty() const override { return this->agentId_ == nullptr
        && this->artifact_ == nullptr && this->inputFiles_ == nullptr && this->modelId_ == nullptr && this->skills_ == nullptr; };
      // agentId Field Functions 
      bool hasAgentId() const { return this->agentId_ != nullptr;};
      void deleteAgentId() { this->agentId_ = nullptr;};
      inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
      inline RunConfig& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


      // artifact Field Functions 
      bool hasArtifact() const { return this->artifact_ != nullptr;};
      void deleteArtifact() { this->artifact_ = nullptr;};
      inline const RunConfig::Artifact & getArtifact() const { DARABONBA_PTR_GET_CONST(artifact_, RunConfig::Artifact) };
      inline RunConfig::Artifact getArtifact() { DARABONBA_PTR_GET(artifact_, RunConfig::Artifact) };
      inline RunConfig& setArtifact(const RunConfig::Artifact & artifact) { DARABONBA_PTR_SET_VALUE(artifact_, artifact) };
      inline RunConfig& setArtifact(RunConfig::Artifact && artifact) { DARABONBA_PTR_SET_RVALUE(artifact_, artifact) };


      // inputFiles Field Functions 
      bool hasInputFiles() const { return this->inputFiles_ != nullptr;};
      void deleteInputFiles() { this->inputFiles_ = nullptr;};
      inline const vector<RunConfig::InputFiles> & getInputFiles() const { DARABONBA_PTR_GET_CONST(inputFiles_, vector<RunConfig::InputFiles>) };
      inline vector<RunConfig::InputFiles> getInputFiles() { DARABONBA_PTR_GET(inputFiles_, vector<RunConfig::InputFiles>) };
      inline RunConfig& setInputFiles(const vector<RunConfig::InputFiles> & inputFiles) { DARABONBA_PTR_SET_VALUE(inputFiles_, inputFiles) };
      inline RunConfig& setInputFiles(vector<RunConfig::InputFiles> && inputFiles) { DARABONBA_PTR_SET_RVALUE(inputFiles_, inputFiles) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
      inline RunConfig& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // skills Field Functions 
      bool hasSkills() const { return this->skills_ != nullptr;};
      void deleteSkills() { this->skills_ = nullptr;};
      inline const vector<string> & getSkills() const { DARABONBA_PTR_GET_CONST(skills_, vector<string>) };
      inline vector<string> getSkills() { DARABONBA_PTR_GET(skills_, vector<string>) };
      inline RunConfig& setSkills(const vector<string> & skills) { DARABONBA_PTR_SET_VALUE(skills_, skills) };
      inline RunConfig& setSkills(vector<string> && skills) { DARABONBA_PTR_SET_RVALUE(skills_, skills) };


    protected:
      // The custom agent ID. This parameter specifies the agent that executes the current task. If you do not specify this parameter, the agent parsed from the session or task configuration is used.
      shared_ptr<string> agentId_ {};
      // The artifact destination. This parameter is optional. If this parameter is not specified, the existing semantics of SaveArtifacts are used, and artifacts are saved to the default instance directory of the bound workspace bucket. When Type is set to OSSFS_MOUNT, it is a canary release feature and is currently available only to user accounts. If a non-user account specifies this type, the request is synchronously rejected before the task is created, and the UnsupportedOssfsArtifactTarget error code is returned. CLOUD_PHONE_LOCAL is not subject to this restriction. Only version 2612W1 is supported.
      shared_ptr<RunConfig::Artifact> artifact_ {};
      // The list of task attachments. The SourceType of all attachments within the same task must be consistent, with a maximum of 5 attachments. By default, 15 file types are allowed: videos (mp4, mov, mkv, avi), images (jpg, jpeg, png), and plain text (txt, md, html, json, csv, xml, yaml, log), and the whitelist can be extended online. The size of a single file is validated by the frontend (videos and images ≤ 100 MB, plain text ≤ 500 MB). Authorization is borne by the address itself, and no AccessToken is required. Only version 2612W1 is supported.
      shared_ptr<vector<RunConfig::InputFiles>> inputFiles_ {};
      // The model code. This parameter specifies the model used for the current task. If you do not specify this parameter, the model bound to the agent is used.
      shared_ptr<string> modelId_ {};
      // The list of skill IDs. You can specify up to 10 skill IDs. Only the first skill ID is passed through when the command is issued. All skill IDs are stored in the task_skill_relation table for reverse lookup.
      shared_ptr<vector<string>> skills_ {};
    };

    virtual bool empty() const override { return this->bizRegionId_ == nullptr
        && this->instanceIds_ == nullptr && this->maxSteps_ == nullptr && this->runConfig_ == nullptr && this->saveArtifacts_ == nullptr && this->scheduleId_ == nullptr
        && this->targets_ == nullptr && this->taskConfigId_ == nullptr && this->timeoutSeconds_ == nullptr && this->userPrompt_ == nullptr; };
    // bizRegionId Field Functions 
    bool hasBizRegionId() const { return this->bizRegionId_ != nullptr;};
    void deleteBizRegionId() { this->bizRegionId_ = nullptr;};
    inline string getBizRegionId() const { DARABONBA_PTR_GET_DEFAULT(bizRegionId_, "") };
    inline RunAgentTaskRequest& setBizRegionId(string bizRegionId) { DARABONBA_PTR_SET_VALUE(bizRegionId_, bizRegionId) };


    // instanceIds Field Functions 
    bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
    void deleteInstanceIds() { this->instanceIds_ = nullptr;};
    inline const vector<string> & getInstanceIds() const { DARABONBA_PTR_GET_CONST(instanceIds_, vector<string>) };
    inline vector<string> getInstanceIds() { DARABONBA_PTR_GET(instanceIds_, vector<string>) };
    inline RunAgentTaskRequest& setInstanceIds(const vector<string> & instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };
    inline RunAgentTaskRequest& setInstanceIds(vector<string> && instanceIds) { DARABONBA_PTR_SET_RVALUE(instanceIds_, instanceIds) };


    // maxSteps Field Functions 
    bool hasMaxSteps() const { return this->maxSteps_ != nullptr;};
    void deleteMaxSteps() { this->maxSteps_ = nullptr;};
    inline int32_t getMaxSteps() const { DARABONBA_PTR_GET_DEFAULT(maxSteps_, 0) };
    inline RunAgentTaskRequest& setMaxSteps(int32_t maxSteps) { DARABONBA_PTR_SET_VALUE(maxSteps_, maxSteps) };


    // runConfig Field Functions 
    bool hasRunConfig() const { return this->runConfig_ != nullptr;};
    void deleteRunConfig() { this->runConfig_ = nullptr;};
    inline const RunAgentTaskRequest::RunConfig & getRunConfig() const { DARABONBA_PTR_GET_CONST(runConfig_, RunAgentTaskRequest::RunConfig) };
    inline RunAgentTaskRequest::RunConfig getRunConfig() { DARABONBA_PTR_GET(runConfig_, RunAgentTaskRequest::RunConfig) };
    inline RunAgentTaskRequest& setRunConfig(const RunAgentTaskRequest::RunConfig & runConfig) { DARABONBA_PTR_SET_VALUE(runConfig_, runConfig) };
    inline RunAgentTaskRequest& setRunConfig(RunAgentTaskRequest::RunConfig && runConfig) { DARABONBA_PTR_SET_RVALUE(runConfig_, runConfig) };


    // saveArtifacts Field Functions 
    bool hasSaveArtifacts() const { return this->saveArtifacts_ != nullptr;};
    void deleteSaveArtifacts() { this->saveArtifacts_ = nullptr;};
    inline bool getSaveArtifacts() const { DARABONBA_PTR_GET_DEFAULT(saveArtifacts_, false) };
    inline RunAgentTaskRequest& setSaveArtifacts(bool saveArtifacts) { DARABONBA_PTR_SET_VALUE(saveArtifacts_, saveArtifacts) };


    // scheduleId Field Functions 
    bool hasScheduleId() const { return this->scheduleId_ != nullptr;};
    void deleteScheduleId() { this->scheduleId_ = nullptr;};
    inline string getScheduleId() const { DARABONBA_PTR_GET_DEFAULT(scheduleId_, "") };
    inline RunAgentTaskRequest& setScheduleId(string scheduleId) { DARABONBA_PTR_SET_VALUE(scheduleId_, scheduleId) };


    // targets Field Functions 
    bool hasTargets() const { return this->targets_ != nullptr;};
    void deleteTargets() { this->targets_ = nullptr;};
    inline const vector<RunAgentTaskRequest::Targets> & getTargets() const { DARABONBA_PTR_GET_CONST(targets_, vector<RunAgentTaskRequest::Targets>) };
    inline vector<RunAgentTaskRequest::Targets> getTargets() { DARABONBA_PTR_GET(targets_, vector<RunAgentTaskRequest::Targets>) };
    inline RunAgentTaskRequest& setTargets(const vector<RunAgentTaskRequest::Targets> & targets) { DARABONBA_PTR_SET_VALUE(targets_, targets) };
    inline RunAgentTaskRequest& setTargets(vector<RunAgentTaskRequest::Targets> && targets) { DARABONBA_PTR_SET_RVALUE(targets_, targets) };


    // taskConfigId Field Functions 
    bool hasTaskConfigId() const { return this->taskConfigId_ != nullptr;};
    void deleteTaskConfigId() { this->taskConfigId_ = nullptr;};
    inline string getTaskConfigId() const { DARABONBA_PTR_GET_DEFAULT(taskConfigId_, "") };
    inline RunAgentTaskRequest& setTaskConfigId(string taskConfigId) { DARABONBA_PTR_SET_VALUE(taskConfigId_, taskConfigId) };


    // timeoutSeconds Field Functions 
    bool hasTimeoutSeconds() const { return this->timeoutSeconds_ != nullptr;};
    void deleteTimeoutSeconds() { this->timeoutSeconds_ = nullptr;};
    inline int32_t getTimeoutSeconds() const { DARABONBA_PTR_GET_DEFAULT(timeoutSeconds_, 0) };
    inline RunAgentTaskRequest& setTimeoutSeconds(int32_t timeoutSeconds) { DARABONBA_PTR_SET_VALUE(timeoutSeconds_, timeoutSeconds) };


    // userPrompt Field Functions 
    bool hasUserPrompt() const { return this->userPrompt_ != nullptr;};
    void deleteUserPrompt() { this->userPrompt_ = nullptr;};
    inline string getUserPrompt() const { DARABONBA_PTR_GET_DEFAULT(userPrompt_, "") };
    inline RunAgentTaskRequest& setUserPrompt(string userPrompt) { DARABONBA_PTR_SET_VALUE(userPrompt_, userPrompt) };


  protected:
    // The region ID of the mobile node.
    shared_ptr<string> bizRegionId_ {};
    // The list of mobile node IDs. A single request supports up to 100 nodes.
    shared_ptr<vector<string>> instanceIds_ {};
    // The maximum number of execution steps for the task to prevent infinite loops. Valid values: 50 to 1000. Default value: 50.
    shared_ptr<int32_t> maxSteps_ {};
    // The runtime configuration that contains the runtime parameters for the current task, such as skills.
    shared_ptr<RunAgentTaskRequest::RunConfig> runConfig_ {};
    // Specifies whether to write the task artifacts to the user\"s OSS.
    shared_ptr<bool> saveArtifacts_ {};
    // The scheduling plan ID. If specified, the execution record is associated with the corresponding scheduled task to facilitate aggregation by scheduling dimension.
    shared_ptr<string> scheduleId_ {};
    // The target array. Each element is an object that contains InstanceId and SessionId.
    shared_ptr<vector<RunAgentTaskRequest::Targets>> targets_ {};
    // The task configuration ID. This ID is used to trigger a task with the specified configuration.
    shared_ptr<string> taskConfigId_ {};
    // The task timeout period in seconds. Valid values: 300 to 3600. Default value: 3600.
    shared_ptr<int32_t> timeoutSeconds_ {};
    // The user prompt in natural language. The agent performs operations based on this prompt.
    shared_ptr<string> userPrompt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsAic20230930
#endif
