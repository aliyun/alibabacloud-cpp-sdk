// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDTESTVERIFICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDTESTVERIFICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class SendTestVerificationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendTestVerificationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Phone, phone_);
    };
    friend void from_json(const Darabonba::Json& j, SendTestVerificationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Phone, phone_);
    };
    SendTestVerificationRequest() = default ;
    SendTestVerificationRequest(const SendTestVerificationRequest &) = default ;
    SendTestVerificationRequest(SendTestVerificationRequest &&) = default ;
    SendTestVerificationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendTestVerificationRequest() = default ;
    SendTestVerificationRequest& operator=(const SendTestVerificationRequest &) = default ;
    SendTestVerificationRequest& operator=(SendTestVerificationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->phone_ == nullptr; };
    // phone Field Functions 
    bool hasPhone() const { return this->phone_ != nullptr;};
    void deletePhone() { this->phone_ = nullptr;};
    inline string getPhone() const { DARABONBA_PTR_GET_DEFAULT(phone_, "") };
    inline SendTestVerificationRequest& setPhone(string phone) { DARABONBA_PTR_SET_VALUE(phone_, phone) };


  protected:
    // The phone number to receive the SMS message.
    shared_ptr<string> phone_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
