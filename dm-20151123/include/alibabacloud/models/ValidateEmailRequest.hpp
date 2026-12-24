// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VALIDATEEMAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_VALIDATEEMAILREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dm20151123
{
namespace Models
{
  class ValidateEmailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ValidateEmailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AsyncOnRateLimit, asyncOnRateLimit_);
      DARABONBA_PTR_TO_JSON(CheckGraylist, checkGraylist_);
      DARABONBA_PTR_TO_JSON(Email, email_);
      DARABONBA_PTR_TO_JSON(ProbeType, probeType_);
      DARABONBA_PTR_TO_JSON(Timeout, timeout_);
    };
    friend void from_json(const Darabonba::Json& j, ValidateEmailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AsyncOnRateLimit, asyncOnRateLimit_);
      DARABONBA_PTR_FROM_JSON(CheckGraylist, checkGraylist_);
      DARABONBA_PTR_FROM_JSON(Email, email_);
      DARABONBA_PTR_FROM_JSON(ProbeType, probeType_);
      DARABONBA_PTR_FROM_JSON(Timeout, timeout_);
    };
    ValidateEmailRequest() = default ;
    ValidateEmailRequest(const ValidateEmailRequest &) = default ;
    ValidateEmailRequest(ValidateEmailRequest &&) = default ;
    ValidateEmailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ValidateEmailRequest() = default ;
    ValidateEmailRequest& operator=(const ValidateEmailRequest &) = default ;
    ValidateEmailRequest& operator=(ValidateEmailRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->asyncOnRateLimit_ == nullptr
        && this->checkGraylist_ == nullptr && this->email_ == nullptr && this->probeType_ == nullptr && this->timeout_ == nullptr; };
    // asyncOnRateLimit Field Functions 
    bool hasAsyncOnRateLimit() const { return this->asyncOnRateLimit_ != nullptr;};
    void deleteAsyncOnRateLimit() { this->asyncOnRateLimit_ = nullptr;};
    inline bool getAsyncOnRateLimit() const { DARABONBA_PTR_GET_DEFAULT(asyncOnRateLimit_, false) };
    inline ValidateEmailRequest& setAsyncOnRateLimit(bool asyncOnRateLimit) { DARABONBA_PTR_SET_VALUE(asyncOnRateLimit_, asyncOnRateLimit) };


    // checkGraylist Field Functions 
    bool hasCheckGraylist() const { return this->checkGraylist_ != nullptr;};
    void deleteCheckGraylist() { this->checkGraylist_ = nullptr;};
    inline bool getCheckGraylist() const { DARABONBA_PTR_GET_DEFAULT(checkGraylist_, false) };
    inline ValidateEmailRequest& setCheckGraylist(bool checkGraylist) { DARABONBA_PTR_SET_VALUE(checkGraylist_, checkGraylist) };


    // email Field Functions 
    bool hasEmail() const { return this->email_ != nullptr;};
    void deleteEmail() { this->email_ = nullptr;};
    inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
    inline ValidateEmailRequest& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


    // probeType Field Functions 
    bool hasProbeType() const { return this->probeType_ != nullptr;};
    void deleteProbeType() { this->probeType_ = nullptr;};
    inline string getProbeType() const { DARABONBA_PTR_GET_DEFAULT(probeType_, "") };
    inline ValidateEmailRequest& setProbeType(string probeType) { DARABONBA_PTR_SET_VALUE(probeType_, probeType) };


    // timeout Field Functions 
    bool hasTimeout() const { return this->timeout_ != nullptr;};
    void deleteTimeout() { this->timeout_ = nullptr;};
    inline int64_t getTimeout() const { DARABONBA_PTR_GET_DEFAULT(timeout_, 0L) };
    inline ValidateEmailRequest& setTimeout(int64_t timeout) { DARABONBA_PTR_SET_VALUE(timeout_, timeout) };


  protected:
    shared_ptr<bool> asyncOnRateLimit_ {};
    // Specifies whether to check the graylist. Default value: false. The result is asynchronously notified through EventBridge.
    shared_ptr<bool> checkGraylist_ {};
    // The email address to be validated.
    // 
    // This parameter is required.
    shared_ptr<string> email_ {};
    // The check type. Valid values:
    // 
    // - FULL: enables all check capabilities, including SMTP probing. Because SMTP probing involves remote connections, the overall latency is high. This value is suitable for scenarios that are not sensitive to response time. A single check consumes one address validation quota. In this mode, the UNKNOWN status is not metered.
    // - BASIC_ONLY: enables all check capabilities except SMTP probing, with low latency. This value is suitable for scenarios that are sensitive to response time, such as real-time validation of email addresses during registration to check whether the address is a disposable email or an abnormal address such as an MX forwarding address, to defend against batch registration by the cyber underground economy chain. A single check consumes one-third of an address validation quota. In this mode, the UNKNOWN status is metered.
    shared_ptr<string> probeType_ {};
    // The timeout period for the check, in seconds. If this parameter is not specified or is set to 0, the default value is 20 seconds in FULL mode and 3 seconds in BASIC_ONLY mode. If a value from 1 to 20 is specified, the specified value is used. If a value greater than 20 is specified, 20 seconds is used. This value specifies the maximum wait time for the check. The check returns immediately if it completes early. Overhead such as quota checks is not included in the timeout period.
    shared_ptr<int64_t> timeout_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dm20151123
#endif
