// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECOMPOSITEBIZCONDITIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATECOMPOSITEBIZCONDITIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class CreateCompositeBizConditionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCompositeBizConditionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCompositeBizConditionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateCompositeBizConditionResponseBody() = default ;
    CreateCompositeBizConditionResponseBody(const CreateCompositeBizConditionResponseBody &) = default ;
    CreateCompositeBizConditionResponseBody(CreateCompositeBizConditionResponseBody &&) = default ;
    CreateCompositeBizConditionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCompositeBizConditionResponseBody() = default ;
    CreateCompositeBizConditionResponseBody& operator=(const CreateCompositeBizConditionResponseBody &) = default ;
    CreateCompositeBizConditionResponseBody& operator=(CreateCompositeBizConditionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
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
      virtual bool empty() const override { return this->bizConditionId_ == nullptr; };
      // bizConditionId Field Functions 
      bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
      void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
      inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
      inline Data& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


    protected:
      // The ID of the composite business condition. Pass this value to BizConditionId when calling SubmitBizCondition.
      shared_ptr<int64_t> bizConditionId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateCompositeBizConditionResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateCompositeBizConditionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateCompositeBizConditionResponseBody::Data) };
    inline CreateCompositeBizConditionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateCompositeBizConditionResponseBody::Data) };
    inline CreateCompositeBizConditionResponseBody& setData(const CreateCompositeBizConditionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateCompositeBizConditionResponseBody& setData(CreateCompositeBizConditionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline CreateCompositeBizConditionResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateCompositeBizConditionResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateCompositeBizConditionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateCompositeBizConditionResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, check this parameter together with Message to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The identifier of the composite business condition draft saved in this request.
    shared_ptr<CreateCompositeBizConditionResponseBody::Data> data_ {};
    // The HTTP status code of the request. The business success depends on the Success parameter and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message of the request. If the request fails, check this parameter together with Code and RequestId to locate the issue.
    shared_ptr<string> message_ {};
    // The trace ID of the request. Provide this value when troubleshooting API errors. Do not use it as a model ID or an asynchronous query credential.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. If the value is false, check Code and Message. If the value is true, read Data.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
