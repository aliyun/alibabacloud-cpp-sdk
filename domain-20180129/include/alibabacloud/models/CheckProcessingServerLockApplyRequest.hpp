// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKPROCESSINGSERVERLOCKAPPLYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHECKPROCESSINGSERVERLOCKAPPLYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class CheckProcessingServerLockApplyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckProcessingServerLockApplyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DomainName, domainName_);
      DARABONBA_PTR_TO_JSON(FeePeriod, feePeriod_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(UserClientIp, userClientIp_);
    };
    friend void from_json(const Darabonba::Json& j, CheckProcessingServerLockApplyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
      DARABONBA_PTR_FROM_JSON(FeePeriod, feePeriod_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(UserClientIp, userClientIp_);
    };
    CheckProcessingServerLockApplyRequest() = default ;
    CheckProcessingServerLockApplyRequest(const CheckProcessingServerLockApplyRequest &) = default ;
    CheckProcessingServerLockApplyRequest(CheckProcessingServerLockApplyRequest &&) = default ;
    CheckProcessingServerLockApplyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckProcessingServerLockApplyRequest() = default ;
    CheckProcessingServerLockApplyRequest& operator=(const CheckProcessingServerLockApplyRequest &) = default ;
    CheckProcessingServerLockApplyRequest& operator=(CheckProcessingServerLockApplyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->domainName_ == nullptr
        && this->feePeriod_ == nullptr && this->lang_ == nullptr && this->userClientIp_ == nullptr; };
    // domainName Field Functions 
    bool hasDomainName() const { return this->domainName_ != nullptr;};
    void deleteDomainName() { this->domainName_ = nullptr;};
    inline string getDomainName() const { DARABONBA_PTR_GET_DEFAULT(domainName_, "") };
    inline CheckProcessingServerLockApplyRequest& setDomainName(string domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };


    // feePeriod Field Functions 
    bool hasFeePeriod() const { return this->feePeriod_ != nullptr;};
    void deleteFeePeriod() { this->feePeriod_ = nullptr;};
    inline int32_t getFeePeriod() const { DARABONBA_PTR_GET_DEFAULT(feePeriod_, 0) };
    inline CheckProcessingServerLockApplyRequest& setFeePeriod(int32_t feePeriod) { DARABONBA_PTR_SET_VALUE(feePeriod_, feePeriod) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CheckProcessingServerLockApplyRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // userClientIp Field Functions 
    bool hasUserClientIp() const { return this->userClientIp_ != nullptr;};
    void deleteUserClientIp() { this->userClientIp_ = nullptr;};
    inline string getUserClientIp() const { DARABONBA_PTR_GET_DEFAULT(userClientIp_, "") };
    inline CheckProcessingServerLockApplyRequest& setUserClientIp(string userClientIp) { DARABONBA_PTR_SET_VALUE(userClientIp_, userClientIp) };


  protected:
    // The domain name to be checked.
    // 
    // This parameter is required.
    shared_ptr<string> domainName_ {};
    // The subscription period. Unit: **year**. Valid values: **1** to **10**.
    shared_ptr<int32_t> feePeriod_ {};
    // The language of the error message returned by the API operation. Valid values:
    // 
    // - zh: Chinese
    // - en: English
    // 
    // Default value: en.
    shared_ptr<string> lang_ {};
    // The IP address of the user. You can set this parameter to **127.0.0.1**.
    shared_ptr<string> userClientIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
