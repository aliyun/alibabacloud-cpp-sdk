// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSMSAUTHTOKENSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSMSAUTHTOKENSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class GetSmsAuthTokensResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSmsAuthTokensResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSmsAuthTokensResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetSmsAuthTokensResponseBody() = default ;
    GetSmsAuthTokensResponseBody(const GetSmsAuthTokensResponseBody &) = default ;
    GetSmsAuthTokensResponseBody(GetSmsAuthTokensResponseBody &&) = default ;
    GetSmsAuthTokensResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSmsAuthTokensResponseBody() = default ;
    GetSmsAuthTokensResponseBody& operator=(const GetSmsAuthTokensResponseBody &) = default ;
    GetSmsAuthTokensResponseBody& operator=(GetSmsAuthTokensResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(BizToken, bizToken_);
        DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_TO_JSON(StsAccessKeyId, stsAccessKeyId_);
        DARABONBA_PTR_TO_JSON(StsAccessKeySecret, stsAccessKeySecret_);
        DARABONBA_PTR_TO_JSON(StsToken, stsToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(BizToken, bizToken_);
        DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_FROM_JSON(StsAccessKeyId, stsAccessKeyId_);
        DARABONBA_PTR_FROM_JSON(StsAccessKeySecret, stsAccessKeySecret_);
        DARABONBA_PTR_FROM_JSON(StsToken, stsToken_);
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
      virtual bool empty() const override { return this->bizToken_ == nullptr
        && this->expireTime_ == nullptr && this->stsAccessKeyId_ == nullptr && this->stsAccessKeySecret_ == nullptr && this->stsToken_ == nullptr; };
      // bizToken Field Functions 
      bool hasBizToken() const { return this->bizToken_ != nullptr;};
      void deleteBizToken() { this->bizToken_ = nullptr;};
      inline string getBizToken() const { DARABONBA_PTR_GET_DEFAULT(bizToken_, "") };
      inline Data& setBizToken(string bizToken) { DARABONBA_PTR_SET_VALUE(bizToken_, bizToken) };


      // expireTime Field Functions 
      bool hasExpireTime() const { return this->expireTime_ != nullptr;};
      void deleteExpireTime() { this->expireTime_ = nullptr;};
      inline int64_t getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, 0L) };
      inline Data& setExpireTime(int64_t expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


      // stsAccessKeyId Field Functions 
      bool hasStsAccessKeyId() const { return this->stsAccessKeyId_ != nullptr;};
      void deleteStsAccessKeyId() { this->stsAccessKeyId_ = nullptr;};
      inline string getStsAccessKeyId() const { DARABONBA_PTR_GET_DEFAULT(stsAccessKeyId_, "") };
      inline Data& setStsAccessKeyId(string stsAccessKeyId) { DARABONBA_PTR_SET_VALUE(stsAccessKeyId_, stsAccessKeyId) };


      // stsAccessKeySecret Field Functions 
      bool hasStsAccessKeySecret() const { return this->stsAccessKeySecret_ != nullptr;};
      void deleteStsAccessKeySecret() { this->stsAccessKeySecret_ = nullptr;};
      inline string getStsAccessKeySecret() const { DARABONBA_PTR_GET_DEFAULT(stsAccessKeySecret_, "") };
      inline Data& setStsAccessKeySecret(string stsAccessKeySecret) { DARABONBA_PTR_SET_VALUE(stsAccessKeySecret_, stsAccessKeySecret) };


      // stsToken Field Functions 
      bool hasStsToken() const { return this->stsToken_ != nullptr;};
      void deleteStsToken() { this->stsToken_ = nullptr;};
      inline string getStsToken() const { DARABONBA_PTR_GET_DEFAULT(stsToken_, "") };
      inline Data& setStsToken(string stsToken) { DARABONBA_PTR_SET_VALUE(stsToken_, stsToken) };


    protected:
      // The business token.
      shared_ptr<string> bizToken_ {};
      // The expiration time. The value is a timestamp.
      shared_ptr<int64_t> expireTime_ {};
      // The access key ID.
      shared_ptr<string> stsAccessKeyId_ {};
      // The access key secret.
      shared_ptr<string> stsAccessKeySecret_ {};
      // The security token.
      shared_ptr<string> stsToken_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetSmsAuthTokensResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetSmsAuthTokensResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetSmsAuthTokensResponseBody::Data) };
    inline GetSmsAuthTokensResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetSmsAuthTokensResponseBody::Data) };
    inline GetSmsAuthTokensResponseBody& setData(const GetSmsAuthTokensResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetSmsAuthTokensResponseBody& setData(GetSmsAuthTokensResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetSmsAuthTokensResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSmsAuthTokensResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The request status code.
    // 
    // - A value of OK indicates that the request is successful.
    // 
    // - For other error codes, see [Server API response codes](https://help.aliyun.com/document_detail/85198.html).
    shared_ptr<string> code_ {};
    // The struct.
    shared_ptr<GetSmsAuthTokensResponseBody::Data> data_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
