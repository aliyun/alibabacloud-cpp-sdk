// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPODCONTEXTEVENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPODCONTEXTEVENTSRESPONSEBODY_HPP_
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
  class GetPodContextEventsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPodContextEventsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Events, events_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(PodId, podId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetPodContextEventsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Events, events_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(PodId, podId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetPodContextEventsResponseBody() = default ;
    GetPodContextEventsResponseBody(const GetPodContextEventsResponseBody &) = default ;
    GetPodContextEventsResponseBody(GetPodContextEventsResponseBody &&) = default ;
    GetPodContextEventsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPodContextEventsResponseBody() = default ;
    GetPodContextEventsResponseBody& operator=(const GetPodContextEventsResponseBody &) = default ;
    GetPodContextEventsResponseBody& operator=(GetPodContextEventsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->events_ == nullptr
        && this->jobId_ == nullptr && this->podId_ == nullptr && this->requestId_ == nullptr; };
    // events Field Functions 
    bool hasEvents() const { return this->events_ != nullptr;};
    void deleteEvents() { this->events_ = nullptr;};
    inline const vector<EventInfo> & getEvents() const { DARABONBA_PTR_GET_CONST(events_, vector<EventInfo>) };
    inline vector<EventInfo> getEvents() { DARABONBA_PTR_GET(events_, vector<EventInfo>) };
    inline GetPodContextEventsResponseBody& setEvents(const vector<EventInfo> & events) { DARABONBA_PTR_SET_VALUE(events_, events) };
    inline GetPodContextEventsResponseBody& setEvents(vector<EventInfo> && events) { DARABONBA_PTR_SET_RVALUE(events_, events) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline GetPodContextEventsResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // podId Field Functions 
    bool hasPodId() const { return this->podId_ != nullptr;};
    void deletePodId() { this->podId_ = nullptr;};
    inline string getPodId() const { DARABONBA_PTR_GET_DEFAULT(podId_, "") };
    inline GetPodContextEventsResponseBody& setPodId(string podId) { DARABONBA_PTR_SET_VALUE(podId_, podId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetPodContextEventsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of context events retrieved in this query.
    shared_ptr<vector<EventInfo>> events_ {};
    // The job ID.
    shared_ptr<string> jobId_ {};
    // The ID of the task node to which the queried event belongs.
    shared_ptr<string> podId_ {};
    // The ID of the request, which is used for diagnostics and troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
