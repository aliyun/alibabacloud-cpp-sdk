// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTEVENTINTEGRATIONPOLICIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTEVENTINTEGRATIONPOLICIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AlertEventIntegrationPolicyForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAlertEventIntegrationPoliciesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertEventIntegrationPoliciesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(alertEventIntegrationPolicyList, alertEventIntegrationPolicyList_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertEventIntegrationPoliciesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(alertEventIntegrationPolicyList, alertEventIntegrationPolicyList_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListAlertEventIntegrationPoliciesResponseBody() = default ;
    ListAlertEventIntegrationPoliciesResponseBody(const ListAlertEventIntegrationPoliciesResponseBody &) = default ;
    ListAlertEventIntegrationPoliciesResponseBody(ListAlertEventIntegrationPoliciesResponseBody &&) = default ;
    ListAlertEventIntegrationPoliciesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertEventIntegrationPoliciesResponseBody() = default ;
    ListAlertEventIntegrationPoliciesResponseBody& operator=(const ListAlertEventIntegrationPoliciesResponseBody &) = default ;
    ListAlertEventIntegrationPoliciesResponseBody& operator=(ListAlertEventIntegrationPoliciesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertEventIntegrationPolicyList_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // alertEventIntegrationPolicyList Field Functions 
    bool hasAlertEventIntegrationPolicyList() const { return this->alertEventIntegrationPolicyList_ != nullptr;};
    void deleteAlertEventIntegrationPolicyList() { this->alertEventIntegrationPolicyList_ = nullptr;};
    inline const vector<AlertEventIntegrationPolicyForView> & getAlertEventIntegrationPolicyList() const { DARABONBA_PTR_GET_CONST(alertEventIntegrationPolicyList_, vector<AlertEventIntegrationPolicyForView>) };
    inline vector<AlertEventIntegrationPolicyForView> getAlertEventIntegrationPolicyList() { DARABONBA_PTR_GET(alertEventIntegrationPolicyList_, vector<AlertEventIntegrationPolicyForView>) };
    inline ListAlertEventIntegrationPoliciesResponseBody& setAlertEventIntegrationPolicyList(const vector<AlertEventIntegrationPolicyForView> & alertEventIntegrationPolicyList) { DARABONBA_PTR_SET_VALUE(alertEventIntegrationPolicyList_, alertEventIntegrationPolicyList) };
    inline ListAlertEventIntegrationPoliciesResponseBody& setAlertEventIntegrationPolicyList(vector<AlertEventIntegrationPolicyForView> && alertEventIntegrationPolicyList) { DARABONBA_PTR_SET_RVALUE(alertEventIntegrationPolicyList_, alertEventIntegrationPolicyList) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertEventIntegrationPoliciesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertEventIntegrationPoliciesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAlertEventIntegrationPoliciesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of integrations.
    shared_ptr<vector<AlertEventIntegrationPolicyForView>> alertEventIntegrationPolicyList_ {};
    // The maximum number of results returned.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
