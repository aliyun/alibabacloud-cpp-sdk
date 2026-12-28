// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTNOTIFYSTRATEGIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTNOTIFYSTRATEGIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/NotifyStrategyForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListNotifyStrategiesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListNotifyStrategiesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(notifyStrategyList, notifyStrategyList_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListNotifyStrategiesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(notifyStrategyList, notifyStrategyList_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListNotifyStrategiesResponseBody() = default ;
    ListNotifyStrategiesResponseBody(const ListNotifyStrategiesResponseBody &) = default ;
    ListNotifyStrategiesResponseBody(ListNotifyStrategiesResponseBody &&) = default ;
    ListNotifyStrategiesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListNotifyStrategiesResponseBody() = default ;
    ListNotifyStrategiesResponseBody& operator=(const ListNotifyStrategiesResponseBody &) = default ;
    ListNotifyStrategiesResponseBody& operator=(ListNotifyStrategiesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->notifyStrategyList_ == nullptr && this->requestId_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListNotifyStrategiesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListNotifyStrategiesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // notifyStrategyList Field Functions 
    bool hasNotifyStrategyList() const { return this->notifyStrategyList_ != nullptr;};
    void deleteNotifyStrategyList() { this->notifyStrategyList_ = nullptr;};
    inline const vector<NotifyStrategyForView> & getNotifyStrategyList() const { DARABONBA_PTR_GET_CONST(notifyStrategyList_, vector<NotifyStrategyForView>) };
    inline vector<NotifyStrategyForView> getNotifyStrategyList() { DARABONBA_PTR_GET(notifyStrategyList_, vector<NotifyStrategyForView>) };
    inline ListNotifyStrategiesResponseBody& setNotifyStrategyList(const vector<NotifyStrategyForView> & notifyStrategyList) { DARABONBA_PTR_SET_VALUE(notifyStrategyList_, notifyStrategyList) };
    inline ListNotifyStrategiesResponseBody& setNotifyStrategyList(vector<NotifyStrategyForView> && notifyStrategyList) { DARABONBA_PTR_SET_RVALUE(notifyStrategyList_, notifyStrategyList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListNotifyStrategiesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The maximum number of records returned in this request.
    shared_ptr<int32_t> maxResults_ {};
    // The token for the next page. A value of null indicates that no more pages are available.
    shared_ptr<string> nextToken_ {};
    // The list of notification policies.
    shared_ptr<vector<NotifyStrategyForView>> notifyStrategyList_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
