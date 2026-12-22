// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEATOMICINDEXSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEATOMICINDEXSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class UpdateAtomicIndexShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAtomicIndexShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
      DARABONBA_PTR_TO_JSON(Command, commandShrink_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAtomicIndexShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
      DARABONBA_PTR_FROM_JSON(Command, commandShrink_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    UpdateAtomicIndexShrinkRequest() = default ;
    UpdateAtomicIndexShrinkRequest(const UpdateAtomicIndexShrinkRequest &) = default ;
    UpdateAtomicIndexShrinkRequest(UpdateAtomicIndexShrinkRequest &&) = default ;
    UpdateAtomicIndexShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAtomicIndexShrinkRequest() = default ;
    UpdateAtomicIndexShrinkRequest& operator=(const UpdateAtomicIndexShrinkRequest &) = default ;
    UpdateAtomicIndexShrinkRequest& operator=(UpdateAtomicIndexShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->commandShrink_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // atomicIndexId Field Functions 
    bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
    void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
    inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
    inline UpdateAtomicIndexShrinkRequest& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


    // commandShrink Field Functions 
    bool hasCommandShrink() const { return this->commandShrink_ != nullptr;};
    void deleteCommandShrink() { this->commandShrink_ = nullptr;};
    inline string getCommandShrink() const { DARABONBA_PTR_GET_DEFAULT(commandShrink_, "") };
    inline UpdateAtomicIndexShrinkRequest& setCommandShrink(string commandShrink) { DARABONBA_PTR_SET_VALUE(commandShrink_, commandShrink) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline UpdateAtomicIndexShrinkRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline UpdateAtomicIndexShrinkRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline UpdateAtomicIndexShrinkRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. The ID of the native atomic metric returned by CreateAtomicIndex.
    // 
    // This parameter is required.
    shared_ptr<int64_t> atomicIndexId_ {};
    // Required. Pass the value as a JSON object. Specify at least one item to be modified. Unpassed fields retain their original values. The following example uses an event fact table. Example: {"Logics":[{"ModelId":301,"Expression":"SUM(net_amount)","IsAccSum":true}]}. Replace the IDs, names, and expressions in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<string> commandShrink_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In Basic mode, operations are performed in the production environment. In Standard mode, operations are performed in the development environment. You do not need to pass the Env parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
