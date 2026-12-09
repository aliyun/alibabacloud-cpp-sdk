// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTPLATFORMJOB_HPP_
#define ALIBABACLOUD_MODELS_AGENTPLATFORMJOB_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AgentSandboxInfo.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class AgentPlatformJob : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentPlatformJob& obj) { 
      DARABONBA_PTR_TO_JSON(AgentJobId, agentJobId_);
      DARABONBA_PTR_TO_JSON(Attempt, attempt_);
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(DurationMs, durationMs_);
      DARABONBA_PTR_TO_JSON(FinishedAt, finishedAt_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(SandboxId, sandboxId_);
      DARABONBA_PTR_TO_JSON(SandboxInfo, sandboxInfo_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
      DARABONBA_PTR_TO_JSON(Template, template_);
    };
    friend void from_json(const Darabonba::Json& j, AgentPlatformJob& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentJobId, agentJobId_);
      DARABONBA_PTR_FROM_JSON(Attempt, attempt_);
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(DurationMs, durationMs_);
      DARABONBA_PTR_FROM_JSON(FinishedAt, finishedAt_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(SandboxId, sandboxId_);
      DARABONBA_PTR_FROM_JSON(SandboxInfo, sandboxInfo_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
      DARABONBA_PTR_FROM_JSON(Template, template_);
    };
    AgentPlatformJob() = default ;
    AgentPlatformJob(const AgentPlatformJob &) = default ;
    AgentPlatformJob(AgentPlatformJob &&) = default ;
    AgentPlatformJob(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentPlatformJob() = default ;
    AgentPlatformJob& operator=(const AgentPlatformJob &) = default ;
    AgentPlatformJob& operator=(AgentPlatformJob &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentJobId_ == nullptr
        && this->attempt_ == nullptr && this->createdAt_ == nullptr && this->durationMs_ == nullptr && this->finishedAt_ == nullptr && this->instanceId_ == nullptr
        && this->jobId_ == nullptr && this->sandboxId_ == nullptr && this->sandboxInfo_ == nullptr && this->status_ == nullptr && this->tags_ == nullptr
        && this->template_ == nullptr; };
    // agentJobId Field Functions 
    bool hasAgentJobId() const { return this->agentJobId_ != nullptr;};
    void deleteAgentJobId() { this->agentJobId_ = nullptr;};
    inline string getAgentJobId() const { DARABONBA_PTR_GET_DEFAULT(agentJobId_, "") };
    inline AgentPlatformJob& setAgentJobId(string agentJobId) { DARABONBA_PTR_SET_VALUE(agentJobId_, agentJobId) };


    // attempt Field Functions 
    bool hasAttempt() const { return this->attempt_ != nullptr;};
    void deleteAttempt() { this->attempt_ = nullptr;};
    inline int64_t getAttempt() const { DARABONBA_PTR_GET_DEFAULT(attempt_, 0L) };
    inline AgentPlatformJob& setAttempt(int64_t attempt) { DARABONBA_PTR_SET_VALUE(attempt_, attempt) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
    inline AgentPlatformJob& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // durationMs Field Functions 
    bool hasDurationMs() const { return this->durationMs_ != nullptr;};
    void deleteDurationMs() { this->durationMs_ = nullptr;};
    inline int64_t getDurationMs() const { DARABONBA_PTR_GET_DEFAULT(durationMs_, 0L) };
    inline AgentPlatformJob& setDurationMs(int64_t durationMs) { DARABONBA_PTR_SET_VALUE(durationMs_, durationMs) };


    // finishedAt Field Functions 
    bool hasFinishedAt() const { return this->finishedAt_ != nullptr;};
    void deleteFinishedAt() { this->finishedAt_ = nullptr;};
    inline string getFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(finishedAt_, "") };
    inline AgentPlatformJob& setFinishedAt(string finishedAt) { DARABONBA_PTR_SET_VALUE(finishedAt_, finishedAt) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline AgentPlatformJob& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline AgentPlatformJob& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // sandboxId Field Functions 
    bool hasSandboxId() const { return this->sandboxId_ != nullptr;};
    void deleteSandboxId() { this->sandboxId_ = nullptr;};
    inline string getSandboxId() const { DARABONBA_PTR_GET_DEFAULT(sandboxId_, "") };
    inline AgentPlatformJob& setSandboxId(string sandboxId) { DARABONBA_PTR_SET_VALUE(sandboxId_, sandboxId) };


    // sandboxInfo Field Functions 
    bool hasSandboxInfo() const { return this->sandboxInfo_ != nullptr;};
    void deleteSandboxInfo() { this->sandboxInfo_ = nullptr;};
    inline const AgentSandboxInfo & getSandboxInfo() const { DARABONBA_PTR_GET_CONST(sandboxInfo_, AgentSandboxInfo) };
    inline AgentSandboxInfo getSandboxInfo() { DARABONBA_PTR_GET(sandboxInfo_, AgentSandboxInfo) };
    inline AgentPlatformJob& setSandboxInfo(const AgentSandboxInfo & sandboxInfo) { DARABONBA_PTR_SET_VALUE(sandboxInfo_, sandboxInfo) };
    inline AgentPlatformJob& setSandboxInfo(AgentSandboxInfo && sandboxInfo) { DARABONBA_PTR_SET_RVALUE(sandboxInfo_, sandboxInfo) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline AgentPlatformJob& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
    inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
    inline AgentPlatformJob& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline AgentPlatformJob& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // template Field Functions 
    bool hasTemplate() const { return this->template_ != nullptr;};
    void deleteTemplate() { this->template_ = nullptr;};
    inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
    inline AgentPlatformJob& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


  protected:
    // The AP task ID.
    shared_ptr<string> agentJobId_ {};
    // The current task attempt number.
    shared_ptr<int64_t> attempt_ {};
    // The creation time in UTC RFC3339 format.
    shared_ptr<string> createdAt_ {};
    // The execution duration of the current attempt in milliseconds. This value is returned only when the task is in a terminal state and both the completion time and duration are valid. Otherwise, the value is null.
    shared_ptr<int64_t> durationMs_ {};
    // The completion time in UTC RFC3339 format. Null if the task is not in a terminal state or the completion time is invalid.
    shared_ptr<string> finishedAt_ {};
    // The AP task instance ID.
    shared_ptr<string> instanceId_ {};
    // The ID of the DLC job to which the task belongs.
    shared_ptr<string> jobId_ {};
    // The sandbox ID of the current attempt. Null if no matching information is available.
    shared_ptr<string> sandboxId_ {};
    // The sandbox resource summary of the current attempt. Null if no matching information is available.
    shared_ptr<AgentSandboxInfo> sandboxInfo_ {};
    // The AP task status.
    shared_ptr<string> status_ {};
    // The AP task labels, returned in their original content and order. If missing, null, or an empty array, an empty array [] is returned.
    shared_ptr<vector<string>> tags_ {};
    // The AP template name.
    shared_ptr<string> template_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
