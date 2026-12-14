// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKTRANSFERINFEASIBILITYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHECKTRANSFERINFEASIBILITYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class CheckTransferInFeasibilityRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckTransferInFeasibilityRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DomainName, domainName_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(TransferAuthorizationCode, transferAuthorizationCode_);
      DARABONBA_PTR_TO_JSON(UserClientIp, userClientIp_);
    };
    friend void from_json(const Darabonba::Json& j, CheckTransferInFeasibilityRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(TransferAuthorizationCode, transferAuthorizationCode_);
      DARABONBA_PTR_FROM_JSON(UserClientIp, userClientIp_);
    };
    CheckTransferInFeasibilityRequest() = default ;
    CheckTransferInFeasibilityRequest(const CheckTransferInFeasibilityRequest &) = default ;
    CheckTransferInFeasibilityRequest(CheckTransferInFeasibilityRequest &&) = default ;
    CheckTransferInFeasibilityRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckTransferInFeasibilityRequest() = default ;
    CheckTransferInFeasibilityRequest& operator=(const CheckTransferInFeasibilityRequest &) = default ;
    CheckTransferInFeasibilityRequest& operator=(CheckTransferInFeasibilityRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->domainName_ == nullptr
        && this->lang_ == nullptr && this->transferAuthorizationCode_ == nullptr && this->userClientIp_ == nullptr; };
    // domainName Field Functions 
    bool hasDomainName() const { return this->domainName_ != nullptr;};
    void deleteDomainName() { this->domainName_ = nullptr;};
    inline string getDomainName() const { DARABONBA_PTR_GET_DEFAULT(domainName_, "") };
    inline CheckTransferInFeasibilityRequest& setDomainName(string domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CheckTransferInFeasibilityRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // transferAuthorizationCode Field Functions 
    bool hasTransferAuthorizationCode() const { return this->transferAuthorizationCode_ != nullptr;};
    void deleteTransferAuthorizationCode() { this->transferAuthorizationCode_ = nullptr;};
    inline string getTransferAuthorizationCode() const { DARABONBA_PTR_GET_DEFAULT(transferAuthorizationCode_, "") };
    inline CheckTransferInFeasibilityRequest& setTransferAuthorizationCode(string transferAuthorizationCode) { DARABONBA_PTR_SET_VALUE(transferAuthorizationCode_, transferAuthorizationCode) };


    // userClientIp Field Functions 
    bool hasUserClientIp() const { return this->userClientIp_ != nullptr;};
    void deleteUserClientIp() { this->userClientIp_ = nullptr;};
    inline string getUserClientIp() const { DARABONBA_PTR_GET_DEFAULT(userClientIp_, "") };
    inline CheckTransferInFeasibilityRequest& setUserClientIp(string userClientIp) { DARABONBA_PTR_SET_VALUE(userClientIp_, userClientIp) };


  protected:
    // The domain name to be checked.
    // 
    // This parameter is required.
    shared_ptr<string> domainName_ {};
    // The language of the error message returned by the API operation. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    // 
    // Default value: **en**.
    shared_ptr<string> lang_ {};
    // The transfer authorization code of the domain name.
    shared_ptr<string> transferAuthorizationCode_ {};
    // The IP address of the client. You can set this parameter to **127.0.0.1**.
    shared_ptr<string> userClientIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
