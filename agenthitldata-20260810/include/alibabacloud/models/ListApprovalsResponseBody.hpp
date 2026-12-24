// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAPPROVALSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAPPROVALSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentHITLData20260810
{
namespace Models
{
  class ListApprovalsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListApprovalsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Approvals, approvals_);
      DARABONBA_PTR_TO_JSON(IsTruncated, isTruncated_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListApprovalsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Approvals, approvals_);
      DARABONBA_PTR_FROM_JSON(IsTruncated, isTruncated_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListApprovalsResponseBody() = default ;
    ListApprovalsResponseBody(const ListApprovalsResponseBody &) = default ;
    ListApprovalsResponseBody(ListApprovalsResponseBody &&) = default ;
    ListApprovalsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListApprovalsResponseBody() = default ;
    ListApprovalsResponseBody& operator=(const ListApprovalsResponseBody &) = default ;
    ListApprovalsResponseBody& operator=(ListApprovalsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Approvals : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Approvals& obj) { 
        DARABONBA_PTR_TO_JSON(AgentScene, agentScene_);
        DARABONBA_PTR_TO_JSON(ApprovalReqId, approvalReqId_);
        DARABONBA_PTR_TO_JSON(ClientAgentName, clientAgentName_);
        DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_TO_JSON(ExpiredAt, expiredAt_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(RequesterPrincipalId, requesterPrincipalId_);
        DARABONBA_PTR_TO_JSON(RequesterPrincipalType, requesterPrincipalType_);
        DARABONBA_PTR_TO_JSON(RiskSummary, riskSummary_);
        DARABONBA_PTR_TO_JSON(ServerAgentName, serverAgentName_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Title, title_);
      };
      friend void from_json(const Darabonba::Json& j, Approvals& obj) { 
        DARABONBA_PTR_FROM_JSON(AgentScene, agentScene_);
        DARABONBA_PTR_FROM_JSON(ApprovalReqId, approvalReqId_);
        DARABONBA_PTR_FROM_JSON(ClientAgentName, clientAgentName_);
        DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(ExpiredAt, expiredAt_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(RequesterPrincipalId, requesterPrincipalId_);
        DARABONBA_PTR_FROM_JSON(RequesterPrincipalType, requesterPrincipalType_);
        DARABONBA_PTR_FROM_JSON(RiskSummary, riskSummary_);
        DARABONBA_PTR_FROM_JSON(ServerAgentName, serverAgentName_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
      };
      Approvals() = default ;
      Approvals(const Approvals &) = default ;
      Approvals(Approvals &&) = default ;
      Approvals(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Approvals() = default ;
      Approvals& operator=(const Approvals &) = default ;
      Approvals& operator=(Approvals &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->agentScene_ == nullptr
        && this->approvalReqId_ == nullptr && this->clientAgentName_ == nullptr && this->createdAt_ == nullptr && this->expiredAt_ == nullptr && this->regionId_ == nullptr
        && this->requesterPrincipalId_ == nullptr && this->requesterPrincipalType_ == nullptr && this->riskSummary_ == nullptr && this->serverAgentName_ == nullptr && this->status_ == nullptr
        && this->title_ == nullptr; };
      // agentScene Field Functions 
      bool hasAgentScene() const { return this->agentScene_ != nullptr;};
      void deleteAgentScene() { this->agentScene_ = nullptr;};
      inline string getAgentScene() const { DARABONBA_PTR_GET_DEFAULT(agentScene_, "") };
      inline Approvals& setAgentScene(string agentScene) { DARABONBA_PTR_SET_VALUE(agentScene_, agentScene) };


      // approvalReqId Field Functions 
      bool hasApprovalReqId() const { return this->approvalReqId_ != nullptr;};
      void deleteApprovalReqId() { this->approvalReqId_ = nullptr;};
      inline string getApprovalReqId() const { DARABONBA_PTR_GET_DEFAULT(approvalReqId_, "") };
      inline Approvals& setApprovalReqId(string approvalReqId) { DARABONBA_PTR_SET_VALUE(approvalReqId_, approvalReqId) };


      // clientAgentName Field Functions 
      bool hasClientAgentName() const { return this->clientAgentName_ != nullptr;};
      void deleteClientAgentName() { this->clientAgentName_ = nullptr;};
      inline string getClientAgentName() const { DARABONBA_PTR_GET_DEFAULT(clientAgentName_, "") };
      inline Approvals& setClientAgentName(string clientAgentName) { DARABONBA_PTR_SET_VALUE(clientAgentName_, clientAgentName) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Approvals& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // expiredAt Field Functions 
      bool hasExpiredAt() const { return this->expiredAt_ != nullptr;};
      void deleteExpiredAt() { this->expiredAt_ = nullptr;};
      inline string getExpiredAt() const { DARABONBA_PTR_GET_DEFAULT(expiredAt_, "") };
      inline Approvals& setExpiredAt(string expiredAt) { DARABONBA_PTR_SET_VALUE(expiredAt_, expiredAt) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Approvals& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // requesterPrincipalId Field Functions 
      bool hasRequesterPrincipalId() const { return this->requesterPrincipalId_ != nullptr;};
      void deleteRequesterPrincipalId() { this->requesterPrincipalId_ = nullptr;};
      inline string getRequesterPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(requesterPrincipalId_, "") };
      inline Approvals& setRequesterPrincipalId(string requesterPrincipalId) { DARABONBA_PTR_SET_VALUE(requesterPrincipalId_, requesterPrincipalId) };


      // requesterPrincipalType Field Functions 
      bool hasRequesterPrincipalType() const { return this->requesterPrincipalType_ != nullptr;};
      void deleteRequesterPrincipalType() { this->requesterPrincipalType_ = nullptr;};
      inline string getRequesterPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(requesterPrincipalType_, "") };
      inline Approvals& setRequesterPrincipalType(string requesterPrincipalType) { DARABONBA_PTR_SET_VALUE(requesterPrincipalType_, requesterPrincipalType) };


      // riskSummary Field Functions 
      bool hasRiskSummary() const { return this->riskSummary_ != nullptr;};
      void deleteRiskSummary() { this->riskSummary_ = nullptr;};
      inline string getRiskSummary() const { DARABONBA_PTR_GET_DEFAULT(riskSummary_, "") };
      inline Approvals& setRiskSummary(string riskSummary) { DARABONBA_PTR_SET_VALUE(riskSummary_, riskSummary) };


      // serverAgentName Field Functions 
      bool hasServerAgentName() const { return this->serverAgentName_ != nullptr;};
      void deleteServerAgentName() { this->serverAgentName_ = nullptr;};
      inline string getServerAgentName() const { DARABONBA_PTR_GET_DEFAULT(serverAgentName_, "") };
      inline Approvals& setServerAgentName(string serverAgentName) { DARABONBA_PTR_SET_VALUE(serverAgentName_, serverAgentName) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Approvals& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Approvals& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    protected:
      // The execution scenario of the agent.
      // - Chat
      // - ScheduledTask
      shared_ptr<string> agentScene_ {};
      // The approval ID. Use this ID to query approval details or process the approval.
      shared_ptr<string> approvalReqId_ {};
      // The name of the client agent that initiated the operation.
      shared_ptr<string> clientAgentName_ {};
      // The creation time of the approval. Approvals created in a region use UTC time. The Z in the example indicates UTC.
      shared_ptr<string> createdAt_ {};
      // The expiration time of the approval. Approvals created in a region use UTC time. The Z in the example indicates UTC.
      shared_ptr<string> expiredAt_ {};
      // The ID of the Alibaba Cloud region to which the approval belongs.
      shared_ptr<string> regionId_ {};
      // The identifier of the principal that initiated the approval. This identifier is used together with RequesterPrincipalType to identify the initiator.
      shared_ptr<string> requesterPrincipalId_ {};
      // The type of the principal that initiated the approval. Valid values:
      // - sub: A RAM user.
      // - customer: An Alibaba Cloud account.
      // - AssumedRoleUser: A session principal that assumes a RAM role.
      shared_ptr<string> requesterPrincipalType_ {};
      // The risk summary of the operation plan, which outlines the actions in the plan and the actions that require approval.
      shared_ptr<string> riskSummary_ {};
      // The name of the server agent involved in the operation.
      shared_ptr<string> serverAgentName_ {};
      // The current status of the approval. Valid values:
      // - PENDING: The approval is pending.
      // - APPROVED: The approval has been approved.
      // - REJECTED: The approval has been rejected.
      // - RECALLED: The approval has been recalled.
      // - EXPIRED: The approval has expired.
      shared_ptr<string> status_ {};
      // The title of the approval, which summarizes the operation plan submitted for approval.
      shared_ptr<string> title_ {};
    };

    virtual bool empty() const override { return this->approvals_ == nullptr
        && this->isTruncated_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // approvals Field Functions 
    bool hasApprovals() const { return this->approvals_ != nullptr;};
    void deleteApprovals() { this->approvals_ = nullptr;};
    inline const vector<ListApprovalsResponseBody::Approvals> & getApprovals() const { DARABONBA_PTR_GET_CONST(approvals_, vector<ListApprovalsResponseBody::Approvals>) };
    inline vector<ListApprovalsResponseBody::Approvals> getApprovals() { DARABONBA_PTR_GET(approvals_, vector<ListApprovalsResponseBody::Approvals>) };
    inline ListApprovalsResponseBody& setApprovals(const vector<ListApprovalsResponseBody::Approvals> & approvals) { DARABONBA_PTR_SET_VALUE(approvals_, approvals) };
    inline ListApprovalsResponseBody& setApprovals(vector<ListApprovalsResponseBody::Approvals> && approvals) { DARABONBA_PTR_SET_RVALUE(approvals_, approvals) };


    // isTruncated Field Functions 
    bool hasIsTruncated() const { return this->isTruncated_ != nullptr;};
    void deleteIsTruncated() { this->isTruncated_ = nullptr;};
    inline bool getIsTruncated() const { DARABONBA_PTR_GET_DEFAULT(isTruncated_, false) };
    inline ListApprovalsResponseBody& setIsTruncated(bool isTruncated) { DARABONBA_PTR_SET_VALUE(isTruncated_, isTruncated) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListApprovalsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListApprovalsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListApprovalsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of approval summaries on the current page.
    shared_ptr<vector<ListApprovalsResponseBody::Approvals>> approvals_ {};
    // Indicates whether there is a next page. Valid values:
    // - true: There is a next page. You can use the returned NextToken to continue the query.
    // - false: The last page is reached.
    shared_ptr<bool> isTruncated_ {};
    // The maximum number of approvals returned per page in the current query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. If IsTruncated is true, pass this value as is in the next ListApprovals request. The last page does not have a pagination token. The example is desensitized.
    shared_ptr<string> nextToken_ {};
    // The ID of the API request, which is used to correlate requests and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentHITLData20260810
#endif
