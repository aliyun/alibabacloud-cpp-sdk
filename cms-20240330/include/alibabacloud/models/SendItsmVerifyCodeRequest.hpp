// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDITSMVERIFYCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDITSMVERIFYCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class SendItsmVerifyCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendItsmVerifyCodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(contactId, contactId_);
      DARABONBA_PTR_TO_JSON(phone, phone_);
      DARABONBA_PTR_TO_JSON(phoneCode, phoneCode_);
      DARABONBA_PTR_TO_JSON(session, session_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, SendItsmVerifyCodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(contactId, contactId_);
      DARABONBA_PTR_FROM_JSON(phone, phone_);
      DARABONBA_PTR_FROM_JSON(phoneCode, phoneCode_);
      DARABONBA_PTR_FROM_JSON(session, session_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    SendItsmVerifyCodeRequest() = default ;
    SendItsmVerifyCodeRequest(const SendItsmVerifyCodeRequest &) = default ;
    SendItsmVerifyCodeRequest(SendItsmVerifyCodeRequest &&) = default ;
    SendItsmVerifyCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendItsmVerifyCodeRequest() = default ;
    SendItsmVerifyCodeRequest& operator=(const SendItsmVerifyCodeRequest &) = default ;
    SendItsmVerifyCodeRequest& operator=(SendItsmVerifyCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->contactId_ == nullptr
        && this->phone_ == nullptr && this->phoneCode_ == nullptr && this->session_ == nullptr && this->workspace_ == nullptr; };
    // contactId Field Functions 
    bool hasContactId() const { return this->contactId_ != nullptr;};
    void deleteContactId() { this->contactId_ = nullptr;};
    inline string getContactId() const { DARABONBA_PTR_GET_DEFAULT(contactId_, "") };
    inline SendItsmVerifyCodeRequest& setContactId(string contactId) { DARABONBA_PTR_SET_VALUE(contactId_, contactId) };


    // phone Field Functions 
    bool hasPhone() const { return this->phone_ != nullptr;};
    void deletePhone() { this->phone_ = nullptr;};
    inline string getPhone() const { DARABONBA_PTR_GET_DEFAULT(phone_, "") };
    inline SendItsmVerifyCodeRequest& setPhone(string phone) { DARABONBA_PTR_SET_VALUE(phone_, phone) };


    // phoneCode Field Functions 
    bool hasPhoneCode() const { return this->phoneCode_ != nullptr;};
    void deletePhoneCode() { this->phoneCode_ = nullptr;};
    inline string getPhoneCode() const { DARABONBA_PTR_GET_DEFAULT(phoneCode_, "") };
    inline SendItsmVerifyCodeRequest& setPhoneCode(string phoneCode) { DARABONBA_PTR_SET_VALUE(phoneCode_, phoneCode) };


    // session Field Functions 
    bool hasSession() const { return this->session_ != nullptr;};
    void deleteSession() { this->session_ = nullptr;};
    inline string getSession() const { DARABONBA_PTR_GET_DEFAULT(session_, "") };
    inline SendItsmVerifyCodeRequest& setSession(string session) { DARABONBA_PTR_SET_VALUE(session_, session) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline SendItsmVerifyCodeRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The ID of the contact who receives the verification code. When the verification code is sent by this ID, it is sent to the mobile phone number registered for the contact.
    shared_ptr<string> contactId_ {};
    // The mobile phone number used to receive the verification code in the H5 process. The number must match the registered and verified number of the contact. You can specify the country or region code by using `phoneCode`.
    shared_ptr<string> phone_ {};
    // The country code of the phone number, such as 86, 852, or 65. If this parameter is not specified or is set to 86, the number is considered a number in the Chinese mainland. If the value is not 86, the downstream service concatenates the number in the 00<country code><phone number> format.
    shared_ptr<string> phoneCode_ {};
    // The H5 session token for ITSM. When sending a verification code by mobile phone number through an H5 session, pass this parameter together with `phone`.
    shared_ptr<string> session_ {};
    // The name of the CloudMonitor workspace used when sending the verification code by contact ID. The H5 process uses the workspace in the session.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
