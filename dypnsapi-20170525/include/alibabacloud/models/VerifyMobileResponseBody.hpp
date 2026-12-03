// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VERIFYMOBILERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VERIFYMOBILERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class VerifyMobileResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VerifyMobileResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(GateVerifyResultDTO, gateVerifyResultDTO_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, VerifyMobileResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(GateVerifyResultDTO, gateVerifyResultDTO_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    VerifyMobileResponseBody() = default ;
    VerifyMobileResponseBody(const VerifyMobileResponseBody &) = default ;
    VerifyMobileResponseBody(VerifyMobileResponseBody &&) = default ;
    VerifyMobileResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VerifyMobileResponseBody() = default ;
    VerifyMobileResponseBody& operator=(const VerifyMobileResponseBody &) = default ;
    VerifyMobileResponseBody& operator=(VerifyMobileResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class GateVerifyResultDTO : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const GateVerifyResultDTO& obj) { 
        DARABONBA_PTR_TO_JSON(VerifyId, verifyId_);
        DARABONBA_PTR_TO_JSON(VerifyResult, verifyResult_);
      };
      friend void from_json(const Darabonba::Json& j, GateVerifyResultDTO& obj) { 
        DARABONBA_PTR_FROM_JSON(VerifyId, verifyId_);
        DARABONBA_PTR_FROM_JSON(VerifyResult, verifyResult_);
      };
      GateVerifyResultDTO() = default ;
      GateVerifyResultDTO(const GateVerifyResultDTO &) = default ;
      GateVerifyResultDTO(GateVerifyResultDTO &&) = default ;
      GateVerifyResultDTO(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~GateVerifyResultDTO() = default ;
      GateVerifyResultDTO& operator=(const GateVerifyResultDTO &) = default ;
      GateVerifyResultDTO& operator=(GateVerifyResultDTO &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->verifyId_ == nullptr
        && this->verifyResult_ == nullptr; };
      // verifyId Field Functions 
      bool hasVerifyId() const { return this->verifyId_ != nullptr;};
      void deleteVerifyId() { this->verifyId_ = nullptr;};
      inline string getVerifyId() const { DARABONBA_PTR_GET_DEFAULT(verifyId_, "") };
      inline GateVerifyResultDTO& setVerifyId(string verifyId) { DARABONBA_PTR_SET_VALUE(verifyId_, verifyId) };


      // verifyResult Field Functions 
      bool hasVerifyResult() const { return this->verifyResult_ != nullptr;};
      void deleteVerifyResult() { this->verifyResult_ = nullptr;};
      inline string getVerifyResult() const { DARABONBA_PTR_GET_DEFAULT(verifyResult_, "") };
      inline GateVerifyResultDTO& setVerifyResult(string verifyResult) { DARABONBA_PTR_SET_VALUE(verifyResult_, verifyResult) };


    protected:
      // The serial number.
      shared_ptr<string> verifyId_ {};
      // The verification result. Valid values:
      // 
      // - **PASS**: Consistent.
      // 
      // - **REJECT**: Inconsistent.
      //  
      // - **UNKNOWN**: Unable to determine.
      shared_ptr<string> verifyResult_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->gateVerifyResultDTO_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline VerifyMobileResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // gateVerifyResultDTO Field Functions 
    bool hasGateVerifyResultDTO() const { return this->gateVerifyResultDTO_ != nullptr;};
    void deleteGateVerifyResultDTO() { this->gateVerifyResultDTO_ = nullptr;};
    inline const VerifyMobileResponseBody::GateVerifyResultDTO & getGateVerifyResultDTO() const { DARABONBA_PTR_GET_CONST(gateVerifyResultDTO_, VerifyMobileResponseBody::GateVerifyResultDTO) };
    inline VerifyMobileResponseBody::GateVerifyResultDTO getGateVerifyResultDTO() { DARABONBA_PTR_GET(gateVerifyResultDTO_, VerifyMobileResponseBody::GateVerifyResultDTO) };
    inline VerifyMobileResponseBody& setGateVerifyResultDTO(const VerifyMobileResponseBody::GateVerifyResultDTO & gateVerifyResultDTO) { DARABONBA_PTR_SET_VALUE(gateVerifyResultDTO_, gateVerifyResultDTO) };
    inline VerifyMobileResponseBody& setGateVerifyResultDTO(VerifyMobileResponseBody::GateVerifyResultDTO && gateVerifyResultDTO) { DARABONBA_PTR_SET_RVALUE(gateVerifyResultDTO_, gateVerifyResultDTO) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline VerifyMobileResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline VerifyMobileResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The status code.
    // 
    // - A value of OK indicates that the request is successful.
    // 
    // - For other error codes, see [Server API return codes](https://help.aliyun.com/document_detail/85198.html).
    shared_ptr<string> code_ {};
    // The struct.
    shared_ptr<VerifyMobileResponseBody::GateVerifyResultDTO> gateVerifyResultDTO_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
