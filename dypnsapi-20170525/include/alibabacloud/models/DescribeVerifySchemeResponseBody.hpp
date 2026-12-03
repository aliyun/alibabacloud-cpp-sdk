// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEVERIFYSCHEMERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEVERIFYSCHEMERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class DescribeVerifySchemeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeVerifySchemeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SchemeQueryResultDTO, schemeQueryResultDTO_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeVerifySchemeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SchemeQueryResultDTO, schemeQueryResultDTO_);
    };
    DescribeVerifySchemeResponseBody() = default ;
    DescribeVerifySchemeResponseBody(const DescribeVerifySchemeResponseBody &) = default ;
    DescribeVerifySchemeResponseBody(DescribeVerifySchemeResponseBody &&) = default ;
    DescribeVerifySchemeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeVerifySchemeResponseBody() = default ;
    DescribeVerifySchemeResponseBody& operator=(const DescribeVerifySchemeResponseBody &) = default ;
    DescribeVerifySchemeResponseBody& operator=(DescribeVerifySchemeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SchemeQueryResultDTO : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SchemeQueryResultDTO& obj) { 
        DARABONBA_PTR_TO_JSON(AppEncryptInfo, appEncryptInfo_);
      };
      friend void from_json(const Darabonba::Json& j, SchemeQueryResultDTO& obj) { 
        DARABONBA_PTR_FROM_JSON(AppEncryptInfo, appEncryptInfo_);
      };
      SchemeQueryResultDTO() = default ;
      SchemeQueryResultDTO(const SchemeQueryResultDTO &) = default ;
      SchemeQueryResultDTO(SchemeQueryResultDTO &&) = default ;
      SchemeQueryResultDTO(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SchemeQueryResultDTO() = default ;
      SchemeQueryResultDTO& operator=(const SchemeQueryResultDTO &) = default ;
      SchemeQueryResultDTO& operator=(SchemeQueryResultDTO &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->appEncryptInfo_ == nullptr; };
      // appEncryptInfo Field Functions 
      bool hasAppEncryptInfo() const { return this->appEncryptInfo_ != nullptr;};
      void deleteAppEncryptInfo() { this->appEncryptInfo_ = nullptr;};
      inline string getAppEncryptInfo() const { DARABONBA_PTR_GET_DEFAULT(appEncryptInfo_, "") };
      inline SchemeQueryResultDTO& setAppEncryptInfo(string appEncryptInfo) { DARABONBA_PTR_SET_VALUE(appEncryptInfo_, appEncryptInfo) };


    protected:
      // The key generated when you create a scheme code in the console.
      shared_ptr<string> appEncryptInfo_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->schemeQueryResultDTO_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeVerifySchemeResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeVerifySchemeResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeVerifySchemeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // schemeQueryResultDTO Field Functions 
    bool hasSchemeQueryResultDTO() const { return this->schemeQueryResultDTO_ != nullptr;};
    void deleteSchemeQueryResultDTO() { this->schemeQueryResultDTO_ = nullptr;};
    inline const DescribeVerifySchemeResponseBody::SchemeQueryResultDTO & getSchemeQueryResultDTO() const { DARABONBA_PTR_GET_CONST(schemeQueryResultDTO_, DescribeVerifySchemeResponseBody::SchemeQueryResultDTO) };
    inline DescribeVerifySchemeResponseBody::SchemeQueryResultDTO getSchemeQueryResultDTO() { DARABONBA_PTR_GET(schemeQueryResultDTO_, DescribeVerifySchemeResponseBody::SchemeQueryResultDTO) };
    inline DescribeVerifySchemeResponseBody& setSchemeQueryResultDTO(const DescribeVerifySchemeResponseBody::SchemeQueryResultDTO & schemeQueryResultDTO) { DARABONBA_PTR_SET_VALUE(schemeQueryResultDTO_, schemeQueryResultDTO) };
    inline DescribeVerifySchemeResponseBody& setSchemeQueryResultDTO(DescribeVerifySchemeResponseBody::SchemeQueryResultDTO && schemeQueryResultDTO) { DARABONBA_PTR_SET_RVALUE(schemeQueryResultDTO_, schemeQueryResultDTO) };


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
    shared_ptr<DescribeVerifySchemeResponseBody::SchemeQueryResultDTO> schemeQueryResultDTO_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
