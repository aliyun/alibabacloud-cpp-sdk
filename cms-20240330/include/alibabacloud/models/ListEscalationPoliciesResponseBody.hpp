// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTESCALATIONPOLICIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTESCALATIONPOLICIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/IncidentEscalationPolicyForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListEscalationPoliciesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEscalationPoliciesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(escalationPolicyList, escalationPolicyList_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListEscalationPoliciesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(escalationPolicyList, escalationPolicyList_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListEscalationPoliciesResponseBody() = default ;
    ListEscalationPoliciesResponseBody(const ListEscalationPoliciesResponseBody &) = default ;
    ListEscalationPoliciesResponseBody(ListEscalationPoliciesResponseBody &&) = default ;
    ListEscalationPoliciesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEscalationPoliciesResponseBody() = default ;
    ListEscalationPoliciesResponseBody& operator=(const ListEscalationPoliciesResponseBody &) = default ;
    ListEscalationPoliciesResponseBody& operator=(ListEscalationPoliciesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->escalationPolicyList_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // escalationPolicyList Field Functions 
    bool hasEscalationPolicyList() const { return this->escalationPolicyList_ != nullptr;};
    void deleteEscalationPolicyList() { this->escalationPolicyList_ = nullptr;};
    inline const vector<IncidentEscalationPolicyForView> & getEscalationPolicyList() const { DARABONBA_PTR_GET_CONST(escalationPolicyList_, vector<IncidentEscalationPolicyForView>) };
    inline vector<IncidentEscalationPolicyForView> getEscalationPolicyList() { DARABONBA_PTR_GET(escalationPolicyList_, vector<IncidentEscalationPolicyForView>) };
    inline ListEscalationPoliciesResponseBody& setEscalationPolicyList(const vector<IncidentEscalationPolicyForView> & escalationPolicyList) { DARABONBA_PTR_SET_VALUE(escalationPolicyList_, escalationPolicyList) };
    inline ListEscalationPoliciesResponseBody& setEscalationPolicyList(vector<IncidentEscalationPolicyForView> && escalationPolicyList) { DARABONBA_PTR_SET_RVALUE(escalationPolicyList_, escalationPolicyList) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEscalationPoliciesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEscalationPoliciesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEscalationPoliciesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of alert escalation policies returned on the current page.
    shared_ptr<vector<IncidentEscalationPolicyForView>> escalationPolicyList_ {};
    // The maximum number of entries returned in the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token used to retrieve the next page. To retrieve the next page, pass this value to the nextToken request parameter. Pagination ends when the token is empty. Even if the number of entries on the current page reaches the value of maxResults, the next page may still be empty.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
