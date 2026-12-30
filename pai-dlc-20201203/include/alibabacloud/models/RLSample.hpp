// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLSAMPLE_HPP_
#define ALIBABACLOUD_MODELS_RLSAMPLE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLSample : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLSample& obj) { 
      DARABONBA_PTR_TO_JSON(GlobalStep, globalStep_);
      DARABONBA_PTR_TO_JSON(LatestDetail, latestDetail_);
      DARABONBA_PTR_TO_JSON(LatestStage, latestStage_);
      DARABONBA_PTR_TO_JSON(LatestStatus, latestStatus_);
      DARABONBA_PTR_TO_JSON(LatestTimestampMs, latestTimestampMs_);
      DARABONBA_PTR_TO_JSON(PromptUid, promptUid_);
      DARABONBA_PTR_TO_JSON(SampleIndex, sampleIndex_);
      DARABONBA_PTR_TO_JSON(TerminalState, terminalState_);
      DARABONBA_PTR_TO_JSON(TraceCount, traceCount_);
    };
    friend void from_json(const Darabonba::Json& j, RLSample& obj) { 
      DARABONBA_PTR_FROM_JSON(GlobalStep, globalStep_);
      DARABONBA_PTR_FROM_JSON(LatestDetail, latestDetail_);
      DARABONBA_PTR_FROM_JSON(LatestStage, latestStage_);
      DARABONBA_PTR_FROM_JSON(LatestStatus, latestStatus_);
      DARABONBA_PTR_FROM_JSON(LatestTimestampMs, latestTimestampMs_);
      DARABONBA_PTR_FROM_JSON(PromptUid, promptUid_);
      DARABONBA_PTR_FROM_JSON(SampleIndex, sampleIndex_);
      DARABONBA_PTR_FROM_JSON(TerminalState, terminalState_);
      DARABONBA_PTR_FROM_JSON(TraceCount, traceCount_);
    };
    RLSample() = default ;
    RLSample(const RLSample &) = default ;
    RLSample(RLSample &&) = default ;
    RLSample(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLSample() = default ;
    RLSample& operator=(const RLSample &) = default ;
    RLSample& operator=(RLSample &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->globalStep_ == nullptr
        && this->latestDetail_ == nullptr && this->latestStage_ == nullptr && this->latestStatus_ == nullptr && this->latestTimestampMs_ == nullptr && this->promptUid_ == nullptr
        && this->sampleIndex_ == nullptr && this->terminalState_ == nullptr && this->traceCount_ == nullptr; };
    // globalStep Field Functions 
    bool hasGlobalStep() const { return this->globalStep_ != nullptr;};
    void deleteGlobalStep() { this->globalStep_ = nullptr;};
    inline string getGlobalStep() const { DARABONBA_PTR_GET_DEFAULT(globalStep_, "") };
    inline RLSample& setGlobalStep(string globalStep) { DARABONBA_PTR_SET_VALUE(globalStep_, globalStep) };


    // latestDetail Field Functions 
    bool hasLatestDetail() const { return this->latestDetail_ != nullptr;};
    void deleteLatestDetail() { this->latestDetail_ = nullptr;};
    inline string getLatestDetail() const { DARABONBA_PTR_GET_DEFAULT(latestDetail_, "") };
    inline RLSample& setLatestDetail(string latestDetail) { DARABONBA_PTR_SET_VALUE(latestDetail_, latestDetail) };


    // latestStage Field Functions 
    bool hasLatestStage() const { return this->latestStage_ != nullptr;};
    void deleteLatestStage() { this->latestStage_ = nullptr;};
    inline string getLatestStage() const { DARABONBA_PTR_GET_DEFAULT(latestStage_, "") };
    inline RLSample& setLatestStage(string latestStage) { DARABONBA_PTR_SET_VALUE(latestStage_, latestStage) };


    // latestStatus Field Functions 
    bool hasLatestStatus() const { return this->latestStatus_ != nullptr;};
    void deleteLatestStatus() { this->latestStatus_ = nullptr;};
    inline string getLatestStatus() const { DARABONBA_PTR_GET_DEFAULT(latestStatus_, "") };
    inline RLSample& setLatestStatus(string latestStatus) { DARABONBA_PTR_SET_VALUE(latestStatus_, latestStatus) };


    // latestTimestampMs Field Functions 
    bool hasLatestTimestampMs() const { return this->latestTimestampMs_ != nullptr;};
    void deleteLatestTimestampMs() { this->latestTimestampMs_ = nullptr;};
    inline int64_t getLatestTimestampMs() const { DARABONBA_PTR_GET_DEFAULT(latestTimestampMs_, 0L) };
    inline RLSample& setLatestTimestampMs(int64_t latestTimestampMs) { DARABONBA_PTR_SET_VALUE(latestTimestampMs_, latestTimestampMs) };


    // promptUid Field Functions 
    bool hasPromptUid() const { return this->promptUid_ != nullptr;};
    void deletePromptUid() { this->promptUid_ = nullptr;};
    inline string getPromptUid() const { DARABONBA_PTR_GET_DEFAULT(promptUid_, "") };
    inline RLSample& setPromptUid(string promptUid) { DARABONBA_PTR_SET_VALUE(promptUid_, promptUid) };


    // sampleIndex Field Functions 
    bool hasSampleIndex() const { return this->sampleIndex_ != nullptr;};
    void deleteSampleIndex() { this->sampleIndex_ = nullptr;};
    inline string getSampleIndex() const { DARABONBA_PTR_GET_DEFAULT(sampleIndex_, "") };
    inline RLSample& setSampleIndex(string sampleIndex) { DARABONBA_PTR_SET_VALUE(sampleIndex_, sampleIndex) };


    // terminalState Field Functions 
    bool hasTerminalState() const { return this->terminalState_ != nullptr;};
    void deleteTerminalState() { this->terminalState_ = nullptr;};
    inline string getTerminalState() const { DARABONBA_PTR_GET_DEFAULT(terminalState_, "") };
    inline RLSample& setTerminalState(string terminalState) { DARABONBA_PTR_SET_VALUE(terminalState_, terminalState) };


    // traceCount Field Functions 
    bool hasTraceCount() const { return this->traceCount_ != nullptr;};
    void deleteTraceCount() { this->traceCount_ = nullptr;};
    inline int64_t getTraceCount() const { DARABONBA_PTR_GET_DEFAULT(traceCount_, 0L) };
    inline RLSample& setTraceCount(int64_t traceCount) { DARABONBA_PTR_SET_VALUE(traceCount_, traceCount) };


  protected:
    // The global step to which the latest matched evaluation reward event belongs when GlobalStep or Task is specified. The value is returned as a decimal string. This field is omitted if the global step is not recorded for the event.
    shared_ptr<string> globalStep_ {};
    // The detail of the latest event.
    shared_ptr<string> latestDetail_ {};
    // The stage of the latest event.
    shared_ptr<string> latestStage_ {};
    // The latest sample status.
    shared_ptr<string> latestStatus_ {};
    // The timestamp of the latest event in milliseconds.
    shared_ptr<int64_t> latestTimestampMs_ {};
    // The sample UID.
    shared_ptr<string> promptUid_ {};
    // The trajectory index represented as a numeric string.
    shared_ptr<string> sampleIndex_ {};
    // Valid values:
    // - trained: Training is completed.
    // - eval: Evaluation trajectory.
    // - discarded: Discarded.
    // - cancelled: Cancelled.
    // An empty string indicates that the terminal state is not yet recorded.
    shared_ptr<string> terminalState_ {};
    // The number of event records for the trajectory within the query window. When GlobalStep or Task is specified, only matched evaluation reward events are counted.
    shared_ptr<int64_t> traceCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
