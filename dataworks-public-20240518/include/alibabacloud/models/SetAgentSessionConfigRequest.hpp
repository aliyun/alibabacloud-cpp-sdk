// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETAGENTSESSIONCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETAGENTSESSIONCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class SetAgentSessionConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetAgentSessionConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Jsonrpc, jsonrpc_);
      DARABONBA_PTR_TO_JSON(Params, params_);
    };
    friend void from_json(const Darabonba::Json& j, SetAgentSessionConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Jsonrpc, jsonrpc_);
      DARABONBA_PTR_FROM_JSON(Params, params_);
    };
    SetAgentSessionConfigRequest() = default ;
    SetAgentSessionConfigRequest(const SetAgentSessionConfigRequest &) = default ;
    SetAgentSessionConfigRequest(SetAgentSessionConfigRequest &&) = default ;
    SetAgentSessionConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetAgentSessionConfigRequest() = default ;
    SetAgentSessionConfigRequest& operator=(const SetAgentSessionConfigRequest &) = default ;
    SetAgentSessionConfigRequest& operator=(SetAgentSessionConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Params : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Params& obj) { 
        DARABONBA_PTR_TO_JSON(Mode, mode_);
        DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(ReasoningEffort, reasoningEffort_);
        DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      };
      friend void from_json(const Darabonba::Json& j, Params& obj) { 
        DARABONBA_PTR_FROM_JSON(Mode, mode_);
        DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(ReasoningEffort, reasoningEffort_);
        DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      };
      Params() = default ;
      Params(const Params &) = default ;
      Params(Params &&) = default ;
      Params(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Params() = default ;
      Params& operator=(const Params &) = default ;
      Params& operator=(Params &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->mode_ == nullptr
        && this->modelId_ == nullptr && this->reasoningEffort_ == nullptr && this->sessionId_ == nullptr; };
      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline Params& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
      inline Params& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // reasoningEffort Field Functions 
      bool hasReasoningEffort() const { return this->reasoningEffort_ != nullptr;};
      void deleteReasoningEffort() { this->reasoningEffort_ = nullptr;};
      inline string getReasoningEffort() const { DARABONBA_PTR_GET_DEFAULT(reasoningEffort_, "") };
      inline Params& setReasoningEffort(string reasoningEffort) { DARABONBA_PTR_SET_VALUE(reasoningEffort_, reasoningEffort) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Params& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    protected:
      // Optional. The target execution mode. Valid values: plan, default, auto-edit, auto, and yolo. The actual valid values depend on the modes allowed for the current session.
      shared_ptr<string> mode_ {};
      // The ID of the target model. Specify a model ID supported by the current session.
      shared_ptr<string> modelId_ {};
      // Optional. The target reasoning effort. You can call ListAgentModels to query the reasoning effort levels supported by the target model. If you set this parameter to default, the default value of the model is used.
      shared_ptr<string> reasoningEffort_ {};
      // The session ID returned by CreateAgentSession.
      // 
      // This parameter is required.
      shared_ptr<string> sessionId_ {};
    };

    virtual bool empty() const override { return this->id_ == nullptr
        && this->jsonrpc_ == nullptr && this->params_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline SetAgentSessionConfigRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // jsonrpc Field Functions 
    bool hasJsonrpc() const { return this->jsonrpc_ != nullptr;};
    void deleteJsonrpc() { this->jsonrpc_ = nullptr;};
    inline string getJsonrpc() const { DARABONBA_PTR_GET_DEFAULT(jsonrpc_, "") };
    inline SetAgentSessionConfigRequest& setJsonrpc(string jsonrpc) { DARABONBA_PTR_SET_VALUE(jsonrpc_, jsonrpc) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline const SetAgentSessionConfigRequest::Params & getParams() const { DARABONBA_PTR_GET_CONST(params_, SetAgentSessionConfigRequest::Params) };
    inline SetAgentSessionConfigRequest::Params getParams() { DARABONBA_PTR_GET(params_, SetAgentSessionConfigRequest::Params) };
    inline SetAgentSessionConfigRequest& setParams(const SetAgentSessionConfigRequest::Params & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
    inline SetAgentSessionConfigRequest& setParams(SetAgentSessionConfigRequest::Params && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


  protected:
    // The ID of the caller request.
    shared_ptr<string> id_ {};
    // The JSON-RPC version.
    shared_ptr<string> jsonrpc_ {};
    // The session configuration update request.
    // 
    // This parameter is required.
    shared_ptr<SetAgentSessionConfigRequest::Params> params_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
