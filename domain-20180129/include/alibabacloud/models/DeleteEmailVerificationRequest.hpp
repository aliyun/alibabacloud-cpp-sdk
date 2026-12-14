// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEEMAILVERIFICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEEMAILVERIFICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class DeleteEmailVerificationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteEmailVerificationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Email, email_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(UserClientIp, userClientIp_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteEmailVerificationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Email, email_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(UserClientIp, userClientIp_);
    };
    DeleteEmailVerificationRequest() = default ;
    DeleteEmailVerificationRequest(const DeleteEmailVerificationRequest &) = default ;
    DeleteEmailVerificationRequest(DeleteEmailVerificationRequest &&) = default ;
    DeleteEmailVerificationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteEmailVerificationRequest() = default ;
    DeleteEmailVerificationRequest& operator=(const DeleteEmailVerificationRequest &) = default ;
    DeleteEmailVerificationRequest& operator=(DeleteEmailVerificationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->email_ == nullptr
        && this->lang_ == nullptr && this->userClientIp_ == nullptr; };
    // email Field Functions 
    bool hasEmail() const { return this->email_ != nullptr;};
    void deleteEmail() { this->email_ = nullptr;};
    inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
    inline DeleteEmailVerificationRequest& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DeleteEmailVerificationRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // userClientIp Field Functions 
    bool hasUserClientIp() const { return this->userClientIp_ != nullptr;};
    void deleteUserClientIp() { this->userClientIp_ = nullptr;};
    inline string getUserClientIp() const { DARABONBA_PTR_GET_DEFAULT(userClientIp_, "") };
    inline DeleteEmailVerificationRequest& setUserClientIp(string userClientIp) { DARABONBA_PTR_SET_VALUE(userClientIp_, userClientIp) };


  protected:
    // The email addresses to be deleted. Separate multiple email addresses with commas (,).
    // 
    // This parameter is required.
    shared_ptr<string> email_ {};
    // The language of the error message returned by the API operation. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    // 
    // Default value: **en**.
    shared_ptr<string> lang_ {};
    // The IP address of the user. You can set this parameter to 127.0.0.1.
    shared_ptr<string> userClientIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
