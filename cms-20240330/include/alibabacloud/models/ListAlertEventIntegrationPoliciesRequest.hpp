// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTEVENTINTEGRATIONPOLICIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTEVENTINTEGRATIONPOLICIESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAlertEventIntegrationPoliciesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertEventIntegrationPoliciesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertEventIntegrationPolicyId, alertEventIntegrationPolicyId_);
      DARABONBA_PTR_TO_JSON(alertEventIntegrationPolicyName, alertEventIntegrationPolicyName_);
      DARABONBA_PTR_TO_JSON(direction, direction_);
      DARABONBA_PTR_TO_JSON(enable, enable_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(orderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertEventIntegrationPoliciesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertEventIntegrationPolicyId, alertEventIntegrationPolicyId_);
      DARABONBA_PTR_FROM_JSON(alertEventIntegrationPolicyName, alertEventIntegrationPolicyName_);
      DARABONBA_PTR_FROM_JSON(direction, direction_);
      DARABONBA_PTR_FROM_JSON(enable, enable_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(orderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListAlertEventIntegrationPoliciesRequest() = default ;
    ListAlertEventIntegrationPoliciesRequest(const ListAlertEventIntegrationPoliciesRequest &) = default ;
    ListAlertEventIntegrationPoliciesRequest(ListAlertEventIntegrationPoliciesRequest &&) = default ;
    ListAlertEventIntegrationPoliciesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertEventIntegrationPoliciesRequest() = default ;
    ListAlertEventIntegrationPoliciesRequest& operator=(const ListAlertEventIntegrationPoliciesRequest &) = default ;
    ListAlertEventIntegrationPoliciesRequest& operator=(ListAlertEventIntegrationPoliciesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertEventIntegrationPolicyId_ == nullptr
        && this->alertEventIntegrationPolicyName_ == nullptr && this->direction_ == nullptr && this->enable_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr
        && this->orderBy_ == nullptr && this->workspace_ == nullptr; };
    // alertEventIntegrationPolicyId Field Functions 
    bool hasAlertEventIntegrationPolicyId() const { return this->alertEventIntegrationPolicyId_ != nullptr;};
    void deleteAlertEventIntegrationPolicyId() { this->alertEventIntegrationPolicyId_ = nullptr;};
    inline string getAlertEventIntegrationPolicyId() const { DARABONBA_PTR_GET_DEFAULT(alertEventIntegrationPolicyId_, "") };
    inline ListAlertEventIntegrationPoliciesRequest& setAlertEventIntegrationPolicyId(string alertEventIntegrationPolicyId) { DARABONBA_PTR_SET_VALUE(alertEventIntegrationPolicyId_, alertEventIntegrationPolicyId) };


    // alertEventIntegrationPolicyName Field Functions 
    bool hasAlertEventIntegrationPolicyName() const { return this->alertEventIntegrationPolicyName_ != nullptr;};
    void deleteAlertEventIntegrationPolicyName() { this->alertEventIntegrationPolicyName_ = nullptr;};
    inline string getAlertEventIntegrationPolicyName() const { DARABONBA_PTR_GET_DEFAULT(alertEventIntegrationPolicyName_, "") };
    inline ListAlertEventIntegrationPoliciesRequest& setAlertEventIntegrationPolicyName(string alertEventIntegrationPolicyName) { DARABONBA_PTR_SET_VALUE(alertEventIntegrationPolicyName_, alertEventIntegrationPolicyName) };


    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline ListAlertEventIntegrationPoliciesRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
    inline ListAlertEventIntegrationPoliciesRequest& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertEventIntegrationPoliciesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertEventIntegrationPoliciesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline ListAlertEventIntegrationPoliciesRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListAlertEventIntegrationPoliciesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The ID of the integration.
    shared_ptr<string> alertEventIntegrationPolicyId_ {};
    // The name of the integration.
    shared_ptr<string> alertEventIntegrationPolicyName_ {};
    // The sort order. Valid values:
    // 
    // - **asc**: Ascending order.
    // - **desc**: Descending order.
    // 
    // > A forward query indicates that the results are sorted in ascending chronological order.
    shared_ptr<string> direction_ {};
    // Specifies whether the integration is enabled.
    shared_ptr<bool> enable_ {};
    // The maximum number of records to return in a single request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The field by which to sort the results.
    shared_ptr<string> orderBy_ {};
    // The name of the workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
