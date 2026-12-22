// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PAUSEPHYSICALNODESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PAUSEPHYSICALNODESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class PausePhysicalNodeShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PausePhysicalNodeShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(PauseCommand, pauseCommandShrink_);
    };
    friend void from_json(const Darabonba::Json& j, PausePhysicalNodeShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(PauseCommand, pauseCommandShrink_);
    };
    PausePhysicalNodeShrinkRequest() = default ;
    PausePhysicalNodeShrinkRequest(const PausePhysicalNodeShrinkRequest &) = default ;
    PausePhysicalNodeShrinkRequest(PausePhysicalNodeShrinkRequest &&) = default ;
    PausePhysicalNodeShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PausePhysicalNodeShrinkRequest() = default ;
    PausePhysicalNodeShrinkRequest& operator=(const PausePhysicalNodeShrinkRequest &) = default ;
    PausePhysicalNodeShrinkRequest& operator=(PausePhysicalNodeShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->env_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->pauseCommandShrink_ == nullptr; };
    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline PausePhysicalNodeShrinkRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline PausePhysicalNodeShrinkRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline PausePhysicalNodeShrinkRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // pauseCommandShrink Field Functions 
    bool hasPauseCommandShrink() const { return this->pauseCommandShrink_ != nullptr;};
    void deletePauseCommandShrink() { this->pauseCommandShrink_ = nullptr;};
    inline string getPauseCommandShrink() const { DARABONBA_PTR_GET_DEFAULT(pauseCommandShrink_, "") };
    inline PausePhysicalNodeShrinkRequest& setPauseCommandShrink(string pauseCommandShrink) { DARABONBA_PTR_SET_VALUE(pauseCommandShrink_, pauseCommandShrink) };


  protected:
    // The environment identifier. Valid values:
    // - DEV: development environment. 
    // - PROD: production environment. This is the default value.
    shared_ptr<string> env_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // The pause scheduling request.
    // 
    // This parameter is required.
    shared_ptr<string> pauseCommandShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
