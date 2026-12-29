// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRLFLOWANALYSISREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETRLFLOWANALYSISREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetRLFlowAnalysisRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRLFlowAnalysisRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TrajectoryKind, trajectoryKind_);
    };
    friend void from_json(const Darabonba::Json& j, GetRLFlowAnalysisRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TrajectoryKind, trajectoryKind_);
    };
    GetRLFlowAnalysisRequest() = default ;
    GetRLFlowAnalysisRequest(const GetRLFlowAnalysisRequest &) = default ;
    GetRLFlowAnalysisRequest(GetRLFlowAnalysisRequest &&) = default ;
    GetRLFlowAnalysisRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRLFlowAnalysisRequest() = default ;
    GetRLFlowAnalysisRequest& operator=(const GetRLFlowAnalysisRequest &) = default ;
    GetRLFlowAnalysisRequest& operator=(GetRLFlowAnalysisRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->startTime_ == nullptr && this->trajectoryKind_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetRLFlowAnalysisRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetRLFlowAnalysisRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // trajectoryKind Field Functions 
    bool hasTrajectoryKind() const { return this->trajectoryKind_ != nullptr;};
    void deleteTrajectoryKind() { this->trajectoryKind_ = nullptr;};
    inline string getTrajectoryKind() const { DARABONBA_PTR_GET_DEFAULT(trajectoryKind_, "") };
    inline GetRLFlowAnalysisRequest& setTrajectoryKind(string trajectoryKind) { DARABONBA_PTR_SET_VALUE(trajectoryKind_, trajectoryKind) };


  protected:
    // The end time of the query window in UTC RFC3339 format. Default value: the current time.
    shared_ptr<string> endTime_ {};
    // The start time of the query window in UTC RFC3339 format. Default value: EndTime minus 7 days.
    shared_ptr<string> startTime_ {};
    // The trajectory type. The value is case-sensitive. Set to train to select training sampling trajectories, or eval to select evaluation trajectories. If this parameter is omitted or left empty, the evaluation process is analyzed when only evaluation trajectories exist in the window. Otherwise, the training process is analyzed.
    shared_ptr<string> trajectoryKind_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
