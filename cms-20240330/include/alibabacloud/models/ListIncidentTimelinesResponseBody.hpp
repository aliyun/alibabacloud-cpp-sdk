// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTTIMELINESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTTIMELINESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/IncidentTimelineForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIncidentTimelinesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentTimelinesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(timelineList, timelineList_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentTimelinesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(timelineList, timelineList_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListIncidentTimelinesResponseBody() = default ;
    ListIncidentTimelinesResponseBody(const ListIncidentTimelinesResponseBody &) = default ;
    ListIncidentTimelinesResponseBody(ListIncidentTimelinesResponseBody &&) = default ;
    ListIncidentTimelinesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentTimelinesResponseBody() = default ;
    ListIncidentTimelinesResponseBody& operator=(const ListIncidentTimelinesResponseBody &) = default ;
    ListIncidentTimelinesResponseBody& operator=(ListIncidentTimelinesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->timelineList_ == nullptr && this->total_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListIncidentTimelinesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListIncidentTimelinesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListIncidentTimelinesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // timelineList Field Functions 
    bool hasTimelineList() const { return this->timelineList_ != nullptr;};
    void deleteTimelineList() { this->timelineList_ = nullptr;};
    inline const vector<IncidentTimelineForView> & getTimelineList() const { DARABONBA_PTR_GET_CONST(timelineList_, vector<IncidentTimelineForView>) };
    inline vector<IncidentTimelineForView> getTimelineList() { DARABONBA_PTR_GET(timelineList_, vector<IncidentTimelineForView>) };
    inline ListIncidentTimelinesResponseBody& setTimelineList(const vector<IncidentTimelineForView> & timelineList) { DARABONBA_PTR_SET_VALUE(timelineList_, timelineList) };
    inline ListIncidentTimelinesResponseBody& setTimelineList(vector<IncidentTimelineForView> && timelineList) { DARABONBA_PTR_SET_RVALUE(timelineList_, timelineList) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
    inline ListIncidentTimelinesResponseBody& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The maximum number of records returned for the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token used to retrieve the next page of results. To query the next page, pass this value as the nextToken request parameter.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The list of incident timeline events.
    shared_ptr<vector<IncidentTimelineForView>> timelineList_ {};
    // The total number of records.
    shared_ptr<int64_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
