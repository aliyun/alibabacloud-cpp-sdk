// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UNBINDTOTPAUTHENTICATORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UNBINDTOTPAUTHENTICATORREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eiam20211201
{
namespace Models
{
  class UnbindTotpAuthenticatorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UnbindTotpAuthenticatorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(TotpAuthenticatorId, totpAuthenticatorId_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, UnbindTotpAuthenticatorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(TotpAuthenticatorId, totpAuthenticatorId_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
    };
    UnbindTotpAuthenticatorRequest() = default ;
    UnbindTotpAuthenticatorRequest(const UnbindTotpAuthenticatorRequest &) = default ;
    UnbindTotpAuthenticatorRequest(UnbindTotpAuthenticatorRequest &&) = default ;
    UnbindTotpAuthenticatorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UnbindTotpAuthenticatorRequest() = default ;
    UnbindTotpAuthenticatorRequest& operator=(const UnbindTotpAuthenticatorRequest &) = default ;
    UnbindTotpAuthenticatorRequest& operator=(UnbindTotpAuthenticatorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->totpAuthenticatorId_ == nullptr && this->userId_ == nullptr; };
    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline UnbindTotpAuthenticatorRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // totpAuthenticatorId Field Functions 
    bool hasTotpAuthenticatorId() const { return this->totpAuthenticatorId_ != nullptr;};
    void deleteTotpAuthenticatorId() { this->totpAuthenticatorId_ = nullptr;};
    inline string getTotpAuthenticatorId() const { DARABONBA_PTR_GET_DEFAULT(totpAuthenticatorId_, "") };
    inline UnbindTotpAuthenticatorRequest& setTotpAuthenticatorId(string totpAuthenticatorId) { DARABONBA_PTR_SET_VALUE(totpAuthenticatorId_, totpAuthenticatorId) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline UnbindTotpAuthenticatorRequest& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The unique identifier of the OTP server. If this parameter is not specified, the default value is iauthn_totp (standard TOTP).
    shared_ptr<string> totpAuthenticatorId_ {};
    // UserID
    // 
    // This parameter is required.
    shared_ptr<string> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eiam20211201
#endif
