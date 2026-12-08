// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONFIRMREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CONFIRMREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssAgent20260622
{
namespace Models
{
  class ConfirmRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ConfirmRequest& obj) { 
      DARABONBA_PTR_TO_JSON(confirmed, confirmed_);
      DARABONBA_PTR_TO_JSON(phase, phase_);
      DARABONBA_PTR_TO_JSON(reason, reason_);
      DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(toolCalls, toolCalls_);
      DARABONBA_PTR_TO_JSON(env, env_);
    };
    friend void from_json(const Darabonba::Json& j, ConfirmRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(confirmed, confirmed_);
      DARABONBA_PTR_FROM_JSON(phase, phase_);
      DARABONBA_PTR_FROM_JSON(reason, reason_);
      DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(toolCalls, toolCalls_);
      DARABONBA_PTR_FROM_JSON(env, env_);
    };
    ConfirmRequest() = default ;
    ConfirmRequest(const ConfirmRequest &) = default ;
    ConfirmRequest(ConfirmRequest &&) = default ;
    ConfirmRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ConfirmRequest() = default ;
    ConfirmRequest& operator=(const ConfirmRequest &) = default ;
    ConfirmRequest& operator=(ConfirmRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ToolCalls : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ToolCalls& obj) { 
        DARABONBA_PTR_TO_JSON(id, id_);
        DARABONBA_ANY_TO_JSON(input, input_);
        DARABONBA_PTR_TO_JSON(inputType, inputType_);
        DARABONBA_ANY_TO_JSON(modifiedInput, modifiedInput_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(requiresConfirmation, requiresConfirmation_);
        DARABONBA_PTR_TO_JSON(requiresParamInput, requiresParamInput_);
      };
      friend void from_json(const Darabonba::Json& j, ToolCalls& obj) { 
        DARABONBA_PTR_FROM_JSON(id, id_);
        DARABONBA_ANY_FROM_JSON(input, input_);
        DARABONBA_PTR_FROM_JSON(inputType, inputType_);
        DARABONBA_ANY_FROM_JSON(modifiedInput, modifiedInput_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(requiresConfirmation, requiresConfirmation_);
        DARABONBA_PTR_FROM_JSON(requiresParamInput, requiresParamInput_);
      };
      ToolCalls() = default ;
      ToolCalls(const ToolCalls &) = default ;
      ToolCalls(ToolCalls &&) = default ;
      ToolCalls(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ToolCalls() = default ;
      ToolCalls& operator=(const ToolCalls &) = default ;
      ToolCalls& operator=(ToolCalls &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->id_ == nullptr
        && this->input_ == nullptr && this->inputType_ == nullptr && this->modifiedInput_ == nullptr && this->name_ == nullptr && this->requiresConfirmation_ == nullptr
        && this->requiresParamInput_ == nullptr; };
      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline ToolCalls& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // input Field Functions 
      bool hasInput() const { return this->input_ != nullptr;};
      void deleteInput() { this->input_ = nullptr;};
      inline       const Darabonba::Json & getInput() const { DARABONBA_GET(input_) };
      Darabonba::Json & getInput() { DARABONBA_GET(input_) };
      inline ToolCalls& setInput(const Darabonba::Json & input) { DARABONBA_SET_VALUE(input_, input) };
      inline ToolCalls& setInput(Darabonba::Json && input) { DARABONBA_SET_RVALUE(input_, input) };


      // inputType Field Functions 
      bool hasInputType() const { return this->inputType_ != nullptr;};
      void deleteInputType() { this->inputType_ = nullptr;};
      inline string getInputType() const { DARABONBA_PTR_GET_DEFAULT(inputType_, "") };
      inline ToolCalls& setInputType(string inputType) { DARABONBA_PTR_SET_VALUE(inputType_, inputType) };


      // modifiedInput Field Functions 
      bool hasModifiedInput() const { return this->modifiedInput_ != nullptr;};
      void deleteModifiedInput() { this->modifiedInput_ = nullptr;};
      inline       const Darabonba::Json & getModifiedInput() const { DARABONBA_GET(modifiedInput_) };
      Darabonba::Json & getModifiedInput() { DARABONBA_GET(modifiedInput_) };
      inline ToolCalls& setModifiedInput(const Darabonba::Json & modifiedInput) { DARABONBA_SET_VALUE(modifiedInput_, modifiedInput) };
      inline ToolCalls& setModifiedInput(Darabonba::Json && modifiedInput) { DARABONBA_SET_RVALUE(modifiedInput_, modifiedInput) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline ToolCalls& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // requiresConfirmation Field Functions 
      bool hasRequiresConfirmation() const { return this->requiresConfirmation_ != nullptr;};
      void deleteRequiresConfirmation() { this->requiresConfirmation_ = nullptr;};
      inline bool getRequiresConfirmation() const { DARABONBA_PTR_GET_DEFAULT(requiresConfirmation_, false) };
      inline ToolCalls& setRequiresConfirmation(bool requiresConfirmation) { DARABONBA_PTR_SET_VALUE(requiresConfirmation_, requiresConfirmation) };


      // requiresParamInput Field Functions 
      bool hasRequiresParamInput() const { return this->requiresParamInput_ != nullptr;};
      void deleteRequiresParamInput() { this->requiresParamInput_ = nullptr;};
      inline bool getRequiresParamInput() const { DARABONBA_PTR_GET_DEFAULT(requiresParamInput_, false) };
      inline ToolCalls& setRequiresParamInput(bool requiresParamInput) { DARABONBA_PTR_SET_VALUE(requiresParamInput_, requiresParamInput) };


    protected:
      // The tool ID returned by the Chat operation.
      shared_ptr<string> id_ {};
      // The parameters for the tool invocation, returned by the Chat operation.
      Darabonba::Json input_ {};
      // The type of the tool invocation, returned by the Chat operation.
      shared_ptr<string> inputType_ {};
      // The command executed during the tool invocation, returned by the Chat operation.
      Darabonba::Json modifiedInput_ {};
      // The consumer name.
      shared_ptr<string> name_ {};
      // Specifies whether the user needs to provide the confirmed field. This value is returned by the Chat operation.
      shared_ptr<bool> requiresConfirmation_ {};
      // Specifies whether the user needs to provide modified parameters. This value is returned by the Chat operation.
      shared_ptr<bool> requiresParamInput_ {};
    };

    virtual bool empty() const override { return this->confirmed_ == nullptr
        && this->phase_ == nullptr && this->reason_ == nullptr && this->sessionId_ == nullptr && this->toolCalls_ == nullptr && this->env_ == nullptr; };
    // confirmed Field Functions 
    bool hasConfirmed() const { return this->confirmed_ != nullptr;};
    void deleteConfirmed() { this->confirmed_ = nullptr;};
    inline bool getConfirmed() const { DARABONBA_PTR_GET_DEFAULT(confirmed_, false) };
    inline ConfirmRequest& setConfirmed(bool confirmed) { DARABONBA_PTR_SET_VALUE(confirmed_, confirmed) };


    // phase Field Functions 
    bool hasPhase() const { return this->phase_ != nullptr;};
    void deletePhase() { this->phase_ = nullptr;};
    inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
    inline ConfirmRequest& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline ConfirmRequest& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline ConfirmRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // toolCalls Field Functions 
    bool hasToolCalls() const { return this->toolCalls_ != nullptr;};
    void deleteToolCalls() { this->toolCalls_ = nullptr;};
    inline const vector<ConfirmRequest::ToolCalls> & getToolCalls() const { DARABONBA_PTR_GET_CONST(toolCalls_, vector<ConfirmRequest::ToolCalls>) };
    inline vector<ConfirmRequest::ToolCalls> getToolCalls() { DARABONBA_PTR_GET(toolCalls_, vector<ConfirmRequest::ToolCalls>) };
    inline ConfirmRequest& setToolCalls(const vector<ConfirmRequest::ToolCalls> & toolCalls) { DARABONBA_PTR_SET_VALUE(toolCalls_, toolCalls) };
    inline ConfirmRequest& setToolCalls(vector<ConfirmRequest::ToolCalls> && toolCalls) { DARABONBA_PTR_SET_RVALUE(toolCalls_, toolCalls) };


    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline ConfirmRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


  protected:
    // Specifies whether the tool execution is approved.
    shared_ptr<bool> confirmed_ {};
    // The current execution phase.
    shared_ptr<string> phase_ {};
    // The reason for the tool call decision.
    shared_ptr<string> reason_ {};
    // The ID of the Q&A session.
    shared_ptr<string> sessionId_ {};
    // The tool invocations.
    shared_ptr<vector<ConfirmRequest::ToolCalls>> toolCalls_ {};
    // The dedicated environment name of the agent.
    shared_ptr<string> env_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssAgent20260622
#endif
