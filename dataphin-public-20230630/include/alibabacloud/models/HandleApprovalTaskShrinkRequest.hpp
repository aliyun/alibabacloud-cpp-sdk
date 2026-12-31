// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HANDLEAPPROVALTASKSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_HANDLEAPPROVALTASKSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class HandleApprovalTaskShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const HandleApprovalTaskShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(HandleCommand, handleCommandShrink_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
    };
    friend void from_json(const Darabonba::Json& j, HandleApprovalTaskShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(HandleCommand, handleCommandShrink_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
    };
    HandleApprovalTaskShrinkRequest() = default ;
    HandleApprovalTaskShrinkRequest(const HandleApprovalTaskShrinkRequest &) = default ;
    HandleApprovalTaskShrinkRequest(HandleApprovalTaskShrinkRequest &&) = default ;
    HandleApprovalTaskShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~HandleApprovalTaskShrinkRequest() = default ;
    HandleApprovalTaskShrinkRequest& operator=(const HandleApprovalTaskShrinkRequest &) = default ;
    HandleApprovalTaskShrinkRequest& operator=(HandleApprovalTaskShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->handleCommandShrink_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr; };
    // handleCommandShrink Field Functions 
    bool hasHandleCommandShrink() const { return this->handleCommandShrink_ != nullptr;};
    void deleteHandleCommandShrink() { this->handleCommandShrink_ = nullptr;};
    inline string getHandleCommandShrink() const { DARABONBA_PTR_GET_DEFAULT(handleCommandShrink_, "") };
    inline HandleApprovalTaskShrinkRequest& setHandleCommandShrink(string handleCommandShrink) { DARABONBA_PTR_SET_VALUE(handleCommandShrink_, handleCommandShrink) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline HandleApprovalTaskShrinkRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline HandleApprovalTaskShrinkRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


  protected:
    // The approval task processing request.
    // 
    // This parameter is required.
    shared_ptr<string> handleCommandShrink_ {};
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
