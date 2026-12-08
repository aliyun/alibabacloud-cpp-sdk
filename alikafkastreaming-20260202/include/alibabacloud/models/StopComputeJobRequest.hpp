// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STOPCOMPUTEJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STOPCOMPUTEJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AlikafkaStreaming20260202
{
namespace Models
{
  class StopComputeJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StopComputeJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(JobName, jobName_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(StopStrategy, stopStrategy_);
    };
    friend void from_json(const Darabonba::Json& j, StopComputeJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(JobName, jobName_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(StopStrategy, stopStrategy_);
    };
    StopComputeJobRequest() = default ;
    StopComputeJobRequest(const StopComputeJobRequest &) = default ;
    StopComputeJobRequest(StopComputeJobRequest &&) = default ;
    StopComputeJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StopComputeJobRequest() = default ;
    StopComputeJobRequest& operator=(const StopComputeJobRequest &) = default ;
    StopComputeJobRequest& operator=(StopComputeJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->jobName_ == nullptr && this->regionId_ == nullptr && this->stopStrategy_ == nullptr; };
    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline StopComputeJobRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // jobName Field Functions 
    bool hasJobName() const { return this->jobName_ != nullptr;};
    void deleteJobName() { this->jobName_ = nullptr;};
    inline string getJobName() const { DARABONBA_PTR_GET_DEFAULT(jobName_, "") };
    inline StopComputeJobRequest& setJobName(string jobName) { DARABONBA_PTR_SET_VALUE(jobName_, jobName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline StopComputeJobRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // stopStrategy Field Functions 
    bool hasStopStrategy() const { return this->stopStrategy_ != nullptr;};
    void deleteStopStrategy() { this->stopStrategy_ = nullptr;};
    inline string getStopStrategy() const { DARABONBA_PTR_GET_DEFAULT(stopStrategy_, "") };
    inline StopComputeJobRequest& setStopStrategy(string stopStrategy) { DARABONBA_PTR_SET_VALUE(stopStrategy_, stopStrategy) };


  protected:
    // The ID of the computing instance, excluding the region name.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The name of the computing job.
    // 
    // This parameter is required.
    shared_ptr<string> jobName_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The job stop strategy. Default value: `CANCEL` if omitted.
    // 
    // - `CANCEL`: Stops the job directly and skips the current savepoint.
    // - `STOP_WITH_SAVEPOINT`: Creates a savepoint and then stops the job.
    // - `STOP_WITH_DRAIN`: Stops the job in drain mode and creates a savepoint, triggering the output of event time windows.
    // 
    // Strategies with savepoints apply only to running production jobs.
    shared_ptr<string> stopStrategy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AlikafkaStreaming20260202
#endif
