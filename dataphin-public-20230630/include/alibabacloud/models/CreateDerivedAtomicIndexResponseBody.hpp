// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDERIVEDATOMICINDEXRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEDERIVEDATOMICINDEXRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class CreateDerivedAtomicIndexResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDerivedAtomicIndexResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDerivedAtomicIndexResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateDerivedAtomicIndexResponseBody() = default ;
    CreateDerivedAtomicIndexResponseBody(const CreateDerivedAtomicIndexResponseBody &) = default ;
    CreateDerivedAtomicIndexResponseBody(CreateDerivedAtomicIndexResponseBody &&) = default ;
    CreateDerivedAtomicIndexResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDerivedAtomicIndexResponseBody() = default ;
    CreateDerivedAtomicIndexResponseBody& operator=(const CreateDerivedAtomicIndexResponseBody &) = default ;
    CreateDerivedAtomicIndexResponseBody& operator=(CreateDerivedAtomicIndexResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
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
      virtual bool empty() const override { return this->atomicIndexId_ == nullptr; };
      // atomicIndexId Field Functions 
      bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
      void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
      inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
      inline Data& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


    protected:
      // The ID of the derived atomic metric. Pass this value to AtomicIndexId when calling SubmitAtomicIndex.
      shared_ptr<int64_t> atomicIndexId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateDerivedAtomicIndexResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateDerivedAtomicIndexResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateDerivedAtomicIndexResponseBody::Data) };
    inline CreateDerivedAtomicIndexResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateDerivedAtomicIndexResponseBody::Data) };
    inline CreateDerivedAtomicIndexResponseBody& setData(const CreateDerivedAtomicIndexResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateDerivedAtomicIndexResponseBody& setData(CreateDerivedAtomicIndexResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline CreateDerivedAtomicIndexResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateDerivedAtomicIndexResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateDerivedAtomicIndexResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateDerivedAtomicIndexResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, check Message to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The identifier of the draft derived atomic metric saved in this request.
    shared_ptr<CreateDerivedAtomicIndexResponseBody::Data> data_ {};
    // The HTTP status code of the request. The business success depends on the Success field and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message of the request. If the request fails, use Code and RequestId to locate the issue.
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
