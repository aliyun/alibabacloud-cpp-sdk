// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPODPAGEDLOGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPODPAGEDLOGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/ContainerInfo.hpp>
#include <vector>
#include <alibabacloud/models/LogInfo.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetPodPagedLogsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPodPagedLogsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Container, container_);
      DARABONBA_PTR_TO_JSON(ContainerInfo, containerInfo_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(LatestLogOffset, latestLogOffset_);
      DARABONBA_PTR_TO_JSON(Logs, logs_);
      DARABONBA_PTR_TO_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_TO_JSON(PodId, podId_);
      DARABONBA_PTR_TO_JSON(PodUids, podUids_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Reverse, reverse_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TotalLogsCount, totalLogsCount_);
    };
    friend void from_json(const Darabonba::Json& j, GetPodPagedLogsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Container, container_);
      DARABONBA_PTR_FROM_JSON(ContainerInfo, containerInfo_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(LatestLogOffset, latestLogOffset_);
      DARABONBA_PTR_FROM_JSON(Logs, logs_);
      DARABONBA_PTR_FROM_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_FROM_JSON(PodId, podId_);
      DARABONBA_PTR_FROM_JSON(PodUids, podUids_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Reverse, reverse_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TotalLogsCount, totalLogsCount_);
    };
    GetPodPagedLogsResponseBody() = default ;
    GetPodPagedLogsResponseBody(const GetPodPagedLogsResponseBody &) = default ;
    GetPodPagedLogsResponseBody(GetPodPagedLogsResponseBody &&) = default ;
    GetPodPagedLogsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPodPagedLogsResponseBody() = default ;
    GetPodPagedLogsResponseBody& operator=(const GetPodPagedLogsResponseBody &) = default ;
    GetPodPagedLogsResponseBody& operator=(GetPodPagedLogsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->container_ == nullptr
        && this->containerInfo_ == nullptr && this->endTime_ == nullptr && this->jobId_ == nullptr && this->latestLogOffset_ == nullptr && this->logs_ == nullptr
        && this->maxLines_ == nullptr && this->podId_ == nullptr && this->podUids_ == nullptr && this->requestId_ == nullptr && this->reverse_ == nullptr
        && this->startTime_ == nullptr && this->totalLogsCount_ == nullptr; };
    // container Field Functions 
    bool hasContainer() const { return this->container_ != nullptr;};
    void deleteContainer() { this->container_ = nullptr;};
    inline string getContainer() const { DARABONBA_PTR_GET_DEFAULT(container_, "") };
    inline GetPodPagedLogsResponseBody& setContainer(string container) { DARABONBA_PTR_SET_VALUE(container_, container) };


    // containerInfo Field Functions 
    bool hasContainerInfo() const { return this->containerInfo_ != nullptr;};
    void deleteContainerInfo() { this->containerInfo_ = nullptr;};
    inline const ContainerInfo & getContainerInfo() const { DARABONBA_PTR_GET_CONST(containerInfo_, ContainerInfo) };
    inline ContainerInfo getContainerInfo() { DARABONBA_PTR_GET(containerInfo_, ContainerInfo) };
    inline GetPodPagedLogsResponseBody& setContainerInfo(const ContainerInfo & containerInfo) { DARABONBA_PTR_SET_VALUE(containerInfo_, containerInfo) };
    inline GetPodPagedLogsResponseBody& setContainerInfo(ContainerInfo && containerInfo) { DARABONBA_PTR_SET_RVALUE(containerInfo_, containerInfo) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetPodPagedLogsResponseBody& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetPodPagedLogsResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // latestLogOffset Field Functions 
    bool hasLatestLogOffset() const { return this->latestLogOffset_ != nullptr;};
    void deleteLatestLogOffset() { this->latestLogOffset_ = nullptr;};
    inline int32_t getLatestLogOffset() const { DARABONBA_PTR_GET_DEFAULT(latestLogOffset_, 0) };
    inline GetPodPagedLogsResponseBody& setLatestLogOffset(int32_t latestLogOffset) { DARABONBA_PTR_SET_VALUE(latestLogOffset_, latestLogOffset) };


    // logs Field Functions 
    bool hasLogs() const { return this->logs_ != nullptr;};
    void deleteLogs() { this->logs_ = nullptr;};
    inline const vector<LogInfo> & getLogs() const { DARABONBA_PTR_GET_CONST(logs_, vector<LogInfo>) };
    inline vector<LogInfo> getLogs() { DARABONBA_PTR_GET(logs_, vector<LogInfo>) };
    inline GetPodPagedLogsResponseBody& setLogs(const vector<LogInfo> & logs) { DARABONBA_PTR_SET_VALUE(logs_, logs) };
    inline GetPodPagedLogsResponseBody& setLogs(vector<LogInfo> && logs) { DARABONBA_PTR_SET_RVALUE(logs_, logs) };


    // maxLines Field Functions 
    bool hasMaxLines() const { return this->maxLines_ != nullptr;};
    void deleteMaxLines() { this->maxLines_ = nullptr;};
    inline int32_t getMaxLines() const { DARABONBA_PTR_GET_DEFAULT(maxLines_, 0) };
    inline GetPodPagedLogsResponseBody& setMaxLines(int32_t maxLines) { DARABONBA_PTR_SET_VALUE(maxLines_, maxLines) };


    // podId Field Functions 
    bool hasPodId() const { return this->podId_ != nullptr;};
    void deletePodId() { this->podId_ = nullptr;};
    inline string getPodId() const { DARABONBA_PTR_GET_DEFAULT(podId_, "") };
    inline GetPodPagedLogsResponseBody& setPodId(string podId) { DARABONBA_PTR_SET_VALUE(podId_, podId) };


    // podUids Field Functions 
    bool hasPodUids() const { return this->podUids_ != nullptr;};
    void deletePodUids() { this->podUids_ = nullptr;};
    inline const vector<string> & getPodUids() const { DARABONBA_PTR_GET_CONST(podUids_, vector<string>) };
    inline vector<string> getPodUids() { DARABONBA_PTR_GET(podUids_, vector<string>) };
    inline GetPodPagedLogsResponseBody& setPodUids(const vector<string> & podUids) { DARABONBA_PTR_SET_VALUE(podUids_, podUids) };
    inline GetPodPagedLogsResponseBody& setPodUids(vector<string> && podUids) { DARABONBA_PTR_SET_RVALUE(podUids_, podUids) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetPodPagedLogsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // reverse Field Functions 
    bool hasReverse() const { return this->reverse_ != nullptr;};
    void deleteReverse() { this->reverse_ = nullptr;};
    inline bool getReverse() const { DARABONBA_PTR_GET_DEFAULT(reverse_, false) };
    inline GetPodPagedLogsResponseBody& setReverse(bool reverse) { DARABONBA_PTR_SET_VALUE(reverse_, reverse) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetPodPagedLogsResponseBody& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // totalLogsCount Field Functions 
    bool hasTotalLogsCount() const { return this->totalLogsCount_ != nullptr;};
    void deleteTotalLogsCount() { this->totalLogsCount_ = nullptr;};
    inline int32_t getTotalLogsCount() const { DARABONBA_PTR_GET_DEFAULT(totalLogsCount_, 0) };
    inline GetPodPagedLogsResponseBody& setTotalLogsCount(int32_t totalLogsCount) { DARABONBA_PTR_SET_VALUE(totalLogsCount_, totalLogsCount) };


  protected:
    // The name of the container used to filter logs.
    shared_ptr<string> container_ {};
    // The information about the containers that may be associated with the node.
    shared_ptr<ContainerInfo> containerInfo_ {};
    // The end time of the current log query. The time is in UTC.
    shared_ptr<string> endTime_ {};
    // The job ID.
    shared_ptr<string> jobId_ {};
    // The offset of the last log entry in the current query.
    shared_ptr<int32_t> latestLogOffset_ {};
    // The list of DLC job logs returned in the current query.
    shared_ptr<vector<LogInfo>> logs_ {};
    // The number of log entries returned in the current query.
    shared_ptr<int32_t> maxLines_ {};
    // The ID of the task node that contains the logs to query.
    shared_ptr<string> podId_ {};
    // The UIDs of the requested pods.
    shared_ptr<vector<string>> podUids_ {};
    // The request ID used for diagnostics and troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the logs are sorted in descending order. Valid values:
    // 
    // - **true**: The logs are sorted in descending order.
    // - **false**: The logs are sorted in ascending order.
    shared_ptr<bool> reverse_ {};
    // The start time of the current log query. The time is in UTC.
    shared_ptr<string> startTime_ {};
    // The total number of aggregated log entries in the current query.
    shared_ptr<int32_t> totalLogsCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
