// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEACCOUNTCONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEACCOUNTCONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeAccountConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAccountConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(IsSupportClientSideEncryption, isSupportClientSideEncryption_);
      DARABONBA_PTR_TO_JSON(IsSupportElasticGatewayBeta, isSupportElasticGatewayBeta_);
      DARABONBA_PTR_TO_JSON(IsSupportGatewayLogging, isSupportGatewayLogging_);
      DARABONBA_PTR_TO_JSON(IsSupportServerSideEncryption, isSupportServerSideEncryption_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAccountConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(IsSupportClientSideEncryption, isSupportClientSideEncryption_);
      DARABONBA_PTR_FROM_JSON(IsSupportElasticGatewayBeta, isSupportElasticGatewayBeta_);
      DARABONBA_PTR_FROM_JSON(IsSupportGatewayLogging, isSupportGatewayLogging_);
      DARABONBA_PTR_FROM_JSON(IsSupportServerSideEncryption, isSupportServerSideEncryption_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeAccountConfigResponseBody() = default ;
    DescribeAccountConfigResponseBody(const DescribeAccountConfigResponseBody &) = default ;
    DescribeAccountConfigResponseBody(DescribeAccountConfigResponseBody &&) = default ;
    DescribeAccountConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAccountConfigResponseBody() = default ;
    DescribeAccountConfigResponseBody& operator=(const DescribeAccountConfigResponseBody &) = default ;
    DescribeAccountConfigResponseBody& operator=(DescribeAccountConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->isSupportClientSideEncryption_ == nullptr && this->isSupportElasticGatewayBeta_ == nullptr && this->isSupportGatewayLogging_ == nullptr && this->isSupportServerSideEncryption_ == nullptr && this->message_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeAccountConfigResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // isSupportClientSideEncryption Field Functions 
    bool hasIsSupportClientSideEncryption() const { return this->isSupportClientSideEncryption_ != nullptr;};
    void deleteIsSupportClientSideEncryption() { this->isSupportClientSideEncryption_ = nullptr;};
    inline bool getIsSupportClientSideEncryption() const { DARABONBA_PTR_GET_DEFAULT(isSupportClientSideEncryption_, false) };
    inline DescribeAccountConfigResponseBody& setIsSupportClientSideEncryption(bool isSupportClientSideEncryption) { DARABONBA_PTR_SET_VALUE(isSupportClientSideEncryption_, isSupportClientSideEncryption) };


    // isSupportElasticGatewayBeta Field Functions 
    bool hasIsSupportElasticGatewayBeta() const { return this->isSupportElasticGatewayBeta_ != nullptr;};
    void deleteIsSupportElasticGatewayBeta() { this->isSupportElasticGatewayBeta_ = nullptr;};
    inline bool getIsSupportElasticGatewayBeta() const { DARABONBA_PTR_GET_DEFAULT(isSupportElasticGatewayBeta_, false) };
    inline DescribeAccountConfigResponseBody& setIsSupportElasticGatewayBeta(bool isSupportElasticGatewayBeta) { DARABONBA_PTR_SET_VALUE(isSupportElasticGatewayBeta_, isSupportElasticGatewayBeta) };


    // isSupportGatewayLogging Field Functions 
    bool hasIsSupportGatewayLogging() const { return this->isSupportGatewayLogging_ != nullptr;};
    void deleteIsSupportGatewayLogging() { this->isSupportGatewayLogging_ = nullptr;};
    inline bool getIsSupportGatewayLogging() const { DARABONBA_PTR_GET_DEFAULT(isSupportGatewayLogging_, false) };
    inline DescribeAccountConfigResponseBody& setIsSupportGatewayLogging(bool isSupportGatewayLogging) { DARABONBA_PTR_SET_VALUE(isSupportGatewayLogging_, isSupportGatewayLogging) };


    // isSupportServerSideEncryption Field Functions 
    bool hasIsSupportServerSideEncryption() const { return this->isSupportServerSideEncryption_ != nullptr;};
    void deleteIsSupportServerSideEncryption() { this->isSupportServerSideEncryption_ = nullptr;};
    inline bool getIsSupportServerSideEncryption() const { DARABONBA_PTR_GET_DEFAULT(isSupportServerSideEncryption_, false) };
    inline DescribeAccountConfigResponseBody& setIsSupportServerSideEncryption(bool isSupportServerSideEncryption) { DARABONBA_PTR_SET_VALUE(isSupportServerSideEncryption_, isSupportServerSideEncryption) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeAccountConfigResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAccountConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeAccountConfigResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code. A value of 200 indicates success, and other status codes indicate errors.
    shared_ptr<string> code_ {};
    // **[Deprecated]**.
    shared_ptr<bool> isSupportClientSideEncryption_ {};
    // **[Deprecated]**.
    shared_ptr<bool> isSupportElasticGatewayBeta_ {};
    // Indicates whether the account supports gateway log monitoring. Valid values:
    // - true: Supported.
    // - false: Not supported.
    shared_ptr<bool> isSupportGatewayLogging_ {};
    // **[Deprecated]**.
    shared_ptr<bool> isSupportServerSideEncryption_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The request result. Valid values:
    // 
    // - true: The request succeeded.
    // - false: The request failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
