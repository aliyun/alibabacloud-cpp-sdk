// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAPPROVALSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAPPROVALSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentHITLData20260810
{
namespace Models
{
  class ListApprovalsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListApprovalsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(StatusFilter, statusFilter_);
      DARABONBA_PTR_TO_JSON(ViewType, viewType_);
    };
    friend void from_json(const Darabonba::Json& j, ListApprovalsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(StatusFilter, statusFilter_);
      DARABONBA_PTR_FROM_JSON(ViewType, viewType_);
    };
    ListApprovalsRequest() = default ;
    ListApprovalsRequest(const ListApprovalsRequest &) = default ;
    ListApprovalsRequest(ListApprovalsRequest &&) = default ;
    ListApprovalsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListApprovalsRequest() = default ;
    ListApprovalsRequest& operator=(const ListApprovalsRequest &) = default ;
    ListApprovalsRequest& operator=(ListApprovalsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->statusFilter_ == nullptr && this->viewType_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListApprovalsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListApprovalsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // statusFilter Field Functions 
    bool hasStatusFilter() const { return this->statusFilter_ != nullptr;};
    void deleteStatusFilter() { this->statusFilter_ = nullptr;};
    inline string getStatusFilter() const { DARABONBA_PTR_GET_DEFAULT(statusFilter_, "") };
    inline ListApprovalsRequest& setStatusFilter(string statusFilter) { DARABONBA_PTR_SET_VALUE(statusFilter_, statusFilter) };


    // viewType Field Functions 
    bool hasViewType() const { return this->viewType_ != nullptr;};
    void deleteViewType() { this->viewType_ = nullptr;};
    inline string getViewType() const { DARABONBA_PTR_GET_DEFAULT(viewType_, "") };
    inline ListApprovalsRequest& setViewType(string viewType) { DARABONBA_PTR_SET_VALUE(viewType_, viewType) };


  protected:
    // The maximum number of approvals to return per page. Valid values: 1 to 100. Default value: 10.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Omit this parameter for the first query. For subsequent queries, pass the NextToken value returned from the previous page as is. If you change the region, account, caller principal, query view, or status filter, restart the query from the first page. The example is desensitized.
    shared_ptr<string> nextToken_ {};
    // The status filter for approvals. If you omit this parameter, approvals of all statuses are queried. Valid values:
    // - PENDING: The approval is pending.
    // - APPROVED: The approval has been approved.
    // - REJECTED: The approval has been rejected.
    // - RECALLED: The approval has been recalled.
    // - EXPIRED: The approval has expired.
    shared_ptr<string> statusFilter_ {};
    // The query view. Valid values:
    // - MyApprovals: Queries approvals initiated by the current principal.
    // - MyAssignedApprovals: Queries approvals assigned to the current principal.
    // - AllApprovals: Queries all approvals of the current tenant. Requires appropriate permissions.
    // 
    // This parameter is required.
    shared_ptr<string> viewType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentHITLData20260810
#endif
