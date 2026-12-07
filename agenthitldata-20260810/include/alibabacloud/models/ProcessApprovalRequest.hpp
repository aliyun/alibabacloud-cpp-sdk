// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PROCESSAPPROVALREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PROCESSAPPROVALREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentHITLData20260810
{
namespace Models
{
  class ProcessApprovalRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ProcessApprovalRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApprovalReqId, approvalReqId_);
      DARABONBA_PTR_TO_JSON(Decision, decision_);
    };
    friend void from_json(const Darabonba::Json& j, ProcessApprovalRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApprovalReqId, approvalReqId_);
      DARABONBA_PTR_FROM_JSON(Decision, decision_);
    };
    ProcessApprovalRequest() = default ;
    ProcessApprovalRequest(const ProcessApprovalRequest &) = default ;
    ProcessApprovalRequest(ProcessApprovalRequest &&) = default ;
    ProcessApprovalRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ProcessApprovalRequest() = default ;
    ProcessApprovalRequest& operator=(const ProcessApprovalRequest &) = default ;
    ProcessApprovalRequest& operator=(ProcessApprovalRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->approvalReqId_ == nullptr
        && this->decision_ == nullptr; };
    // approvalReqId Field Functions 
    bool hasApprovalReqId() const { return this->approvalReqId_ != nullptr;};
    void deleteApprovalReqId() { this->approvalReqId_ = nullptr;};
    inline string getApprovalReqId() const { DARABONBA_PTR_GET_DEFAULT(approvalReqId_, "") };
    inline ProcessApprovalRequest& setApprovalReqId(string approvalReqId) { DARABONBA_PTR_SET_VALUE(approvalReqId_, approvalReqId) };


    // decision Field Functions 
    bool hasDecision() const { return this->decision_ != nullptr;};
    void deleteDecision() { this->decision_ = nullptr;};
    inline string getDecision() const { DARABONBA_PTR_GET_DEFAULT(decision_, "") };
    inline ProcessApprovalRequest& setDecision(string decision) { DARABONBA_PTR_SET_VALUE(decision_, decision) };


  protected:
    // The ID of the approval request. The value can be up to 128 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> approvalReqId_ {};
    // The action to perform on the approval request. Valid values:
    // - Approve: Approves the request. Only designated approvers can approve the request.
    // - Reject: Rejects the request. Only designated approvers can reject the request.
    // - Recall: Recalls the request. Only the initiator can recall the request.
    // 
    // This parameter is required.
    shared_ptr<string> decision_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentHITLData20260810
#endif
