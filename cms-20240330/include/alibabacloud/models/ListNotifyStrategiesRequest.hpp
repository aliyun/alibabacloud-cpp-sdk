// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTNOTIFYSTRATEGIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTNOTIFYSTRATEGIESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListNotifyStrategiesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListNotifyStrategiesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(direction, direction_);
      DARABONBA_PTR_TO_JSON(enable, enable_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(notifyStrategyId, notifyStrategyId_);
      DARABONBA_PTR_TO_JSON(notifyStrategyIds, notifyStrategyIds_);
      DARABONBA_PTR_TO_JSON(notifyStrategyName, notifyStrategyName_);
      DARABONBA_PTR_TO_JSON(orderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListNotifyStrategiesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(direction, direction_);
      DARABONBA_PTR_FROM_JSON(enable, enable_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(notifyStrategyId, notifyStrategyId_);
      DARABONBA_PTR_FROM_JSON(notifyStrategyIds, notifyStrategyIds_);
      DARABONBA_PTR_FROM_JSON(notifyStrategyName, notifyStrategyName_);
      DARABONBA_PTR_FROM_JSON(orderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListNotifyStrategiesRequest() = default ;
    ListNotifyStrategiesRequest(const ListNotifyStrategiesRequest &) = default ;
    ListNotifyStrategiesRequest(ListNotifyStrategiesRequest &&) = default ;
    ListNotifyStrategiesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListNotifyStrategiesRequest() = default ;
    ListNotifyStrategiesRequest& operator=(const ListNotifyStrategiesRequest &) = default ;
    ListNotifyStrategiesRequest& operator=(ListNotifyStrategiesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->direction_ == nullptr
        && this->enable_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->notifyStrategyId_ == nullptr && this->notifyStrategyIds_ == nullptr
        && this->notifyStrategyName_ == nullptr && this->orderBy_ == nullptr && this->workspace_ == nullptr; };
    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline ListNotifyStrategiesRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
    inline ListNotifyStrategiesRequest& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListNotifyStrategiesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListNotifyStrategiesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // notifyStrategyId Field Functions 
    bool hasNotifyStrategyId() const { return this->notifyStrategyId_ != nullptr;};
    void deleteNotifyStrategyId() { this->notifyStrategyId_ = nullptr;};
    inline string getNotifyStrategyId() const { DARABONBA_PTR_GET_DEFAULT(notifyStrategyId_, "") };
    inline ListNotifyStrategiesRequest& setNotifyStrategyId(string notifyStrategyId) { DARABONBA_PTR_SET_VALUE(notifyStrategyId_, notifyStrategyId) };


    // notifyStrategyIds Field Functions 
    bool hasNotifyStrategyIds() const { return this->notifyStrategyIds_ != nullptr;};
    void deleteNotifyStrategyIds() { this->notifyStrategyIds_ = nullptr;};
    inline string getNotifyStrategyIds() const { DARABONBA_PTR_GET_DEFAULT(notifyStrategyIds_, "") };
    inline ListNotifyStrategiesRequest& setNotifyStrategyIds(string notifyStrategyIds) { DARABONBA_PTR_SET_VALUE(notifyStrategyIds_, notifyStrategyIds) };


    // notifyStrategyName Field Functions 
    bool hasNotifyStrategyName() const { return this->notifyStrategyName_ != nullptr;};
    void deleteNotifyStrategyName() { this->notifyStrategyName_ = nullptr;};
    inline string getNotifyStrategyName() const { DARABONBA_PTR_GET_DEFAULT(notifyStrategyName_, "") };
    inline ListNotifyStrategiesRequest& setNotifyStrategyName(string notifyStrategyName) { DARABONBA_PTR_SET_VALUE(notifyStrategyName_, notifyStrategyName) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline ListNotifyStrategiesRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListNotifyStrategiesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The sort order. Valid values:
    // 
    // - **asc**: Ascending order.
    // - **desc**: Descending order.
    shared_ptr<string> direction_ {};
    // Specifies whether the policy is enabled.
    shared_ptr<bool> enable_ {};
    // The maximum number of results per page.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The UUID of the notification policy.
    shared_ptr<string> notifyStrategyId_ {};
    // The list of notification policy IDs. The example shows only a single policy ID in string format. The current list processing logic does not use this field for filtering. To filter by ID, use notifyStrategyId.
    shared_ptr<string> notifyStrategyIds_ {};
    // The policy name.
    shared_ptr<string> notifyStrategyName_ {};
    // The field by which to sort the results. Valid values:
    // - createTime
    // - updateTime
    // - enable
    shared_ptr<string> orderBy_ {};
    // The workspace name.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
