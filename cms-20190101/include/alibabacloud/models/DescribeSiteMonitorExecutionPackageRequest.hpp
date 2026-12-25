// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESITEMONITOREXECUTIONPACKAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESITEMONITOREXECUTIONPACKAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DescribeSiteMonitorExecutionPackageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSiteMonitorExecutionPackageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(ProbeIp, probeIp_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TransactionId, transactionId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSiteMonitorExecutionPackageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(ProbeIp, probeIp_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TransactionId, transactionId_);
    };
    DescribeSiteMonitorExecutionPackageRequest() = default ;
    DescribeSiteMonitorExecutionPackageRequest(const DescribeSiteMonitorExecutionPackageRequest &) = default ;
    DescribeSiteMonitorExecutionPackageRequest(DescribeSiteMonitorExecutionPackageRequest &&) = default ;
    DescribeSiteMonitorExecutionPackageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSiteMonitorExecutionPackageRequest() = default ;
    DescribeSiteMonitorExecutionPackageRequest& operator=(const DescribeSiteMonitorExecutionPackageRequest &) = default ;
    DescribeSiteMonitorExecutionPackageRequest& operator=(DescribeSiteMonitorExecutionPackageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->probeIp_ == nullptr && this->startTime_ == nullptr && this->taskId_ == nullptr && this->transactionId_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline DescribeSiteMonitorExecutionPackageRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // probeIp Field Functions 
    bool hasProbeIp() const { return this->probeIp_ != nullptr;};
    void deleteProbeIp() { this->probeIp_ = nullptr;};
    inline string getProbeIp() const { DARABONBA_PTR_GET_DEFAULT(probeIp_, "") };
    inline DescribeSiteMonitorExecutionPackageRequest& setProbeIp(string probeIp) { DARABONBA_PTR_SET_VALUE(probeIp_, probeIp) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline DescribeSiteMonitorExecutionPackageRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline DescribeSiteMonitorExecutionPackageRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // transactionId Field Functions 
    bool hasTransactionId() const { return this->transactionId_ != nullptr;};
    void deleteTransactionId() { this->transactionId_ = nullptr;};
    inline string getTransactionId() const { DARABONBA_PTR_GET_DEFAULT(transactionId_, "") };
    inline DescribeSiteMonitorExecutionPackageRequest& setTransactionId(string transactionId) { DARABONBA_PTR_SET_VALUE(transactionId_, transactionId) };


  protected:
    // The end time of the query interval, specified as a UNIX timestamp in milliseconds. If either StartTime or EndTime is not specified, the data from the last 10 minutes is queried.
    shared_ptr<int64_t> endTime_ {};
    // The source IP address of the detection point used for the task execution.
    shared_ptr<string> probeIp_ {};
    // The start time of the query interval, specified as a UNIX timestamp in milliseconds. If either StartTime or EndTime is not specified, the data from the last 10 minutes is queried.
    shared_ptr<int64_t> startTime_ {};
    // The ID of the site monitoring task to query.
    shared_ptr<string> taskId_ {};
    // The transaction ID of a single execution of the site monitoring task.
    shared_ptr<string> transactionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
