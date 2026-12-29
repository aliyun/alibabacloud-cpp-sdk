// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRLFLOWANALYSISRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRLFLOWANALYSISRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/RLFlowFunnelStage.hpp>
#include <alibabacloud/models/RLFlowMilestoneCount.hpp>
#include <alibabacloud/models/RLFlowSankey.hpp>
#include <alibabacloud/models/RLFlowStep.hpp>
#include <alibabacloud/models/RLFlowStuckItem.hpp>
#include <alibabacloud/models/RLFlowTotals.hpp>
#include <alibabacloud/models/RLFlowTransition.hpp>
#include <alibabacloud/models/RLFlowTurns.hpp>
#include <alibabacloud/models/RLFlowWaste.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetRLFlowAnalysisResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRLFlowAnalysisResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(EvalOnly, evalOnly_);
      DARABONBA_PTR_TO_JSON(Found, found_);
      DARABONBA_PTR_TO_JSON(Funnel, funnel_);
      DARABONBA_PTR_TO_JSON(InflightByMilestone, inflightByMilestone_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(MegaStepOffset, megaStepOffset_);
      DARABONBA_PTR_TO_JSON(NowMs, nowMs_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Sankey, sankey_);
      DARABONBA_PTR_TO_JSON(StepSource, stepSource_);
      DARABONBA_PTR_TO_JSON(Steps, steps_);
      DARABONBA_PTR_TO_JSON(Stuck, stuck_);
      DARABONBA_PTR_TO_JSON(Totals, totals_);
      DARABONBA_PTR_TO_JSON(Transitions, transitions_);
      DARABONBA_PTR_TO_JSON(Turns, turns_);
      DARABONBA_PTR_TO_JSON(Waste, waste_);
    };
    friend void from_json(const Darabonba::Json& j, GetRLFlowAnalysisResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(EvalOnly, evalOnly_);
      DARABONBA_PTR_FROM_JSON(Found, found_);
      DARABONBA_PTR_FROM_JSON(Funnel, funnel_);
      DARABONBA_PTR_FROM_JSON(InflightByMilestone, inflightByMilestone_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(MegaStepOffset, megaStepOffset_);
      DARABONBA_PTR_FROM_JSON(NowMs, nowMs_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Sankey, sankey_);
      DARABONBA_PTR_FROM_JSON(StepSource, stepSource_);
      DARABONBA_PTR_FROM_JSON(Steps, steps_);
      DARABONBA_PTR_FROM_JSON(Stuck, stuck_);
      DARABONBA_PTR_FROM_JSON(Totals, totals_);
      DARABONBA_PTR_FROM_JSON(Transitions, transitions_);
      DARABONBA_PTR_FROM_JSON(Turns, turns_);
      DARABONBA_PTR_FROM_JSON(Waste, waste_);
    };
    GetRLFlowAnalysisResponseBody() = default ;
    GetRLFlowAnalysisResponseBody(const GetRLFlowAnalysisResponseBody &) = default ;
    GetRLFlowAnalysisResponseBody(GetRLFlowAnalysisResponseBody &&) = default ;
    GetRLFlowAnalysisResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRLFlowAnalysisResponseBody() = default ;
    GetRLFlowAnalysisResponseBody& operator=(const GetRLFlowAnalysisResponseBody &) = default ;
    GetRLFlowAnalysisResponseBody& operator=(GetRLFlowAnalysisResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->evalOnly_ == nullptr
        && this->found_ == nullptr && this->funnel_ == nullptr && this->inflightByMilestone_ == nullptr && this->jobId_ == nullptr && this->megaStepOffset_ == nullptr
        && this->nowMs_ == nullptr && this->requestId_ == nullptr && this->sankey_ == nullptr && this->stepSource_ == nullptr && this->steps_ == nullptr
        && this->stuck_ == nullptr && this->totals_ == nullptr && this->transitions_ == nullptr && this->turns_ == nullptr && this->waste_ == nullptr; };
    // evalOnly Field Functions 
    bool hasEvalOnly() const { return this->evalOnly_ != nullptr;};
    void deleteEvalOnly() { this->evalOnly_ = nullptr;};
    inline bool getEvalOnly() const { DARABONBA_PTR_GET_DEFAULT(evalOnly_, false) };
    inline GetRLFlowAnalysisResponseBody& setEvalOnly(bool evalOnly) { DARABONBA_PTR_SET_VALUE(evalOnly_, evalOnly) };


    // found Field Functions 
    bool hasFound() const { return this->found_ != nullptr;};
    void deleteFound() { this->found_ = nullptr;};
    inline bool getFound() const { DARABONBA_PTR_GET_DEFAULT(found_, false) };
    inline GetRLFlowAnalysisResponseBody& setFound(bool found) { DARABONBA_PTR_SET_VALUE(found_, found) };


    // funnel Field Functions 
    bool hasFunnel() const { return this->funnel_ != nullptr;};
    void deleteFunnel() { this->funnel_ = nullptr;};
    inline const vector<RLFlowFunnelStage> & getFunnel() const { DARABONBA_PTR_GET_CONST(funnel_, vector<RLFlowFunnelStage>) };
    inline vector<RLFlowFunnelStage> getFunnel() { DARABONBA_PTR_GET(funnel_, vector<RLFlowFunnelStage>) };
    inline GetRLFlowAnalysisResponseBody& setFunnel(const vector<RLFlowFunnelStage> & funnel) { DARABONBA_PTR_SET_VALUE(funnel_, funnel) };
    inline GetRLFlowAnalysisResponseBody& setFunnel(vector<RLFlowFunnelStage> && funnel) { DARABONBA_PTR_SET_RVALUE(funnel_, funnel) };


    // inflightByMilestone Field Functions 
    bool hasInflightByMilestone() const { return this->inflightByMilestone_ != nullptr;};
    void deleteInflightByMilestone() { this->inflightByMilestone_ = nullptr;};
    inline const vector<RLFlowMilestoneCount> & getInflightByMilestone() const { DARABONBA_PTR_GET_CONST(inflightByMilestone_, vector<RLFlowMilestoneCount>) };
    inline vector<RLFlowMilestoneCount> getInflightByMilestone() { DARABONBA_PTR_GET(inflightByMilestone_, vector<RLFlowMilestoneCount>) };
    inline GetRLFlowAnalysisResponseBody& setInflightByMilestone(const vector<RLFlowMilestoneCount> & inflightByMilestone) { DARABONBA_PTR_SET_VALUE(inflightByMilestone_, inflightByMilestone) };
    inline GetRLFlowAnalysisResponseBody& setInflightByMilestone(vector<RLFlowMilestoneCount> && inflightByMilestone) { DARABONBA_PTR_SET_RVALUE(inflightByMilestone_, inflightByMilestone) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetRLFlowAnalysisResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // megaStepOffset Field Functions 
    bool hasMegaStepOffset() const { return this->megaStepOffset_ != nullptr;};
    void deleteMegaStepOffset() { this->megaStepOffset_ = nullptr;};
    inline int64_t getMegaStepOffset() const { DARABONBA_PTR_GET_DEFAULT(megaStepOffset_, 0L) };
    inline GetRLFlowAnalysisResponseBody& setMegaStepOffset(int64_t megaStepOffset) { DARABONBA_PTR_SET_VALUE(megaStepOffset_, megaStepOffset) };


    // nowMs Field Functions 
    bool hasNowMs() const { return this->nowMs_ != nullptr;};
    void deleteNowMs() { this->nowMs_ = nullptr;};
    inline int64_t getNowMs() const { DARABONBA_PTR_GET_DEFAULT(nowMs_, 0L) };
    inline GetRLFlowAnalysisResponseBody& setNowMs(int64_t nowMs) { DARABONBA_PTR_SET_VALUE(nowMs_, nowMs) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRLFlowAnalysisResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sankey Field Functions 
    bool hasSankey() const { return this->sankey_ != nullptr;};
    void deleteSankey() { this->sankey_ = nullptr;};
    inline const RLFlowSankey & getSankey() const { DARABONBA_PTR_GET_CONST(sankey_, RLFlowSankey) };
    inline RLFlowSankey getSankey() { DARABONBA_PTR_GET(sankey_, RLFlowSankey) };
    inline GetRLFlowAnalysisResponseBody& setSankey(const RLFlowSankey & sankey) { DARABONBA_PTR_SET_VALUE(sankey_, sankey) };
    inline GetRLFlowAnalysisResponseBody& setSankey(RLFlowSankey && sankey) { DARABONBA_PTR_SET_RVALUE(sankey_, sankey) };


    // stepSource Field Functions 
    bool hasStepSource() const { return this->stepSource_ != nullptr;};
    void deleteStepSource() { this->stepSource_ = nullptr;};
    inline string getStepSource() const { DARABONBA_PTR_GET_DEFAULT(stepSource_, "") };
    inline GetRLFlowAnalysisResponseBody& setStepSource(string stepSource) { DARABONBA_PTR_SET_VALUE(stepSource_, stepSource) };


    // steps Field Functions 
    bool hasSteps() const { return this->steps_ != nullptr;};
    void deleteSteps() { this->steps_ = nullptr;};
    inline const vector<RLFlowStep> & getSteps() const { DARABONBA_PTR_GET_CONST(steps_, vector<RLFlowStep>) };
    inline vector<RLFlowStep> getSteps() { DARABONBA_PTR_GET(steps_, vector<RLFlowStep>) };
    inline GetRLFlowAnalysisResponseBody& setSteps(const vector<RLFlowStep> & steps) { DARABONBA_PTR_SET_VALUE(steps_, steps) };
    inline GetRLFlowAnalysisResponseBody& setSteps(vector<RLFlowStep> && steps) { DARABONBA_PTR_SET_RVALUE(steps_, steps) };


    // stuck Field Functions 
    bool hasStuck() const { return this->stuck_ != nullptr;};
    void deleteStuck() { this->stuck_ = nullptr;};
    inline const vector<RLFlowStuckItem> & getStuck() const { DARABONBA_PTR_GET_CONST(stuck_, vector<RLFlowStuckItem>) };
    inline vector<RLFlowStuckItem> getStuck() { DARABONBA_PTR_GET(stuck_, vector<RLFlowStuckItem>) };
    inline GetRLFlowAnalysisResponseBody& setStuck(const vector<RLFlowStuckItem> & stuck) { DARABONBA_PTR_SET_VALUE(stuck_, stuck) };
    inline GetRLFlowAnalysisResponseBody& setStuck(vector<RLFlowStuckItem> && stuck) { DARABONBA_PTR_SET_RVALUE(stuck_, stuck) };


    // totals Field Functions 
    bool hasTotals() const { return this->totals_ != nullptr;};
    void deleteTotals() { this->totals_ = nullptr;};
    inline const RLFlowTotals & getTotals() const { DARABONBA_PTR_GET_CONST(totals_, RLFlowTotals) };
    inline RLFlowTotals getTotals() { DARABONBA_PTR_GET(totals_, RLFlowTotals) };
    inline GetRLFlowAnalysisResponseBody& setTotals(const RLFlowTotals & totals) { DARABONBA_PTR_SET_VALUE(totals_, totals) };
    inline GetRLFlowAnalysisResponseBody& setTotals(RLFlowTotals && totals) { DARABONBA_PTR_SET_RVALUE(totals_, totals) };


    // transitions Field Functions 
    bool hasTransitions() const { return this->transitions_ != nullptr;};
    void deleteTransitions() { this->transitions_ = nullptr;};
    inline const vector<RLFlowTransition> & getTransitions() const { DARABONBA_PTR_GET_CONST(transitions_, vector<RLFlowTransition>) };
    inline vector<RLFlowTransition> getTransitions() { DARABONBA_PTR_GET(transitions_, vector<RLFlowTransition>) };
    inline GetRLFlowAnalysisResponseBody& setTransitions(const vector<RLFlowTransition> & transitions) { DARABONBA_PTR_SET_VALUE(transitions_, transitions) };
    inline GetRLFlowAnalysisResponseBody& setTransitions(vector<RLFlowTransition> && transitions) { DARABONBA_PTR_SET_RVALUE(transitions_, transitions) };


    // turns Field Functions 
    bool hasTurns() const { return this->turns_ != nullptr;};
    void deleteTurns() { this->turns_ = nullptr;};
    inline const RLFlowTurns & getTurns() const { DARABONBA_PTR_GET_CONST(turns_, RLFlowTurns) };
    inline RLFlowTurns getTurns() { DARABONBA_PTR_GET(turns_, RLFlowTurns) };
    inline GetRLFlowAnalysisResponseBody& setTurns(const RLFlowTurns & turns) { DARABONBA_PTR_SET_VALUE(turns_, turns) };
    inline GetRLFlowAnalysisResponseBody& setTurns(RLFlowTurns && turns) { DARABONBA_PTR_SET_RVALUE(turns_, turns) };


    // waste Field Functions 
    bool hasWaste() const { return this->waste_ != nullptr;};
    void deleteWaste() { this->waste_ = nullptr;};
    inline const RLFlowWaste & getWaste() const { DARABONBA_PTR_GET_CONST(waste_, RLFlowWaste) };
    inline RLFlowWaste getWaste() { DARABONBA_PTR_GET(waste_, RLFlowWaste) };
    inline GetRLFlowAnalysisResponseBody& setWaste(const RLFlowWaste & waste) { DARABONBA_PTR_SET_VALUE(waste_, waste) };
    inline GetRLFlowAnalysisResponseBody& setWaste(RLFlowWaste && waste) { DARABONBA_PTR_SET_RVALUE(waste_, waste) };


  protected:
    // Indicates whether the result uses the evaluation process. If TrajectoryKind is set to eval, this parameter is true even if no matching trajectories are found. If TrajectoryKind is omitted or left empty, this parameter is true only when the query window contains only evaluation trajectories.
    shared_ptr<bool> evalOnly_ {};
    // Indicates whether trajectory data exists within the window.
    shared_ptr<bool> found_ {};
    // The trajectory flow funnel with six levels: traj, dispatch, run, push, selected, and trained.
    shared_ptr<vector<RLFlowFunnelStage>> funnel_ {};
    // The count of in-flight trajectories by milestone, sorted by Count in descending order.
    shared_ptr<vector<RLFlowMilestoneCount>> inflightByMilestone_ {};
    // The job ID.
    shared_ptr<string> jobId_ {};
    // The offset of the Megatron global_step relative to the FORM_BATCH batch_id. Valid values: 0 and 1.
    shared_ptr<int64_t> megaStepOffset_ {};
    // The server observation time in milliseconds, calculated as min(EndTime, now). This is the baseline for calculating in-flight idle time.
    shared_ptr<int64_t> nowMs_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The Sankey diagram.
    shared_ptr<RLFlowSankey> sankey_ {};
    // The time source for steps. A value of progress indicates that the time is obtained from the step markers in the node logs. A value of trace indicates that the time is aligned with the global_step in the trace. An empty value indicates that no step data is available.
    shared_ptr<string> stepSource_ {};
    // The step production-consumption view.
    shared_ptr<vector<RLFlowStep>> steps_ {};
    // The top 100 in-flight bottlenecks sorted by IdleSec in descending order.
    shared_ptr<vector<RLFlowStuckItem>> stuck_ {};
    // The total statistics.
    shared_ptr<RLFlowTotals> totals_ {};
    // The percentile statistics for the duration in seconds of eight stages.
    shared_ptr<vector<RLFlowTransition>> transitions_ {};
    // The generation turn distribution.
    shared_ptr<RLFlowTurns> turns_ {};
    // The oversampling waste.
    shared_ptr<RLFlowWaste> waste_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
