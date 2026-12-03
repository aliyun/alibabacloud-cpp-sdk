// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTHTOKENRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAUTHTOKENRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class GetAuthTokenResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAuthTokenResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TokenInfo, tokenInfo_);
    };
    friend void from_json(const Darabonba::Json& j, GetAuthTokenResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TokenInfo, tokenInfo_);
    };
    GetAuthTokenResponseBody() = default ;
    GetAuthTokenResponseBody(const GetAuthTokenResponseBody &) = default ;
    GetAuthTokenResponseBody(GetAuthTokenResponseBody &&) = default ;
    GetAuthTokenResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAuthTokenResponseBody() = default ;
    GetAuthTokenResponseBody& operator=(const GetAuthTokenResponseBody &) = default ;
    GetAuthTokenResponseBody& operator=(GetAuthTokenResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TokenInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TokenInfo& obj) { 
        DARABONBA_PTR_TO_JSON(AccessToken, accessToken_);
        DARABONBA_PTR_TO_JSON(JwtToken, jwtToken_);
      };
      friend void from_json(const Darabonba::Json& j, TokenInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessToken, accessToken_);
        DARABONBA_PTR_FROM_JSON(JwtToken, jwtToken_);
      };
      TokenInfo() = default ;
      TokenInfo(const TokenInfo &) = default ;
      TokenInfo(TokenInfo &&) = default ;
      TokenInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TokenInfo() = default ;
      TokenInfo& operator=(const TokenInfo &) = default ;
      TokenInfo& operator=(TokenInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accessToken_ == nullptr
        && this->jwtToken_ == nullptr; };
      // accessToken Field Functions 
      bool hasAccessToken() const { return this->accessToken_ != nullptr;};
      void deleteAccessToken() { this->accessToken_ = nullptr;};
      inline string getAccessToken() const { DARABONBA_PTR_GET_DEFAULT(accessToken_, "") };
      inline TokenInfo& setAccessToken(string accessToken) { DARABONBA_PTR_SET_VALUE(accessToken_, accessToken) };


      // jwtToken Field Functions 
      bool hasJwtToken() const { return this->jwtToken_ != nullptr;};
      void deleteJwtToken() { this->jwtToken_ = nullptr;};
      inline string getJwtToken() const { DARABONBA_PTR_GET_DEFAULT(jwtToken_, "") };
      inline TokenInfo& setJwtToken(string jwtToken) { DARABONBA_PTR_SET_VALUE(jwtToken_, jwtToken) };


    protected:
      // The business authentication token.
      // 
      // > The AccessToken is valid for 10 minutes and can be reused within the validity period.
      shared_ptr<string> accessToken_ {};
      // The API authentication token.
      // 
      // > The JwtToken is valid for 1 hour and can be reused within the validity period.
      shared_ptr<string> jwtToken_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->tokenInfo_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetAuthTokenResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetAuthTokenResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAuthTokenResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // tokenInfo Field Functions 
    bool hasTokenInfo() const { return this->tokenInfo_ != nullptr;};
    void deleteTokenInfo() { this->tokenInfo_ = nullptr;};
    inline const GetAuthTokenResponseBody::TokenInfo & getTokenInfo() const { DARABONBA_PTR_GET_CONST(tokenInfo_, GetAuthTokenResponseBody::TokenInfo) };
    inline GetAuthTokenResponseBody::TokenInfo getTokenInfo() { DARABONBA_PTR_GET(tokenInfo_, GetAuthTokenResponseBody::TokenInfo) };
    inline GetAuthTokenResponseBody& setTokenInfo(const GetAuthTokenResponseBody::TokenInfo & tokenInfo) { DARABONBA_PTR_SET_VALUE(tokenInfo_, tokenInfo) };
    inline GetAuthTokenResponseBody& setTokenInfo(GetAuthTokenResponseBody::TokenInfo && tokenInfo) { DARABONBA_PTR_SET_RVALUE(tokenInfo_, tokenInfo) };


  protected:
    // The status code.
    // 
    // - A value of OK indicates that the request is successful.
    // 
    // - For other error codes, see [Server API response codes](https://help.aliyun.com/document_detail/85198.html).
    shared_ptr<string> code_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The struct.
    shared_ptr<GetAuthTokenResponseBody::TokenInfo> tokenInfo_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
