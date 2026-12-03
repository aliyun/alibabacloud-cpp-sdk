// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESPONDAGENTACTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_RESPONDAGENTACTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class RespondAgentActionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RespondAgentActionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, RespondAgentActionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    RespondAgentActionResponseBody() = default ;
    RespondAgentActionResponseBody(const RespondAgentActionResponseBody &) = default ;
    RespondAgentActionResponseBody(RespondAgentActionResponseBody &&) = default ;
    RespondAgentActionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RespondAgentActionResponseBody() = default ;
    RespondAgentActionResponseBody& operator=(const RespondAgentActionResponseBody &) = default ;
    RespondAgentActionResponseBody& operator=(RespondAgentActionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(actionId, actionId_);
        DARABONBA_PTR_TO_JSON(approvalKind, approvalKind_);
        DARABONBA_PTR_TO_JSON(conversationId, conversationId_);
        DARABONBA_PTR_TO_JSON(decision, decision_);
        DARABONBA_PTR_TO_JSON(response, response_);
        DARABONBA_PTR_TO_JSON(runId, runId_);
        DARABONBA_PTR_TO_JSON(success, success_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(actionId, actionId_);
        DARABONBA_PTR_FROM_JSON(approvalKind, approvalKind_);
        DARABONBA_PTR_FROM_JSON(conversationId, conversationId_);
        DARABONBA_PTR_FROM_JSON(decision, decision_);
        DARABONBA_PTR_FROM_JSON(response, response_);
        DARABONBA_PTR_FROM_JSON(runId, runId_);
        DARABONBA_PTR_FROM_JSON(success, success_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Response : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Response& obj) { 
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(reason, reason_);
          DARABONBA_PTR_TO_JSON(status, status_);
        };
        friend void from_json(const Darabonba::Json& j, Response& obj) { 
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(reason, reason_);
          DARABONBA_PTR_FROM_JSON(status, status_);
        };
        Response() = default ;
        Response(const Response &) = default ;
        Response(Response &&) = default ;
        Response(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Response() = default ;
        Response& operator=(const Response &) = default ;
        Response& operator=(Response &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->reason_ == nullptr && this->status_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Response& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // reason Field Functions 
        bool hasReason() const { return this->reason_ != nullptr;};
        void deleteReason() { this->reason_ = nullptr;};
        inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
        inline Response& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Response& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The action ID.
        shared_ptr<string> id_ {};
        // The failure reason. For example, empty_answer indicates that no option or text answer was provided for a question action, and unsupported_decision indicates that the approval decision is not within the accepted range.
        shared_ptr<string> reason_ {};
        // The action processing status, such as resolved.
        shared_ptr<string> status_ {};
      };

      virtual bool empty() const override { return this->actionId_ == nullptr
        && this->approvalKind_ == nullptr && this->conversationId_ == nullptr && this->decision_ == nullptr && this->response_ == nullptr && this->runId_ == nullptr
        && this->success_ == nullptr; };
      // actionId Field Functions 
      bool hasActionId() const { return this->actionId_ != nullptr;};
      void deleteActionId() { this->actionId_ = nullptr;};
      inline string getActionId() const { DARABONBA_PTR_GET_DEFAULT(actionId_, "") };
      inline Data& setActionId(string actionId) { DARABONBA_PTR_SET_VALUE(actionId_, actionId) };


      // approvalKind Field Functions 
      bool hasApprovalKind() const { return this->approvalKind_ != nullptr;};
      void deleteApprovalKind() { this->approvalKind_ = nullptr;};
      inline string getApprovalKind() const { DARABONBA_PTR_GET_DEFAULT(approvalKind_, "") };
      inline Data& setApprovalKind(string approvalKind) { DARABONBA_PTR_SET_VALUE(approvalKind_, approvalKind) };


      // conversationId Field Functions 
      bool hasConversationId() const { return this->conversationId_ != nullptr;};
      void deleteConversationId() { this->conversationId_ = nullptr;};
      inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
      inline Data& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


      // decision Field Functions 
      bool hasDecision() const { return this->decision_ != nullptr;};
      void deleteDecision() { this->decision_ = nullptr;};
      inline string getDecision() const { DARABONBA_PTR_GET_DEFAULT(decision_, "") };
      inline Data& setDecision(string decision) { DARABONBA_PTR_SET_VALUE(decision_, decision) };


      // response Field Functions 
      bool hasResponse() const { return this->response_ != nullptr;};
      void deleteResponse() { this->response_ = nullptr;};
      inline const Data::Response & getResponse() const { DARABONBA_PTR_GET_CONST(response_, Data::Response) };
      inline Data::Response getResponse() { DARABONBA_PTR_GET(response_, Data::Response) };
      inline Data& setResponse(const Data::Response & response) { DARABONBA_PTR_SET_VALUE(response_, response) };
      inline Data& setResponse(Data::Response && response) { DARABONBA_PTR_SET_RVALUE(response_, response) };


      // runId Field Functions 
      bool hasRunId() const { return this->runId_ != nullptr;};
      void deleteRunId() { this->runId_ = nullptr;};
      inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
      inline Data& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


      // success Field Functions 
      bool hasSuccess() const { return this->success_ != nullptr;};
      void deleteSuccess() { this->success_ = nullptr;};
      inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
      inline Data& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    protected:
      // The ID of the responded action.
      shared_ptr<string> actionId_ {};
      // The action category. Valid values: exec, plugin, and question.
      shared_ptr<string> approvalKind_ {};
      // The conversation ID.
      shared_ptr<string> conversationId_ {};
      // The effective decision. For approval actions, the value is allow-once or deny. For question actions, the value is resolved.
      shared_ptr<string> decision_ {};
      // The detailed result of the action processing. If the response fails, this field contains the failure reason. Examples include empty_answer (no answer is provided for a question action) and unsupported_decision (the approval decision is not accepted, and allowedDecisions is returned to list the valid values).
      shared_ptr<Data::Response> response_ {};
      // The agent run ID to which the action belongs. If no run is associated, an empty string is returned.
      shared_ptr<string> runId_ {};
      // Indicates whether the action was successfully responded to.
      shared_ptr<bool> success_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const RespondAgentActionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, RespondAgentActionResponseBody::Data) };
    inline RespondAgentActionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, RespondAgentActionResponseBody::Data) };
    inline RespondAgentActionResponseBody& setData(const RespondAgentActionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline RespondAgentActionResponseBody& setData(RespondAgentActionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline RespondAgentActionResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline RespondAgentActionResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline RespondAgentActionResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RespondAgentActionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response result.
    shared_ptr<RespondAgentActionResponseBody::Data> data_ {};
    // The error code. This field is not returned if the call is successful. If the call fails, a specific error code is returned to help locate the cause of the error.
    shared_ptr<string> errorCode_ {};
    // The error message. This field is not returned if the call is successful. If the call fails, a human-readable error description is returned.
    shared_ptr<string> errorMsg_ {};
    // The business status code. This field is not returned if the call is successful. If the call fails, the corresponding HTTP error code is returned, such as 400, 403, 404, or 500.
    shared_ptr<int32_t> httpCode_ {};
    // The request ID, which uniquely identifies the request and can be used for troubleshooting and log correlation.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
