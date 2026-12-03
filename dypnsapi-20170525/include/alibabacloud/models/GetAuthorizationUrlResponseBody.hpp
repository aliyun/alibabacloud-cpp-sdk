// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTHORIZATIONURLRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAUTHORIZATIONURLRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class GetAuthorizationUrlResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAuthorizationUrlResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAuthorizationUrlResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAuthorizationUrlResponseBody() = default ;
    GetAuthorizationUrlResponseBody(const GetAuthorizationUrlResponseBody &) = default ;
    GetAuthorizationUrlResponseBody(GetAuthorizationUrlResponseBody &&) = default ;
    GetAuthorizationUrlResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAuthorizationUrlResponseBody() = default ;
    GetAuthorizationUrlResponseBody& operator=(const GetAuthorizationUrlResponseBody &) = default ;
    GetAuthorizationUrlResponseBody& operator=(GetAuthorizationUrlResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AuthorizationUrl, authorizationUrl_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AuthorizationUrl, authorizationUrl_);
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
      virtual bool empty() const override { return this->authorizationUrl_ == nullptr; };
      // authorizationUrl Field Functions 
      bool hasAuthorizationUrl() const { return this->authorizationUrl_ != nullptr;};
      void deleteAuthorizationUrl() { this->authorizationUrl_ = nullptr;};
      inline string getAuthorizationUrl() const { DARABONBA_PTR_GET_DEFAULT(authorizationUrl_, "") };
      inline Data& setAuthorizationUrl(string authorizationUrl) { DARABONBA_PTR_SET_VALUE(authorizationUrl_, authorizationUrl) };


    protected:
      // The authorization URL.
      shared_ptr<string> authorizationUrl_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetAuthorizationUrlResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetAuthorizationUrlResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetAuthorizationUrlResponseBody::Data) };
    inline GetAuthorizationUrlResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetAuthorizationUrlResponseBody::Data) };
    inline GetAuthorizationUrlResponseBody& setData(const GetAuthorizationUrlResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetAuthorizationUrlResponseBody& setData(GetAuthorizationUrlResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetAuthorizationUrlResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAuthorizationUrlResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The status code.
    // 
    // - A value of OK indicates that the request is successful.
    // 
    // - For other error codes, see [Server API response codes](https://help.aliyun.com/document_detail/85198.html).
    shared_ptr<string> code_ {};
    // The struct.
    shared_ptr<GetAuthorizationUrlResponseBody::Data> data_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
