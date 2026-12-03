// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMOBILERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMOBILERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class GetMobileResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMobileResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(GetMobileResultDTO, getMobileResultDTO_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMobileResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(GetMobileResultDTO, getMobileResultDTO_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetMobileResponseBody() = default ;
    GetMobileResponseBody(const GetMobileResponseBody &) = default ;
    GetMobileResponseBody(GetMobileResponseBody &&) = default ;
    GetMobileResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMobileResponseBody() = default ;
    GetMobileResponseBody& operator=(const GetMobileResponseBody &) = default ;
    GetMobileResponseBody& operator=(GetMobileResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class GetMobileResultDTO : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const GetMobileResultDTO& obj) { 
        DARABONBA_PTR_TO_JSON(Mobile, mobile_);
      };
      friend void from_json(const Darabonba::Json& j, GetMobileResultDTO& obj) { 
        DARABONBA_PTR_FROM_JSON(Mobile, mobile_);
      };
      GetMobileResultDTO() = default ;
      GetMobileResultDTO(const GetMobileResultDTO &) = default ;
      GetMobileResultDTO(GetMobileResultDTO &&) = default ;
      GetMobileResultDTO(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~GetMobileResultDTO() = default ;
      GetMobileResultDTO& operator=(const GetMobileResultDTO &) = default ;
      GetMobileResultDTO& operator=(GetMobileResultDTO &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->mobile_ == nullptr; };
      // mobile Field Functions 
      bool hasMobile() const { return this->mobile_ != nullptr;};
      void deleteMobile() { this->mobile_ = nullptr;};
      inline string getMobile() const { DARABONBA_PTR_GET_DEFAULT(mobile_, "") };
      inline GetMobileResultDTO& setMobile(string mobile) { DARABONBA_PTR_SET_VALUE(mobile_, mobile) };


    protected:
      // The retrieved mobile phone number.
      // >Notice: The example value of this field is desensitized. An 11-digit plaintext mobile phone number is returned when the number is successfully retrieved.
      shared_ptr<string> mobile_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->getMobileResultDTO_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetMobileResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // getMobileResultDTO Field Functions 
    bool hasGetMobileResultDTO() const { return this->getMobileResultDTO_ != nullptr;};
    void deleteGetMobileResultDTO() { this->getMobileResultDTO_ = nullptr;};
    inline const GetMobileResponseBody::GetMobileResultDTO & getGetMobileResultDTO() const { DARABONBA_PTR_GET_CONST(getMobileResultDTO_, GetMobileResponseBody::GetMobileResultDTO) };
    inline GetMobileResponseBody::GetMobileResultDTO getGetMobileResultDTO() { DARABONBA_PTR_GET(getMobileResultDTO_, GetMobileResponseBody::GetMobileResultDTO) };
    inline GetMobileResponseBody& setGetMobileResultDTO(const GetMobileResponseBody::GetMobileResultDTO & getMobileResultDTO) { DARABONBA_PTR_SET_VALUE(getMobileResultDTO_, getMobileResultDTO) };
    inline GetMobileResponseBody& setGetMobileResultDTO(GetMobileResponseBody::GetMobileResultDTO && getMobileResultDTO) { DARABONBA_PTR_SET_RVALUE(getMobileResultDTO_, getMobileResultDTO) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetMobileResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMobileResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The status code.
    // 
    // - A value of OK indicates that the request is successful.
    // - For other error codes, see [Server API response codes](https://help.aliyun.com/document_detail/85198.html).
    shared_ptr<string> code_ {};
    // The struct.
    shared_ptr<GetMobileResponseBody::GetMobileResultDTO> getMobileResultDTO_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
