// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRLTRAININGPROGRESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRLTRAININGPROGRESSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/RLProgressBuffer.hpp>
#include <alibabacloud/models/RLProgressConfig.hpp>
#include <alibabacloud/models/RLProgressEval.hpp>
#include <vector>
#include <alibabacloud/models/RLProgressFatal.hpp>
#include <alibabacloud/models/RLProgressRollout.hpp>
#include <alibabacloud/models/RLProgressSlow.hpp>
#include <alibabacloud/models/RLProgressStages.hpp>
#include <alibabacloud/models/RLProgressStep.hpp>
#include <alibabacloud/models/RLProgressTrainer.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetRLTrainingProgressResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRLTrainingProgressResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Buffer, buffer_);
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(Eval, eval_);
      DARABONBA_PTR_TO_JSON(Fatal, fatal_);
      DARABONBA_PTR_TO_JSON(Found, found_);
      DARABONBA_PTR_TO_JSON(HealthOk, healthOk_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(LastLogTime, lastLogTime_);
      DARABONBA_PTR_TO_JSON(Phase, phase_);
      DARABONBA_PTR_TO_JSON(PhaseTime, phaseTime_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Rollout, rollout_);
      DARABONBA_PTR_TO_JSON(ServerNow, serverNow_);
      DARABONBA_PTR_TO_JSON(Slow, slow_);
      DARABONBA_PTR_TO_JSON(Stages, stages_);
      DARABONBA_PTR_TO_JSON(Step, step_);
      DARABONBA_PTR_TO_JSON(Throughput, throughput_);
      DARABONBA_PTR_TO_JSON(TrainMode, trainMode_);
      DARABONBA_PTR_TO_JSON(Trainer, trainer_);
    };
    friend void from_json(const Darabonba::Json& j, GetRLTrainingProgressResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Buffer, buffer_);
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(Eval, eval_);
      DARABONBA_PTR_FROM_JSON(Fatal, fatal_);
      DARABONBA_PTR_FROM_JSON(Found, found_);
      DARABONBA_PTR_FROM_JSON(HealthOk, healthOk_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(LastLogTime, lastLogTime_);
      DARABONBA_PTR_FROM_JSON(Phase, phase_);
      DARABONBA_PTR_FROM_JSON(PhaseTime, phaseTime_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Rollout, rollout_);
      DARABONBA_PTR_FROM_JSON(ServerNow, serverNow_);
      DARABONBA_PTR_FROM_JSON(Slow, slow_);
      DARABONBA_PTR_FROM_JSON(Stages, stages_);
      DARABONBA_PTR_FROM_JSON(Step, step_);
      DARABONBA_PTR_FROM_JSON(Throughput, throughput_);
      DARABONBA_PTR_FROM_JSON(TrainMode, trainMode_);
      DARABONBA_PTR_FROM_JSON(Trainer, trainer_);
    };
    GetRLTrainingProgressResponseBody() = default ;
    GetRLTrainingProgressResponseBody(const GetRLTrainingProgressResponseBody &) = default ;
    GetRLTrainingProgressResponseBody(GetRLTrainingProgressResponseBody &&) = default ;
    GetRLTrainingProgressResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRLTrainingProgressResponseBody() = default ;
    GetRLTrainingProgressResponseBody& operator=(const GetRLTrainingProgressResponseBody &) = default ;
    GetRLTrainingProgressResponseBody& operator=(GetRLTrainingProgressResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->buffer_ == nullptr
        && this->config_ == nullptr && this->eval_ == nullptr && this->fatal_ == nullptr && this->found_ == nullptr && this->healthOk_ == nullptr
        && this->jobId_ == nullptr && this->lastLogTime_ == nullptr && this->phase_ == nullptr && this->phaseTime_ == nullptr && this->requestId_ == nullptr
        && this->rollout_ == nullptr && this->serverNow_ == nullptr && this->slow_ == nullptr && this->stages_ == nullptr && this->step_ == nullptr
        && this->throughput_ == nullptr && this->trainMode_ == nullptr && this->trainer_ == nullptr; };
    // buffer Field Functions 
    bool hasBuffer() const { return this->buffer_ != nullptr;};
    void deleteBuffer() { this->buffer_ = nullptr;};
    inline const RLProgressBuffer & getBuffer() const { DARABONBA_PTR_GET_CONST(buffer_, RLProgressBuffer) };
    inline RLProgressBuffer getBuffer() { DARABONBA_PTR_GET(buffer_, RLProgressBuffer) };
    inline GetRLTrainingProgressResponseBody& setBuffer(const RLProgressBuffer & buffer) { DARABONBA_PTR_SET_VALUE(buffer_, buffer) };
    inline GetRLTrainingProgressResponseBody& setBuffer(RLProgressBuffer && buffer) { DARABONBA_PTR_SET_RVALUE(buffer_, buffer) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline const RLProgressConfig & getConfig() const { DARABONBA_PTR_GET_CONST(config_, RLProgressConfig) };
    inline RLProgressConfig getConfig() { DARABONBA_PTR_GET(config_, RLProgressConfig) };
    inline GetRLTrainingProgressResponseBody& setConfig(const RLProgressConfig & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
    inline GetRLTrainingProgressResponseBody& setConfig(RLProgressConfig && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


    // eval Field Functions 
    bool hasEval() const { return this->eval_ != nullptr;};
    void deleteEval() { this->eval_ = nullptr;};
    inline const RLProgressEval & getEval() const { DARABONBA_PTR_GET_CONST(eval_, RLProgressEval) };
    inline RLProgressEval getEval() { DARABONBA_PTR_GET(eval_, RLProgressEval) };
    inline GetRLTrainingProgressResponseBody& setEval(const RLProgressEval & eval) { DARABONBA_PTR_SET_VALUE(eval_, eval) };
    inline GetRLTrainingProgressResponseBody& setEval(RLProgressEval && eval) { DARABONBA_PTR_SET_RVALUE(eval_, eval) };


    // fatal Field Functions 
    bool hasFatal() const { return this->fatal_ != nullptr;};
    void deleteFatal() { this->fatal_ = nullptr;};
    inline const vector<RLProgressFatal> & getFatal() const { DARABONBA_PTR_GET_CONST(fatal_, vector<RLProgressFatal>) };
    inline vector<RLProgressFatal> getFatal() { DARABONBA_PTR_GET(fatal_, vector<RLProgressFatal>) };
    inline GetRLTrainingProgressResponseBody& setFatal(const vector<RLProgressFatal> & fatal) { DARABONBA_PTR_SET_VALUE(fatal_, fatal) };
    inline GetRLTrainingProgressResponseBody& setFatal(vector<RLProgressFatal> && fatal) { DARABONBA_PTR_SET_RVALUE(fatal_, fatal) };


    // found Field Functions 
    bool hasFound() const { return this->found_ != nullptr;};
    void deleteFound() { this->found_ = nullptr;};
    inline bool getFound() const { DARABONBA_PTR_GET_DEFAULT(found_, false) };
    inline GetRLTrainingProgressResponseBody& setFound(bool found) { DARABONBA_PTR_SET_VALUE(found_, found) };


    // healthOk Field Functions 
    bool hasHealthOk() const { return this->healthOk_ != nullptr;};
    void deleteHealthOk() { this->healthOk_ = nullptr;};
    inline bool getHealthOk() const { DARABONBA_PTR_GET_DEFAULT(healthOk_, false) };
    inline GetRLTrainingProgressResponseBody& setHealthOk(bool healthOk) { DARABONBA_PTR_SET_VALUE(healthOk_, healthOk) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetRLTrainingProgressResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // lastLogTime Field Functions 
    bool hasLastLogTime() const { return this->lastLogTime_ != nullptr;};
    void deleteLastLogTime() { this->lastLogTime_ = nullptr;};
    inline int64_t getLastLogTime() const { DARABONBA_PTR_GET_DEFAULT(lastLogTime_, 0L) };
    inline GetRLTrainingProgressResponseBody& setLastLogTime(int64_t lastLogTime) { DARABONBA_PTR_SET_VALUE(lastLogTime_, lastLogTime) };


    // phase Field Functions 
    bool hasPhase() const { return this->phase_ != nullptr;};
    void deletePhase() { this->phase_ = nullptr;};
    inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
    inline GetRLTrainingProgressResponseBody& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


    // phaseTime Field Functions 
    bool hasPhaseTime() const { return this->phaseTime_ != nullptr;};
    void deletePhaseTime() { this->phaseTime_ = nullptr;};
    inline int64_t getPhaseTime() const { DARABONBA_PTR_GET_DEFAULT(phaseTime_, 0L) };
    inline GetRLTrainingProgressResponseBody& setPhaseTime(int64_t phaseTime) { DARABONBA_PTR_SET_VALUE(phaseTime_, phaseTime) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRLTrainingProgressResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rollout Field Functions 
    bool hasRollout() const { return this->rollout_ != nullptr;};
    void deleteRollout() { this->rollout_ = nullptr;};
    inline const RLProgressRollout & getRollout() const { DARABONBA_PTR_GET_CONST(rollout_, RLProgressRollout) };
    inline RLProgressRollout getRollout() { DARABONBA_PTR_GET(rollout_, RLProgressRollout) };
    inline GetRLTrainingProgressResponseBody& setRollout(const RLProgressRollout & rollout) { DARABONBA_PTR_SET_VALUE(rollout_, rollout) };
    inline GetRLTrainingProgressResponseBody& setRollout(RLProgressRollout && rollout) { DARABONBA_PTR_SET_RVALUE(rollout_, rollout) };


    // serverNow Field Functions 
    bool hasServerNow() const { return this->serverNow_ != nullptr;};
    void deleteServerNow() { this->serverNow_ = nullptr;};
    inline int64_t getServerNow() const { DARABONBA_PTR_GET_DEFAULT(serverNow_, 0L) };
    inline GetRLTrainingProgressResponseBody& setServerNow(int64_t serverNow) { DARABONBA_PTR_SET_VALUE(serverNow_, serverNow) };


    // slow Field Functions 
    bool hasSlow() const { return this->slow_ != nullptr;};
    void deleteSlow() { this->slow_ = nullptr;};
    inline const RLProgressSlow & getSlow() const { DARABONBA_PTR_GET_CONST(slow_, RLProgressSlow) };
    inline RLProgressSlow getSlow() { DARABONBA_PTR_GET(slow_, RLProgressSlow) };
    inline GetRLTrainingProgressResponseBody& setSlow(const RLProgressSlow & slow) { DARABONBA_PTR_SET_VALUE(slow_, slow) };
    inline GetRLTrainingProgressResponseBody& setSlow(RLProgressSlow && slow) { DARABONBA_PTR_SET_RVALUE(slow_, slow) };


    // stages Field Functions 
    bool hasStages() const { return this->stages_ != nullptr;};
    void deleteStages() { this->stages_ = nullptr;};
    inline const RLProgressStages & getStages() const { DARABONBA_PTR_GET_CONST(stages_, RLProgressStages) };
    inline RLProgressStages getStages() { DARABONBA_PTR_GET(stages_, RLProgressStages) };
    inline GetRLTrainingProgressResponseBody& setStages(const RLProgressStages & stages) { DARABONBA_PTR_SET_VALUE(stages_, stages) };
    inline GetRLTrainingProgressResponseBody& setStages(RLProgressStages && stages) { DARABONBA_PTR_SET_RVALUE(stages_, stages) };


    // step Field Functions 
    bool hasStep() const { return this->step_ != nullptr;};
    void deleteStep() { this->step_ = nullptr;};
    inline const RLProgressStep & getStep() const { DARABONBA_PTR_GET_CONST(step_, RLProgressStep) };
    inline RLProgressStep getStep() { DARABONBA_PTR_GET(step_, RLProgressStep) };
    inline GetRLTrainingProgressResponseBody& setStep(const RLProgressStep & step) { DARABONBA_PTR_SET_VALUE(step_, step) };
    inline GetRLTrainingProgressResponseBody& setStep(RLProgressStep && step) { DARABONBA_PTR_SET_RVALUE(step_, step) };


    // throughput Field Functions 
    bool hasThroughput() const { return this->throughput_ != nullptr;};
    void deleteThroughput() { this->throughput_ = nullptr;};
    inline double getThroughput() const { DARABONBA_PTR_GET_DEFAULT(throughput_, 0.0) };
    inline GetRLTrainingProgressResponseBody& setThroughput(double throughput) { DARABONBA_PTR_SET_VALUE(throughput_, throughput) };


    // trainMode Field Functions 
    bool hasTrainMode() const { return this->trainMode_ != nullptr;};
    void deleteTrainMode() { this->trainMode_ = nullptr;};
    inline string getTrainMode() const { DARABONBA_PTR_GET_DEFAULT(trainMode_, "") };
    inline GetRLTrainingProgressResponseBody& setTrainMode(string trainMode) { DARABONBA_PTR_SET_VALUE(trainMode_, trainMode) };


    // trainer Field Functions 
    bool hasTrainer() const { return this->trainer_ != nullptr;};
    void deleteTrainer() { this->trainer_ = nullptr;};
    inline const RLProgressTrainer & getTrainer() const { DARABONBA_PTR_GET_CONST(trainer_, RLProgressTrainer) };
    inline RLProgressTrainer getTrainer() { DARABONBA_PTR_GET(trainer_, RLProgressTrainer) };
    inline GetRLTrainingProgressResponseBody& setTrainer(const RLProgressTrainer & trainer) { DARABONBA_PTR_SET_VALUE(trainer_, trainer) };
    inline GetRLTrainingProgressResponseBody& setTrainer(RLProgressTrainer && trainer) { DARABONBA_PTR_SET_RVALUE(trainer_, trainer) };


  protected:
    // The readiness of the data buffer. The ETA is estimated by using the rollout completion rate as a proxy.
    shared_ptr<RLProgressBuffer> buffer_ {};
    // The parsing result of the training configuration dump. Unparsed fields are empty.
    shared_ptr<RLProgressConfig> config_ {};
    // The readiness of the eval buffer (tag=-1).
    shared_ptr<RLProgressEval> eval_ {};
    // The fatal errors. A maximum of 5 errors are returned, and sandbox business noise is excluded.
    shared_ptr<vector<RLProgressFatal>> fatal_ {};
    // Indicates whether master-0 has logs within the query window. If the value is false, other fields use default values.
    shared_ptr<bool> found_ {};
    // Indicates whether no fatal errors are found. The value is true if the Fatal field is empty.
    shared_ptr<bool> healthOk_ {};
    // The job ID.
    shared_ptr<string> jobId_ {};
    // The time of the last log in UNIX seconds.
    shared_ptr<int64_t> lastLogTime_ {};
    // The original text of the latest trainer phase marker.
    shared_ptr<string> phase_ {};
    // The time of the phase marker in UNIX seconds, used by the frontend to calculate the dwell time.
    shared_ptr<int64_t> phaseTime_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The rollout throughput.
    shared_ptr<RLProgressRollout> rollout_ {};
    // The current server time in UNIX seconds, used by the frontend to calculate the time elapsed since the last log.
    shared_ptr<int64_t> serverNow_ {};
    // The soft alerts for slow inference. A maximum of 20 details are returned.
    shared_ptr<RLProgressSlow> slow_ {};
    // The phase pipeline.
    shared_ptr<RLProgressStages> stages_ {};
    // The step progress. Pace is calculated by the difference between two adjacent step markers. ETA = (Total - Current) × Pace.
    shared_ptr<RLProgressStep> step_ {};
    // The latest generation throughput in tokens per second.
    shared_ptr<double> throughput_ {};
    // The training mode. Valid values: disagg (decoupled training and inference), colocate (co-located training and inference), or an empty string (unrecognized).
    shared_ptr<string> trainMode_ {};
    // The internal status of the trainer, including mini-batch, micro-batch, and parameter synchronization.
    shared_ptr<RLProgressTrainer> trainer_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
