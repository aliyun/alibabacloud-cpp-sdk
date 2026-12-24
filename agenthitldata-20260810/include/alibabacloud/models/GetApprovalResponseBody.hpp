// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPROVALRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAPPROVALRESPONSEBODY_HPP_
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
  class GetApprovalResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetApprovalResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ActionPlan, actionPlan_);
      DARABONBA_PTR_TO_JSON(AgentScene, agentScene_);
      DARABONBA_PTR_TO_JSON(ApprovalReqId, approvalReqId_);
      DARABONBA_PTR_TO_JSON(ApprovedAt, approvedAt_);
      DARABONBA_PTR_TO_JSON(ApproverPrincipalId, approverPrincipalId_);
      DARABONBA_PTR_TO_JSON(ApproverPrincipalName, approverPrincipalName_);
      DARABONBA_PTR_TO_JSON(ApproverPrincipalType, approverPrincipalType_);
      DARABONBA_PTR_TO_JSON(AssignedApproverInfo, assignedApproverInfo_);
      DARABONBA_PTR_TO_JSON(ClientAgentName, clientAgentName_);
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(ExpiredAt, expiredAt_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RequesterPrincipalId, requesterPrincipalId_);
      DARABONBA_PTR_TO_JSON(RequesterPrincipalName, requesterPrincipalName_);
      DARABONBA_PTR_TO_JSON(RequesterPrincipalType, requesterPrincipalType_);
      DARABONBA_PTR_TO_JSON(RiskSummary, riskSummary_);
      DARABONBA_PTR_TO_JSON(ServerAgentName, serverAgentName_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Title, title_);
    };
    friend void from_json(const Darabonba::Json& j, GetApprovalResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ActionPlan, actionPlan_);
      DARABONBA_PTR_FROM_JSON(AgentScene, agentScene_);
      DARABONBA_PTR_FROM_JSON(ApprovalReqId, approvalReqId_);
      DARABONBA_PTR_FROM_JSON(ApprovedAt, approvedAt_);
      DARABONBA_PTR_FROM_JSON(ApproverPrincipalId, approverPrincipalId_);
      DARABONBA_PTR_FROM_JSON(ApproverPrincipalName, approverPrincipalName_);
      DARABONBA_PTR_FROM_JSON(ApproverPrincipalType, approverPrincipalType_);
      DARABONBA_PTR_FROM_JSON(AssignedApproverInfo, assignedApproverInfo_);
      DARABONBA_PTR_FROM_JSON(ClientAgentName, clientAgentName_);
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(ExpiredAt, expiredAt_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RequesterPrincipalId, requesterPrincipalId_);
      DARABONBA_PTR_FROM_JSON(RequesterPrincipalName, requesterPrincipalName_);
      DARABONBA_PTR_FROM_JSON(RequesterPrincipalType, requesterPrincipalType_);
      DARABONBA_PTR_FROM_JSON(RiskSummary, riskSummary_);
      DARABONBA_PTR_FROM_JSON(ServerAgentName, serverAgentName_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
    };
    GetApprovalResponseBody() = default ;
    GetApprovalResponseBody(const GetApprovalResponseBody &) = default ;
    GetApprovalResponseBody(GetApprovalResponseBody &&) = default ;
    GetApprovalResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetApprovalResponseBody() = default ;
    GetApprovalResponseBody& operator=(const GetApprovalResponseBody &) = default ;
    GetApprovalResponseBody& operator=(GetApprovalResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AssignedApproverInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AssignedApproverInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Approvers, approvers_);
      };
      friend void from_json(const Darabonba::Json& j, AssignedApproverInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Approvers, approvers_);
      };
      AssignedApproverInfo() = default ;
      AssignedApproverInfo(const AssignedApproverInfo &) = default ;
      AssignedApproverInfo(AssignedApproverInfo &&) = default ;
      AssignedApproverInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AssignedApproverInfo() = default ;
      AssignedApproverInfo& operator=(const AssignedApproverInfo &) = default ;
      AssignedApproverInfo& operator=(AssignedApproverInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Approvers : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Approvers& obj) { 
          DARABONBA_PTR_TO_JSON(ApproverPrincipalId, approverPrincipalId_);
          DARABONBA_PTR_TO_JSON(ApproverPrincipalName, approverPrincipalName_);
          DARABONBA_PTR_TO_JSON(ApproverPrincipalType, approverPrincipalType_);
        };
        friend void from_json(const Darabonba::Json& j, Approvers& obj) { 
          DARABONBA_PTR_FROM_JSON(ApproverPrincipalId, approverPrincipalId_);
          DARABONBA_PTR_FROM_JSON(ApproverPrincipalName, approverPrincipalName_);
          DARABONBA_PTR_FROM_JSON(ApproverPrincipalType, approverPrincipalType_);
        };
        Approvers() = default ;
        Approvers(const Approvers &) = default ;
        Approvers(Approvers &&) = default ;
        Approvers(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Approvers() = default ;
        Approvers& operator=(const Approvers &) = default ;
        Approvers& operator=(Approvers &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->approverPrincipalId_ == nullptr
        && this->approverPrincipalName_ == nullptr && this->approverPrincipalType_ == nullptr; };
        // approverPrincipalId Field Functions 
        bool hasApproverPrincipalId() const { return this->approverPrincipalId_ != nullptr;};
        void deleteApproverPrincipalId() { this->approverPrincipalId_ = nullptr;};
        inline string getApproverPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(approverPrincipalId_, "") };
        inline Approvers& setApproverPrincipalId(string approverPrincipalId) { DARABONBA_PTR_SET_VALUE(approverPrincipalId_, approverPrincipalId) };


        // approverPrincipalName Field Functions 
        bool hasApproverPrincipalName() const { return this->approverPrincipalName_ != nullptr;};
        void deleteApproverPrincipalName() { this->approverPrincipalName_ = nullptr;};
        inline string getApproverPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(approverPrincipalName_, "") };
        inline Approvers& setApproverPrincipalName(string approverPrincipalName) { DARABONBA_PTR_SET_VALUE(approverPrincipalName_, approverPrincipalName) };


        // approverPrincipalType Field Functions 
        bool hasApproverPrincipalType() const { return this->approverPrincipalType_ != nullptr;};
        void deleteApproverPrincipalType() { this->approverPrincipalType_ = nullptr;};
        inline string getApproverPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(approverPrincipalType_, "") };
        inline Approvers& setApproverPrincipalType(string approverPrincipalType) { DARABONBA_PTR_SET_VALUE(approverPrincipalType_, approverPrincipalType) };


      protected:
        // The principal identifier of the assigned approver.
        shared_ptr<string> approverPrincipalId_ {};
        // The RAM username of the assigned approver. This field is returned only when the username can be queried.
        shared_ptr<string> approverPrincipalName_ {};
        // The principal type of the assigned approver.
        shared_ptr<string> approverPrincipalType_ {};
      };

      virtual bool empty() const override { return this->approvers_ == nullptr; };
      // approvers Field Functions 
      bool hasApprovers() const { return this->approvers_ != nullptr;};
      void deleteApprovers() { this->approvers_ = nullptr;};
      inline const vector<AssignedApproverInfo::Approvers> & getApprovers() const { DARABONBA_PTR_GET_CONST(approvers_, vector<AssignedApproverInfo::Approvers>) };
      inline vector<AssignedApproverInfo::Approvers> getApprovers() { DARABONBA_PTR_GET(approvers_, vector<AssignedApproverInfo::Approvers>) };
      inline AssignedApproverInfo& setApprovers(const vector<AssignedApproverInfo::Approvers> & approvers) { DARABONBA_PTR_SET_VALUE(approvers_, approvers) };
      inline AssignedApproverInfo& setApprovers(vector<AssignedApproverInfo::Approvers> && approvers) { DARABONBA_PTR_SET_RVALUE(approvers_, approvers) };


    protected:
      // The list of assigned approvers. Each item describes a principal assigned to process the approval ticket.
      shared_ptr<vector<AssignedApproverInfo::Approvers>> approvers_ {};
    };

    virtual bool empty() const override { return this->actionPlan_ == nullptr
        && this->agentScene_ == nullptr && this->approvalReqId_ == nullptr && this->approvedAt_ == nullptr && this->approverPrincipalId_ == nullptr && this->approverPrincipalName_ == nullptr
        && this->approverPrincipalType_ == nullptr && this->assignedApproverInfo_ == nullptr && this->clientAgentName_ == nullptr && this->createdAt_ == nullptr && this->description_ == nullptr
        && this->expiredAt_ == nullptr && this->regionId_ == nullptr && this->requestId_ == nullptr && this->requesterPrincipalId_ == nullptr && this->requesterPrincipalName_ == nullptr
        && this->requesterPrincipalType_ == nullptr && this->riskSummary_ == nullptr && this->serverAgentName_ == nullptr && this->status_ == nullptr && this->title_ == nullptr; };
    // actionPlan Field Functions 
    bool hasActionPlan() const { return this->actionPlan_ != nullptr;};
    void deleteActionPlan() { this->actionPlan_ = nullptr;};
    inline string getActionPlan() const { DARABONBA_PTR_GET_DEFAULT(actionPlan_, "") };
    inline GetApprovalResponseBody& setActionPlan(string actionPlan) { DARABONBA_PTR_SET_VALUE(actionPlan_, actionPlan) };


    // agentScene Field Functions 
    bool hasAgentScene() const { return this->agentScene_ != nullptr;};
    void deleteAgentScene() { this->agentScene_ = nullptr;};
    inline string getAgentScene() const { DARABONBA_PTR_GET_DEFAULT(agentScene_, "") };
    inline GetApprovalResponseBody& setAgentScene(string agentScene) { DARABONBA_PTR_SET_VALUE(agentScene_, agentScene) };


    // approvalReqId Field Functions 
    bool hasApprovalReqId() const { return this->approvalReqId_ != nullptr;};
    void deleteApprovalReqId() { this->approvalReqId_ = nullptr;};
    inline string getApprovalReqId() const { DARABONBA_PTR_GET_DEFAULT(approvalReqId_, "") };
    inline GetApprovalResponseBody& setApprovalReqId(string approvalReqId) { DARABONBA_PTR_SET_VALUE(approvalReqId_, approvalReqId) };


    // approvedAt Field Functions 
    bool hasApprovedAt() const { return this->approvedAt_ != nullptr;};
    void deleteApprovedAt() { this->approvedAt_ = nullptr;};
    inline string getApprovedAt() const { DARABONBA_PTR_GET_DEFAULT(approvedAt_, "") };
    inline GetApprovalResponseBody& setApprovedAt(string approvedAt) { DARABONBA_PTR_SET_VALUE(approvedAt_, approvedAt) };


    // approverPrincipalId Field Functions 
    bool hasApproverPrincipalId() const { return this->approverPrincipalId_ != nullptr;};
    void deleteApproverPrincipalId() { this->approverPrincipalId_ = nullptr;};
    inline string getApproverPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(approverPrincipalId_, "") };
    inline GetApprovalResponseBody& setApproverPrincipalId(string approverPrincipalId) { DARABONBA_PTR_SET_VALUE(approverPrincipalId_, approverPrincipalId) };


    // approverPrincipalName Field Functions 
    bool hasApproverPrincipalName() const { return this->approverPrincipalName_ != nullptr;};
    void deleteApproverPrincipalName() { this->approverPrincipalName_ = nullptr;};
    inline string getApproverPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(approverPrincipalName_, "") };
    inline GetApprovalResponseBody& setApproverPrincipalName(string approverPrincipalName) { DARABONBA_PTR_SET_VALUE(approverPrincipalName_, approverPrincipalName) };


    // approverPrincipalType Field Functions 
    bool hasApproverPrincipalType() const { return this->approverPrincipalType_ != nullptr;};
    void deleteApproverPrincipalType() { this->approverPrincipalType_ = nullptr;};
    inline string getApproverPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(approverPrincipalType_, "") };
    inline GetApprovalResponseBody& setApproverPrincipalType(string approverPrincipalType) { DARABONBA_PTR_SET_VALUE(approverPrincipalType_, approverPrincipalType) };


    // assignedApproverInfo Field Functions 
    bool hasAssignedApproverInfo() const { return this->assignedApproverInfo_ != nullptr;};
    void deleteAssignedApproverInfo() { this->assignedApproverInfo_ = nullptr;};
    inline const GetApprovalResponseBody::AssignedApproverInfo & getAssignedApproverInfo() const { DARABONBA_PTR_GET_CONST(assignedApproverInfo_, GetApprovalResponseBody::AssignedApproverInfo) };
    inline GetApprovalResponseBody::AssignedApproverInfo getAssignedApproverInfo() { DARABONBA_PTR_GET(assignedApproverInfo_, GetApprovalResponseBody::AssignedApproverInfo) };
    inline GetApprovalResponseBody& setAssignedApproverInfo(const GetApprovalResponseBody::AssignedApproverInfo & assignedApproverInfo) { DARABONBA_PTR_SET_VALUE(assignedApproverInfo_, assignedApproverInfo) };
    inline GetApprovalResponseBody& setAssignedApproverInfo(GetApprovalResponseBody::AssignedApproverInfo && assignedApproverInfo) { DARABONBA_PTR_SET_RVALUE(assignedApproverInfo_, assignedApproverInfo) };


    // clientAgentName Field Functions 
    bool hasClientAgentName() const { return this->clientAgentName_ != nullptr;};
    void deleteClientAgentName() { this->clientAgentName_ = nullptr;};
    inline string getClientAgentName() const { DARABONBA_PTR_GET_DEFAULT(clientAgentName_, "") };
    inline GetApprovalResponseBody& setClientAgentName(string clientAgentName) { DARABONBA_PTR_SET_VALUE(clientAgentName_, clientAgentName) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
    inline GetApprovalResponseBody& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline GetApprovalResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // expiredAt Field Functions 
    bool hasExpiredAt() const { return this->expiredAt_ != nullptr;};
    void deleteExpiredAt() { this->expiredAt_ = nullptr;};
    inline string getExpiredAt() const { DARABONBA_PTR_GET_DEFAULT(expiredAt_, "") };
    inline GetApprovalResponseBody& setExpiredAt(string expiredAt) { DARABONBA_PTR_SET_VALUE(expiredAt_, expiredAt) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetApprovalResponseBody& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetApprovalResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // requesterPrincipalId Field Functions 
    bool hasRequesterPrincipalId() const { return this->requesterPrincipalId_ != nullptr;};
    void deleteRequesterPrincipalId() { this->requesterPrincipalId_ = nullptr;};
    inline string getRequesterPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(requesterPrincipalId_, "") };
    inline GetApprovalResponseBody& setRequesterPrincipalId(string requesterPrincipalId) { DARABONBA_PTR_SET_VALUE(requesterPrincipalId_, requesterPrincipalId) };


    // requesterPrincipalName Field Functions 
    bool hasRequesterPrincipalName() const { return this->requesterPrincipalName_ != nullptr;};
    void deleteRequesterPrincipalName() { this->requesterPrincipalName_ = nullptr;};
    inline string getRequesterPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(requesterPrincipalName_, "") };
    inline GetApprovalResponseBody& setRequesterPrincipalName(string requesterPrincipalName) { DARABONBA_PTR_SET_VALUE(requesterPrincipalName_, requesterPrincipalName) };


    // requesterPrincipalType Field Functions 
    bool hasRequesterPrincipalType() const { return this->requesterPrincipalType_ != nullptr;};
    void deleteRequesterPrincipalType() { this->requesterPrincipalType_ = nullptr;};
    inline string getRequesterPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(requesterPrincipalType_, "") };
    inline GetApprovalResponseBody& setRequesterPrincipalType(string requesterPrincipalType) { DARABONBA_PTR_SET_VALUE(requesterPrincipalType_, requesterPrincipalType) };


    // riskSummary Field Functions 
    bool hasRiskSummary() const { return this->riskSummary_ != nullptr;};
    void deleteRiskSummary() { this->riskSummary_ = nullptr;};
    inline string getRiskSummary() const { DARABONBA_PTR_GET_DEFAULT(riskSummary_, "") };
    inline GetApprovalResponseBody& setRiskSummary(string riskSummary) { DARABONBA_PTR_SET_VALUE(riskSummary_, riskSummary) };


    // serverAgentName Field Functions 
    bool hasServerAgentName() const { return this->serverAgentName_ != nullptr;};
    void deleteServerAgentName() { this->serverAgentName_ = nullptr;};
    inline string getServerAgentName() const { DARABONBA_PTR_GET_DEFAULT(serverAgentName_, "") };
    inline GetApprovalResponseBody& setServerAgentName(string serverAgentName) { DARABONBA_PTR_SET_VALUE(serverAgentName_, serverAgentName) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetApprovalResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline GetApprovalResponseBody& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


  protected:
    // The action plan submitted for approval, which lists the actions to be executed.
    shared_ptr<string> actionPlan_ {};
    // The execution scenario of the agent.
    // 
    // - Chat
    // - ScheduledTask
    shared_ptr<string> agentScene_ {};
    // The ID of the approval ticket. You can use this ID to query the details of the approval ticket or process the approval ticket.
    shared_ptr<string> approvalReqId_ {};
    // The time when the approval ticket was actually processed. This field may have a value when the ticket is approved, rejected, or recalled. Approval tickets created in a region use UTC time. The Z in the example indicates UTC.
    shared_ptr<string> approvedAt_ {};
    // The identifier of the principal that actually performed the approve, reject, or recall operation.
    shared_ptr<string> approverPrincipalId_ {};
    // The RAM username of the user who actually processed the approval ticket. This field is returned only when the username can be queried.
    shared_ptr<string> approverPrincipalName_ {};
    // The type of the principal that actually processed the approval ticket. This type and ApproverPrincipalId together identify the actual processor.
    shared_ptr<string> approverPrincipalType_ {};
    // The information about the assigned approvers configured for the approval ticket.
    shared_ptr<GetApprovalResponseBody::AssignedApproverInfo> assignedApproverInfo_ {};
    // The name of the client agent that initiated the operation.
    shared_ptr<string> clientAgentName_ {};
    // The creation time of the approval ticket. Approval tickets created in a region use UTC time. The Z in the example indicates UTC.
    shared_ptr<string> createdAt_ {};
    // The description of the action plan provided by the initiator when submitting the approval ticket.
    shared_ptr<string> description_ {};
    // The expiration time of the approval ticket. Approval tickets created in a region use UTC time. The Z in the example indicates UTC.
    shared_ptr<string> expiredAt_ {};
    // The ID of the Alibaba Cloud region to which the approval ticket belongs.
    shared_ptr<string> regionId_ {};
    // The ID of the request. You can use the ID to associate requests and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The identifier of the principal that initiated the approval ticket. This ID and RequesterPrincipalType together identify the initiator.
    shared_ptr<string> requesterPrincipalId_ {};
    // The RAM username of the user who initiated the approval. This field is returned only when the username can be queried.
    shared_ptr<string> requesterPrincipalName_ {};
    // The type of the principal that initiated the approval ticket. Valid values:
    // - sub: RAM user.
    // - customer: Alibaba Cloud account.
    // - AssumedRoleUser: session principal that assumes a RAM role.
    shared_ptr<string> requesterPrincipalType_ {};
    // The risk summary of the action plan, which summarizes the actions in the plan and the actions that require approval.
    shared_ptr<string> riskSummary_ {};
    // The name of the server agent involved in the operation.
    shared_ptr<string> serverAgentName_ {};
    // The current status of the approval ticket. Valid values:
    // - PENDING: Pending.
    // - APPROVED: Approved.
    // - REJECTED: Rejected.
    // - RECALLED: Recalled.
    // - EXPIRED: Expired.
    shared_ptr<string> status_ {};
    // The title of the approval ticket, which summarizes the action plan submitted for approval.
    shared_ptr<string> title_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentHITLData20260810
#endif
