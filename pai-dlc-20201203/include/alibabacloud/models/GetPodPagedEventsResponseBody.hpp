// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPODPAGEDEVENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPODPAGEDEVENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/EventInfo.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetPodPagedEventsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPodPagedEventsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Events, events_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(LatestEventOffset, latestEventOffset_);
      DARABONBA_PTR_TO_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_TO_JSON(PodId, podId_);
      DARABONBA_PTR_TO_JSON(PodUids, podUids_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Reverse, reverse_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TotalEventsCount, totalEventsCount_);
    };
    friend void from_json(const Darabonba::Json& j, GetPodPagedEventsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Events, events_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(LatestEventOffset, latestEventOffset_);
      DARABONBA_PTR_FROM_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_FROM_JSON(PodId, podId_);
      DARABONBA_PTR_FROM_JSON(PodUids, podUids_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Reverse, reverse_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TotalEventsCount, totalEventsCount_);
    };
    GetPodPagedEventsResponseBody() = default ;
    GetPodPagedEventsResponseBody(const GetPodPagedEventsResponseBody &) = default ;
    GetPodPagedEventsResponseBody(GetPodPagedEventsResponseBody &&) = default ;
    GetPodPagedEventsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPodPagedEventsResponseBody() = default ;
    GetPodPagedEventsResponseBody& operator=(const GetPodPagedEventsResponseBody &) = default ;
    GetPodPagedEventsResponseBody& operator=(GetPodPagedEventsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->events_ == nullptr && this->jobId_ == nullptr && this->latestEventOffset_ == nullptr && this->maxLines_ == nullptr && this->podId_ == nullptr
        && this->podUids_ == nullptr && this->requestId_ == nullptr && this->reverse_ == nullptr && this->startTime_ == nullptr && this->totalEventsCount_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetPodPagedEventsResponseBody& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // events Field Functions 
    bool hasEvents() const { return this->events_ != nullptr;};
    void deleteEvents() { this->events_ = nullptr;};
    inline const vector<EventInfo> & getEvents() const { DARABONBA_PTR_GET_CONST(events_, vector<EventInfo>) };
    inline vector<EventInfo> getEvents() { DARABONBA_PTR_GET(events_, vector<EventInfo>) };
    inline GetPodPagedEventsResponseBody& setEvents(const vector<EventInfo> & events) { DARABONBA_PTR_SET_VALUE(events_, events) };
    inline GetPodPagedEventsResponseBody& setEvents(vector<EventInfo> && events) { DARABONBA_PTR_SET_RVALUE(events_, events) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetPodPagedEventsResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // latestEventOffset Field Functions 
    bool hasLatestEventOffset() const { return this->latestEventOffset_ != nullptr;};
    void deleteLatestEventOffset() { this->latestEventOffset_ = nullptr;};
    inline int32_t getLatestEventOffset() const { DARABONBA_PTR_GET_DEFAULT(latestEventOffset_, 0) };
    inline GetPodPagedEventsResponseBody& setLatestEventOffset(int32_t latestEventOffset) { DARABONBA_PTR_SET_VALUE(latestEventOffset_, latestEventOffset) };


    // maxLines Field Functions 
    bool hasMaxLines() const { return this->maxLines_ != nullptr;};
    void deleteMaxLines() { this->maxLines_ = nullptr;};
    inline int32_t getMaxLines() const { DARABONBA_PTR_GET_DEFAULT(maxLines_, 0) };
    inline GetPodPagedEventsResponseBody& setMaxLines(int32_t maxLines) { DARABONBA_PTR_SET_VALUE(maxLines_, maxLines) };


    // podId Field Functions 
    bool hasPodId() const { return this->podId_ != nullptr;};
    void deletePodId() { this->podId_ = nullptr;};
    inline string getPodId() const { DARABONBA_PTR_GET_DEFAULT(podId_, "") };
    inline GetPodPagedEventsResponseBody& setPodId(string podId) { DARABONBA_PTR_SET_VALUE(podId_, podId) };


    // podUids Field Functions 
    bool hasPodUids() const { return this->podUids_ != nullptr;};
    void deletePodUids() { this->podUids_ = nullptr;};
    inline const vector<string> & getPodUids() const { DARABONBA_PTR_GET_CONST(podUids_, vector<string>) };
    inline vector<string> getPodUids() { DARABONBA_PTR_GET(podUids_, vector<string>) };
    inline GetPodPagedEventsResponseBody& setPodUids(const vector<string> & podUids) { DARABONBA_PTR_SET_VALUE(podUids_, podUids) };
    inline GetPodPagedEventsResponseBody& setPodUids(vector<string> && podUids) { DARABONBA_PTR_SET_RVALUE(podUids_, podUids) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetPodPagedEventsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // reverse Field Functions 
    bool hasReverse() const { return this->reverse_ != nullptr;};
    void deleteReverse() { this->reverse_ = nullptr;};
    inline bool getReverse() const { DARABONBA_PTR_GET_DEFAULT(reverse_, false) };
    inline GetPodPagedEventsResponseBody& setReverse(bool reverse) { DARABONBA_PTR_SET_VALUE(reverse_, reverse) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetPodPagedEventsResponseBody& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // totalEventsCount Field Functions 
    bool hasTotalEventsCount() const { return this->totalEventsCount_ != nullptr;};
    void deleteTotalEventsCount() { this->totalEventsCount_ = nullptr;};
    inline int32_t getTotalEventsCount() const { DARABONBA_PTR_GET_DEFAULT(totalEventsCount_, 0) };
    inline GetPodPagedEventsResponseBody& setTotalEventsCount(int32_t totalEventsCount) { DARABONBA_PTR_SET_VALUE(totalEventsCount_, totalEventsCount) };


  protected:
    // The end time of this event query. The time is in UTC.
    shared_ptr<string> endTime_ {};
    // The job events returned in this query.
    shared_ptr<vector<EventInfo>> events_ {};
    // The job ID.
    shared_ptr<string> jobId_ {};
    // The offset of the last event in this query.
    shared_ptr<int32_t> latestEventOffset_ {};
    // The number of events returned in this query.
    shared_ptr<int32_t> maxLines_ {};
    // The ID of the job node to which the events to be queried belong.
    shared_ptr<string> podId_ {};
    // The UIDs of the requested pods.
    shared_ptr<vector<string>> podUids_ {};
    // The request ID, which is used for diagnostics and troubleshooting.
    shared_ptr<string> requestId_ {};
    // Specifies whether to sort events in descending order. Valid values:
    // 
    //   - **true**: Sorts events in descending order.
    //   - **false**: Sorts events in ascending order.
    shared_ptr<bool> reverse_ {};
    // The start time of this event query. The time is in UTC.
    shared_ptr<string> startTime_ {};
    // The total number of events that match this query.
    shared_ptr<int32_t> totalEventsCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
