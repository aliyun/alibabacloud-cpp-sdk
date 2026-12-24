// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WORKSPACEGROUPMETRICTARGET_HPP_
#define ALIBABACLOUD_MODELS_WORKSPACEGROUPMETRICTARGET_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class WorkspaceGroupMetricTarget : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WorkspaceGroupMetricTarget& obj) { 
      DARABONBA_PTR_TO_JSON(attempts, attempts_);
      DARABONBA_PTR_TO_JSON(configurationVersion, configurationVersion_);
      DARABONBA_PTR_TO_JSON(errorType, errorType_);
      DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(lastSuccessfulSampleAt, lastSuccessfulSampleAt_);
      DARABONBA_PTR_TO_JSON(observedAt, observedAt_);
      DARABONBA_PTR_TO_JSON(phase, phase_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
      DARABONBA_PTR_TO_JSON(retiring, retiring_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, WorkspaceGroupMetricTarget& obj) { 
      DARABONBA_PTR_FROM_JSON(attempts, attempts_);
      DARABONBA_PTR_FROM_JSON(configurationVersion, configurationVersion_);
      DARABONBA_PTR_FROM_JSON(errorType, errorType_);
      DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(lastSuccessfulSampleAt, lastSuccessfulSampleAt_);
      DARABONBA_PTR_FROM_JSON(observedAt, observedAt_);
      DARABONBA_PTR_FROM_JSON(phase, phase_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
      DARABONBA_PTR_FROM_JSON(retiring, retiring_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
    };
    WorkspaceGroupMetricTarget() = default ;
    WorkspaceGroupMetricTarget(const WorkspaceGroupMetricTarget &) = default ;
    WorkspaceGroupMetricTarget(WorkspaceGroupMetricTarget &&) = default ;
    WorkspaceGroupMetricTarget(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WorkspaceGroupMetricTarget() = default ;
    WorkspaceGroupMetricTarget& operator=(const WorkspaceGroupMetricTarget &) = default ;
    WorkspaceGroupMetricTarget& operator=(WorkspaceGroupMetricTarget &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->attempts_ == nullptr
        && this->configurationVersion_ == nullptr && this->errorType_ == nullptr && this->instanceId_ == nullptr && this->lastSuccessfulSampleAt_ == nullptr && this->observedAt_ == nullptr
        && this->phase_ == nullptr && this->regionId_ == nullptr && this->retiring_ == nullptr && this->updatedAt_ == nullptr; };
    // attempts Field Functions 
    bool hasAttempts() const { return this->attempts_ != nullptr;};
    void deleteAttempts() { this->attempts_ = nullptr;};
    inline int32_t getAttempts() const { DARABONBA_PTR_GET_DEFAULT(attempts_, 0) };
    inline WorkspaceGroupMetricTarget& setAttempts(int32_t attempts) { DARABONBA_PTR_SET_VALUE(attempts_, attempts) };


    // configurationVersion Field Functions 
    bool hasConfigurationVersion() const { return this->configurationVersion_ != nullptr;};
    void deleteConfigurationVersion() { this->configurationVersion_ = nullptr;};
    inline int64_t getConfigurationVersion() const { DARABONBA_PTR_GET_DEFAULT(configurationVersion_, 0L) };
    inline WorkspaceGroupMetricTarget& setConfigurationVersion(int64_t configurationVersion) { DARABONBA_PTR_SET_VALUE(configurationVersion_, configurationVersion) };


    // errorType Field Functions 
    bool hasErrorType() const { return this->errorType_ != nullptr;};
    void deleteErrorType() { this->errorType_ = nullptr;};
    inline string getErrorType() const { DARABONBA_PTR_GET_DEFAULT(errorType_, "") };
    inline WorkspaceGroupMetricTarget& setErrorType(string errorType) { DARABONBA_PTR_SET_VALUE(errorType_, errorType) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline WorkspaceGroupMetricTarget& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // lastSuccessfulSampleAt Field Functions 
    bool hasLastSuccessfulSampleAt() const { return this->lastSuccessfulSampleAt_ != nullptr;};
    void deleteLastSuccessfulSampleAt() { this->lastSuccessfulSampleAt_ = nullptr;};
    inline string getLastSuccessfulSampleAt() const { DARABONBA_PTR_GET_DEFAULT(lastSuccessfulSampleAt_, "") };
    inline WorkspaceGroupMetricTarget& setLastSuccessfulSampleAt(string lastSuccessfulSampleAt) { DARABONBA_PTR_SET_VALUE(lastSuccessfulSampleAt_, lastSuccessfulSampleAt) };


    // observedAt Field Functions 
    bool hasObservedAt() const { return this->observedAt_ != nullptr;};
    void deleteObservedAt() { this->observedAt_ = nullptr;};
    inline string getObservedAt() const { DARABONBA_PTR_GET_DEFAULT(observedAt_, "") };
    inline WorkspaceGroupMetricTarget& setObservedAt(string observedAt) { DARABONBA_PTR_SET_VALUE(observedAt_, observedAt) };


    // phase Field Functions 
    bool hasPhase() const { return this->phase_ != nullptr;};
    void deletePhase() { this->phase_ = nullptr;};
    inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
    inline WorkspaceGroupMetricTarget& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline WorkspaceGroupMetricTarget& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // retiring Field Functions 
    bool hasRetiring() const { return this->retiring_ != nullptr;};
    void deleteRetiring() { this->retiring_ = nullptr;};
    inline bool getRetiring() const { DARABONBA_PTR_GET_DEFAULT(retiring_, false) };
    inline WorkspaceGroupMetricTarget& setRetiring(bool retiring) { DARABONBA_PTR_SET_VALUE(retiring_, retiring) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
    inline WorkspaceGroupMetricTarget& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // 当前批次实际发送尝试次数。
    shared_ptr<int32_t> attempts_ {};
    // 本目标计划对应的通知版本，可能尚未追上最新版本。
    shared_ptr<int64_t> configurationVersion_ {};
    // 安全的错误分类，不返回原始异常或凭证。
    shared_ptr<string> errorType_ {};
    // 授权后的 Prometheus 实例 ID。
    shared_ptr<string> instanceId_ {};
    // 完整计划所有批次确认后记录的采样时间，不保证查询已可见。
    shared_ptr<string> lastSuccessfulSampleAt_ {};
    // UTC ISO 8601 时间；不是重试发送时间。
    shared_ptr<string> observedAt_ {};
    // READY、REPLACING、SENDING、UNKNOWN、BLOCKED、IDLE、RETIRED 或 UNRECOGNIZED；IDLE 不表示最新规则已全部输出。
    shared_ptr<string> phase_ {};
    // 授权后的 Prometheus 目标地域。
    shared_ptr<string> regionId_ {};
    // 是否为已移除目标执行清理。
    shared_ptr<bool> retiring_ {};
    // UTC ISO 8601 时间。
    shared_ptr<string> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
