// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSUBSCRIPTIONANDNOTIFYSTRATEGIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSUBSCRIPTIONANDNOTIFYSTRATEGIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/SubscriptionAndNotifyStrategyForListView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListSubscriptionAndNotifyStrategiesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSubscriptionAndNotifyStrategiesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(subscriptionAndNotifyStrategyList, subscriptionAndNotifyStrategyList_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListSubscriptionAndNotifyStrategiesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(subscriptionAndNotifyStrategyList, subscriptionAndNotifyStrategyList_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListSubscriptionAndNotifyStrategiesResponseBody() = default ;
    ListSubscriptionAndNotifyStrategiesResponseBody(const ListSubscriptionAndNotifyStrategiesResponseBody &) = default ;
    ListSubscriptionAndNotifyStrategiesResponseBody(ListSubscriptionAndNotifyStrategiesResponseBody &&) = default ;
    ListSubscriptionAndNotifyStrategiesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSubscriptionAndNotifyStrategiesResponseBody() = default ;
    ListSubscriptionAndNotifyStrategiesResponseBody& operator=(const ListSubscriptionAndNotifyStrategiesResponseBody &) = default ;
    ListSubscriptionAndNotifyStrategiesResponseBody& operator=(ListSubscriptionAndNotifyStrategiesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->subscriptionAndNotifyStrategyList_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSubscriptionAndNotifyStrategiesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSubscriptionAndNotifyStrategiesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSubscriptionAndNotifyStrategiesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // subscriptionAndNotifyStrategyList Field Functions 
    bool hasSubscriptionAndNotifyStrategyList() const { return this->subscriptionAndNotifyStrategyList_ != nullptr;};
    void deleteSubscriptionAndNotifyStrategyList() { this->subscriptionAndNotifyStrategyList_ = nullptr;};
    inline const vector<SubscriptionAndNotifyStrategyForListView> & getSubscriptionAndNotifyStrategyList() const { DARABONBA_PTR_GET_CONST(subscriptionAndNotifyStrategyList_, vector<SubscriptionAndNotifyStrategyForListView>) };
    inline vector<SubscriptionAndNotifyStrategyForListView> getSubscriptionAndNotifyStrategyList() { DARABONBA_PTR_GET(subscriptionAndNotifyStrategyList_, vector<SubscriptionAndNotifyStrategyForListView>) };
    inline ListSubscriptionAndNotifyStrategiesResponseBody& setSubscriptionAndNotifyStrategyList(const vector<SubscriptionAndNotifyStrategyForListView> & subscriptionAndNotifyStrategyList) { DARABONBA_PTR_SET_VALUE(subscriptionAndNotifyStrategyList_, subscriptionAndNotifyStrategyList) };
    inline ListSubscriptionAndNotifyStrategiesResponseBody& setSubscriptionAndNotifyStrategyList(vector<SubscriptionAndNotifyStrategyForListView> && subscriptionAndNotifyStrategyList) { DARABONBA_PTR_SET_RVALUE(subscriptionAndNotifyStrategyList_, subscriptionAndNotifyStrategyList) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListSubscriptionAndNotifyStrategiesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of entries returned in the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token used to query the next page. To query the next page, pass this value as the `nextToken` parameter in the next request. If an empty string is returned, no more pages are available.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The list of subscription and notification policies returned on the current page.
    shared_ptr<vector<SubscriptionAndNotifyStrategyForListView>> subscriptionAndNotifyStrategyList_ {};
    // The total number of entries. The actual total number is returned on the first page, and -1 is returned on subsequent pages.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
