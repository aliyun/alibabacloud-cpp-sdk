// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPROVALREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAPPROVALREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentHITLData20260810
{
namespace Models
{
  class GetApprovalRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetApprovalRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApprovalReqId, approvalReqId_);
    };
    friend void from_json(const Darabonba::Json& j, GetApprovalRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApprovalReqId, approvalReqId_);
    };
    GetApprovalRequest() = default ;
    GetApprovalRequest(const GetApprovalRequest &) = default ;
    GetApprovalRequest(GetApprovalRequest &&) = default ;
    GetApprovalRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetApprovalRequest() = default ;
    GetApprovalRequest& operator=(const GetApprovalRequest &) = default ;
    GetApprovalRequest& operator=(GetApprovalRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->approvalReqId_ == nullptr; };
    // approvalReqId Field Functions 
    bool hasApprovalReqId() const { return this->approvalReqId_ != nullptr;};
    void deleteApprovalReqId() { this->approvalReqId_ = nullptr;};
    inline string getApprovalReqId() const { DARABONBA_PTR_GET_DEFAULT(approvalReqId_, "") };
    inline GetApprovalRequest& setApprovalReqId(string approvalReqId) { DARABONBA_PTR_SET_VALUE(approvalReqId_, approvalReqId) };


  protected:
    // The ID of the approval request. The ID can be up to 128 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> approvalReqId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentHITLData20260810
#endif
