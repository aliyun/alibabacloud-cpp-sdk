// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETJOBPAGEDEVENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETJOBPAGEDEVENTSRESPONSEBODY_HPP_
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
  class GetJobPagedEventsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetJobPagedEventsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Events, events_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(LatestEventOffest, latestEventOffest_);
      DARABONBA_PTR_TO_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_TO_JSON(Pods, pods_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Reverse, reverse_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TotalEventsCount, totalEventsCount_);
    };
    friend void from_json(const Darabonba::Json& j, GetJobPagedEventsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Events, events_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(LatestEventOffest, latestEventOffest_);
      DARABONBA_PTR_FROM_JSON(MaxLines, maxLines_);
      DARABONBA_PTR_FROM_JSON(Pods, pods_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Reverse, reverse_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TotalEventsCount, totalEventsCount_);
    };
    GetJobPagedEventsResponseBody() = default ;
    GetJobPagedEventsResponseBody(const GetJobPagedEventsResponseBody &) = default ;
    GetJobPagedEventsResponseBody(GetJobPagedEventsResponseBody &&) = default ;
    GetJobPagedEventsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetJobPagedEventsResponseBody() = default ;
    GetJobPagedEventsResponseBody& operator=(const GetJobPagedEventsResponseBody &) = default ;
    GetJobPagedEventsResponseBody& operator=(GetJobPagedEventsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->events_ == nullptr && this->jobId_ == nullptr && this->latestEventOffest_ == nullptr && this->maxLines_ == nullptr && this->pods_ == nullptr
        && this->requestId_ == nullptr && this->reverse_ == nullptr && this->startTime_ == nullptr && this->totalEventsCount_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline GetJobPagedEventsResponseBody& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // events Field Functions 
    bool hasEvents() const { return this->events_ != nullptr;};
    void deleteEvents() { this->events_ = nullptr;};
    inline const vector<EventInfo> & getEvents() const { DARABONBA_PTR_GET_CONST(events_, vector<EventInfo>) };
    inline vector<EventInfo> getEvents() { DARABONBA_PTR_GET(events_, vector<EventInfo>) };
    inline GetJobPagedEventsResponseBody& setEvents(const vector<EventInfo> & events) { DARABONBA_PTR_SET_VALUE(events_, events) };
    inline GetJobPagedEventsResponseBody& setEvents(vector<EventInfo> && events) { DARABONBA_PTR_SET_RVALUE(events_, events) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetJobPagedEventsResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // latestEventOffest Field Functions 
    bool hasLatestEventOffest() const { return this->latestEventOffest_ != nullptr;};
    void deleteLatestEventOffest() { this->latestEventOffest_ = nullptr;};
    inline int32_t getLatestEventOffest() const { DARABONBA_PTR_GET_DEFAULT(latestEventOffest_, 0) };
    inline GetJobPagedEventsResponseBody& setLatestEventOffest(int32_t latestEventOffest) { DARABONBA_PTR_SET_VALUE(latestEventOffest_, latestEventOffest) };


    // maxLines Field Functions 
    bool hasMaxLines() const { return this->maxLines_ != nullptr;};
    void deleteMaxLines() { this->maxLines_ = nullptr;};
    inline int32_t getMaxLines() const { DARABONBA_PTR_GET_DEFAULT(maxLines_, 0) };
    inline GetJobPagedEventsResponseBody& setMaxLines(int32_t maxLines) { DARABONBA_PTR_SET_VALUE(maxLines_, maxLines) };


    // pods Field Functions 
    bool hasPods() const { return this->pods_ != nullptr;};
    void deletePods() { this->pods_ = nullptr;};
    inline const vector<string> & getPods() const { DARABONBA_PTR_GET_CONST(pods_, vector<string>) };
    inline vector<string> getPods() { DARABONBA_PTR_GET(pods_, vector<string>) };
    inline GetJobPagedEventsResponseBody& setPods(const vector<string> & pods) { DARABONBA_PTR_SET_VALUE(pods_, pods) };
    inline GetJobPagedEventsResponseBody& setPods(vector<string> && pods) { DARABONBA_PTR_SET_RVALUE(pods_, pods) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetJobPagedEventsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // reverse Field Functions 
    bool hasReverse() const { return this->reverse_ != nullptr;};
    void deleteReverse() { this->reverse_ = nullptr;};
    inline bool getReverse() const { DARABONBA_PTR_GET_DEFAULT(reverse_, false) };
    inline GetJobPagedEventsResponseBody& setReverse(bool reverse) { DARABONBA_PTR_SET_VALUE(reverse_, reverse) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline GetJobPagedEventsResponseBody& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // totalEventsCount Field Functions 
    bool hasTotalEventsCount() const { return this->totalEventsCount_ != nullptr;};
    void deleteTotalEventsCount() { this->totalEventsCount_ = nullptr;};
    inline int32_t getTotalEventsCount() const { DARABONBA_PTR_GET_DEFAULT(totalEventsCount_, 0) };
    inline GetJobPagedEventsResponseBody& setTotalEventsCount(int32_t totalEventsCount) { DARABONBA_PTR_SET_VALUE(totalEventsCount_, totalEventsCount) };


  protected:
    // The end time of the event query. The time is in UTC.
    shared_ptr<string> endTime_ {};
    // The list of job events returned in this query.
    shared_ptr<vector<EventInfo>> events_ {};
    // The job ID.
    shared_ptr<string> jobId_ {};
    // The offset of the last event returned in this query.
    shared_ptr<int32_t> latestEventOffest_ {};
    // The number of events returned in this query.
    shared_ptr<int32_t> maxLines_ {};
    // The list of requested pod IDs.
    shared_ptr<vector<string>> pods_ {};
    // The ID of the request, which can be used for troubleshooting and support.
    shared_ptr<string> requestId_ {};
    // Indicates whether the events are sorted in descending order. Valid values:
    // 
    // - **true**: The events are sorted in descending order.
    // - **false**: The events are sorted in ascending order.
    shared_ptr<bool> reverse_ {};
    // The start time of the event query. The time is in UTC.
    shared_ptr<string> startTime_ {};
    // The total number of events that match the query.
    shared_ptr<int32_t> totalEventsCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
