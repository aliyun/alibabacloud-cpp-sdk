// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HANDLEAPPROVALTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_HANDLEAPPROVALTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class HandleApprovalTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const HandleApprovalTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(HandleCommand, handleCommand_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
    };
    friend void from_json(const Darabonba::Json& j, HandleApprovalTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(HandleCommand, handleCommand_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
    };
    HandleApprovalTaskRequest() = default ;
    HandleApprovalTaskRequest(const HandleApprovalTaskRequest &) = default ;
    HandleApprovalTaskRequest(HandleApprovalTaskRequest &&) = default ;
    HandleApprovalTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~HandleApprovalTaskRequest() = default ;
    HandleApprovalTaskRequest& operator=(const HandleApprovalTaskRequest &) = default ;
    HandleApprovalTaskRequest& operator=(HandleApprovalTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class HandleCommand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const HandleCommand& obj) { 
        DARABONBA_PTR_TO_JSON(Comment, comment_);
        DARABONBA_PTR_TO_JSON(FlowId, flowId_);
        DARABONBA_PTR_TO_JSON(Operation, operation_);
      };
      friend void from_json(const Darabonba::Json& j, HandleCommand& obj) { 
        DARABONBA_PTR_FROM_JSON(Comment, comment_);
        DARABONBA_PTR_FROM_JSON(FlowId, flowId_);
        DARABONBA_PTR_FROM_JSON(Operation, operation_);
      };
      HandleCommand() = default ;
      HandleCommand(const HandleCommand &) = default ;
      HandleCommand(HandleCommand &&) = default ;
      HandleCommand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~HandleCommand() = default ;
      HandleCommand& operator=(const HandleCommand &) = default ;
      HandleCommand& operator=(HandleCommand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->comment_ == nullptr
        && this->flowId_ == nullptr && this->operation_ == nullptr; };
      // comment Field Functions 
      bool hasComment() const { return this->comment_ != nullptr;};
      void deleteComment() { this->comment_ = nullptr;};
      inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
      inline HandleCommand& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


      // flowId Field Functions 
      bool hasFlowId() const { return this->flowId_ != nullptr;};
      void deleteFlowId() { this->flowId_ = nullptr;};
      inline int64_t getFlowId() const { DARABONBA_PTR_GET_DEFAULT(flowId_, 0L) };
      inline HandleCommand& setFlowId(int64_t flowId) { DARABONBA_PTR_SET_VALUE(flowId_, flowId) };


      // operation Field Functions 
      bool hasOperation() const { return this->operation_ != nullptr;};
      void deleteOperation() { this->operation_ = nullptr;};
      inline string getOperation() const { DARABONBA_PTR_GET_DEFAULT(operation_, "") };
      inline HandleCommand& setOperation(string operation) { DARABONBA_PTR_SET_VALUE(operation_, operation) };


    protected:
      // The approval comment.
      // 
      // This parameter is required.
      shared_ptr<string> comment_ {};
      // The ID of the approval flow. This value must be the same as the FlowId returned by GetApprovalTaskDetail.
      // 
      // This parameter is required.
      shared_ptr<int64_t> flowId_ {};
      // The processing operation. Valid values: APPROVE and REJECT.
      // 
      // This parameter is required.
      shared_ptr<string> operation_ {};
    };

    virtual bool empty() const override { return this->handleCommand_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr; };
    // handleCommand Field Functions 
    bool hasHandleCommand() const { return this->handleCommand_ != nullptr;};
    void deleteHandleCommand() { this->handleCommand_ = nullptr;};
    inline const HandleApprovalTaskRequest::HandleCommand & getHandleCommand() const { DARABONBA_PTR_GET_CONST(handleCommand_, HandleApprovalTaskRequest::HandleCommand) };
    inline HandleApprovalTaskRequest::HandleCommand getHandleCommand() { DARABONBA_PTR_GET(handleCommand_, HandleApprovalTaskRequest::HandleCommand) };
    inline HandleApprovalTaskRequest& setHandleCommand(const HandleApprovalTaskRequest::HandleCommand & handleCommand) { DARABONBA_PTR_SET_VALUE(handleCommand_, handleCommand) };
    inline HandleApprovalTaskRequest& setHandleCommand(HandleApprovalTaskRequest::HandleCommand && handleCommand) { DARABONBA_PTR_SET_RVALUE(handleCommand_, handleCommand) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline HandleApprovalTaskRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline HandleApprovalTaskRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


  protected:
    // The approval task processing request.
    // 
    // This parameter is required.
    shared_ptr<HandleApprovalTaskRequest::HandleCommand> handleCommand_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
