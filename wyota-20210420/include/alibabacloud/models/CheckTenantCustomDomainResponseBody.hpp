// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKTENANTCUSTOMDOMAINRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CHECKTENANTCUSTOMDOMAINRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class CheckTenantCustomDomainResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckTenantCustomDomainResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CheckTenantCustomDomainResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CheckTenantCustomDomainResponseBody() = default ;
    CheckTenantCustomDomainResponseBody(const CheckTenantCustomDomainResponseBody &) = default ;
    CheckTenantCustomDomainResponseBody(CheckTenantCustomDomainResponseBody &&) = default ;
    CheckTenantCustomDomainResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckTenantCustomDomainResponseBody() = default ;
    CheckTenantCustomDomainResponseBody& operator=(const CheckTenantCustomDomainResponseBody &) = default ;
    CheckTenantCustomDomainResponseBody& operator=(CheckTenantCustomDomainResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(EnabledCustomDomain, enabledCustomDomain_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(EnabledCustomDomain, enabledCustomDomain_);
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
      virtual bool empty() const override { return this->enabledCustomDomain_ == nullptr; };
      // enabledCustomDomain Field Functions 
      bool hasEnabledCustomDomain() const { return this->enabledCustomDomain_ != nullptr;};
      void deleteEnabledCustomDomain() { this->enabledCustomDomain_ = nullptr;};
      inline bool getEnabledCustomDomain() const { DARABONBA_PTR_GET_DEFAULT(enabledCustomDomain_, false) };
      inline Data& setEnabledCustomDomain(bool enabledCustomDomain) { DARABONBA_PTR_SET_VALUE(enabledCustomDomain_, enabledCustomDomain) };


    protected:
      // Indicates whether custom domain names are enabled.
      shared_ptr<bool> enabledCustomDomain_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CheckTenantCustomDomainResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CheckTenantCustomDomainResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CheckTenantCustomDomainResponseBody::Data) };
    inline CheckTenantCustomDomainResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CheckTenantCustomDomainResponseBody::Data) };
    inline CheckTenantCustomDomainResponseBody& setData(const CheckTenantCustomDomainResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CheckTenantCustomDomainResponseBody& setData(CheckTenantCustomDomainResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline CheckTenantCustomDomainResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CheckTenantCustomDomainResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CheckTenantCustomDomainResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CheckTenantCustomDomainResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code that indicates the business processing result. If the call fails, you can use this code and the error message for troubleshooting.
    shared_ptr<string> code_ {};
    // The query results for the custom domain name enablement status.
    shared_ptr<CheckTenantCustomDomainResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message returned when the call fails.
    shared_ptr<string> message_ {};
    // The request ID used to trace the call.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. A value of true indicates success, and a value of false indicates failure.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
