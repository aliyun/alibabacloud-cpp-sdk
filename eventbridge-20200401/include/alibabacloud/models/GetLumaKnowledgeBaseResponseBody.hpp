// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLUMAKNOWLEDGEBASERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETLUMAKNOWLEDGEBASERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/KnowledgeBase.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GetLumaKnowledgeBaseResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLumaKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetLumaKnowledgeBaseResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetLumaKnowledgeBaseResponseBody() = default ;
    GetLumaKnowledgeBaseResponseBody(const GetLumaKnowledgeBaseResponseBody &) = default ;
    GetLumaKnowledgeBaseResponseBody(GetLumaKnowledgeBaseResponseBody &&) = default ;
    GetLumaKnowledgeBaseResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLumaKnowledgeBaseResponseBody() = default ;
    GetLumaKnowledgeBaseResponseBody& operator=(const GetLumaKnowledgeBaseResponseBody &) = default ;
    GetLumaKnowledgeBaseResponseBody& operator=(GetLumaKnowledgeBaseResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetLumaKnowledgeBaseResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const KnowledgeBase & getData() const { DARABONBA_PTR_GET_CONST(data_, KnowledgeBase) };
    inline KnowledgeBase getData() { DARABONBA_PTR_GET(data_, KnowledgeBase) };
    inline GetLumaKnowledgeBaseResponseBody& setData(const KnowledgeBase & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetLumaKnowledgeBaseResponseBody& setData(KnowledgeBase && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetLumaKnowledgeBaseResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetLumaKnowledgeBaseResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetLumaKnowledgeBaseResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code returned by the operation. A value of Success indicates a successful call. Otherwise, a specific error code is returned.
    shared_ptr<string> code_ {};
    // The details of the knowledge base bound to the Agent.
    shared_ptr<KnowledgeBase> data_ {};
    // The message returned by the operation. The value is Operation success when the call succeeds, or a specific error description when the call fails.
    shared_ptr<string> message_ {};
    // The unique identifier of the request, used for troubleshooting and ticket feedback.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. A value of true indicates success.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
