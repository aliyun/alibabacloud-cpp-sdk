// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSUBSCRIPTIONANDNOTIFYSTRATEGIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSUBSCRIPTIONANDNOTIFYSTRATEGIESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListSubscriptionAndNotifyStrategiesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSubscriptionAndNotifyStrategiesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(orderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(orderDesc, orderDesc_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListSubscriptionAndNotifyStrategiesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(orderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(orderDesc, orderDesc_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListSubscriptionAndNotifyStrategiesRequest() = default ;
    ListSubscriptionAndNotifyStrategiesRequest(const ListSubscriptionAndNotifyStrategiesRequest &) = default ;
    ListSubscriptionAndNotifyStrategiesRequest(ListSubscriptionAndNotifyStrategiesRequest &&) = default ;
    ListSubscriptionAndNotifyStrategiesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSubscriptionAndNotifyStrategiesRequest() = default ;
    ListSubscriptionAndNotifyStrategiesRequest& operator=(const ListSubscriptionAndNotifyStrategiesRequest &) = default ;
    ListSubscriptionAndNotifyStrategiesRequest& operator=(ListSubscriptionAndNotifyStrategiesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->name_ == nullptr && this->nextToken_ == nullptr && this->orderBy_ == nullptr && this->orderDesc_ == nullptr && this->workspace_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSubscriptionAndNotifyStrategiesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ListSubscriptionAndNotifyStrategiesRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSubscriptionAndNotifyStrategiesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline ListSubscriptionAndNotifyStrategiesRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // orderDesc Field Functions 
    bool hasOrderDesc() const { return this->orderDesc_ != nullptr;};
    void deleteOrderDesc() { this->orderDesc_ = nullptr;};
    inline string getOrderDesc() const { DARABONBA_PTR_GET_DEFAULT(orderDesc_, "") };
    inline ListSubscriptionAndNotifyStrategiesRequest& setOrderDesc(string orderDesc) { DARABONBA_PTR_SET_VALUE(orderDesc_, orderDesc) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListSubscriptionAndNotifyStrategiesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The maximum number of entries to return per page. If you do not specify this parameter or specify a value less than or equal to 0, the default value 20 is used. If you specify a value greater than 100, the value 100 is used.
    shared_ptr<int32_t> maxResults_ {};
    // The search keyword for the subscription and notification policy name. Fuzzy matching is supported.
    shared_ptr<string> name_ {};
    // The pagination token. This parameter is optional when you query the first page. To query the next page, pass the `nextToken` value returned in the previous response.
    shared_ptr<string> nextToken_ {};
    // The field used to sort the results. `createTime` sorts the results by creation time, and `updateTime` sorts the results by update time. If this parameter is not specified, the results are sorted by creation time.
    shared_ptr<string> orderBy_ {};
    // The sort order. `asc` indicates ascending order, and `desc` indicates descending order. If this parameter is not specified, the results are sorted in descending order.
    shared_ptr<string> orderDesc_ {};
    // The identifier of the workspace.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
