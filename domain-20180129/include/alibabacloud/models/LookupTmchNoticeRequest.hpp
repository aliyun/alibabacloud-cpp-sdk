// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LOOKUPTMCHNOTICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LOOKUPTMCHNOTICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class LookupTmchNoticeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LookupTmchNoticeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClaimKey, claimKey_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(UserClientIp, userClientIp_);
    };
    friend void from_json(const Darabonba::Json& j, LookupTmchNoticeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClaimKey, claimKey_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(UserClientIp, userClientIp_);
    };
    LookupTmchNoticeRequest() = default ;
    LookupTmchNoticeRequest(const LookupTmchNoticeRequest &) = default ;
    LookupTmchNoticeRequest(LookupTmchNoticeRequest &&) = default ;
    LookupTmchNoticeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LookupTmchNoticeRequest() = default ;
    LookupTmchNoticeRequest& operator=(const LookupTmchNoticeRequest &) = default ;
    LookupTmchNoticeRequest& operator=(LookupTmchNoticeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->claimKey_ == nullptr
        && this->lang_ == nullptr && this->userClientIp_ == nullptr; };
    // claimKey Field Functions 
    bool hasClaimKey() const { return this->claimKey_ != nullptr;};
    void deleteClaimKey() { this->claimKey_ = nullptr;};
    inline string getClaimKey() const { DARABONBA_PTR_GET_DEFAULT(claimKey_, "") };
    inline LookupTmchNoticeRequest& setClaimKey(string claimKey) { DARABONBA_PTR_SET_VALUE(claimKey_, claimKey) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline LookupTmchNoticeRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // userClientIp Field Functions 
    bool hasUserClientIp() const { return this->userClientIp_ != nullptr;};
    void deleteUserClientIp() { this->userClientIp_ = nullptr;};
    inline string getUserClientIp() const { DARABONBA_PTR_GET_DEFAULT(userClientIp_, "") };
    inline LookupTmchNoticeRequest& setUserClientIp(string userClientIp) { DARABONBA_PTR_SET_VALUE(userClientIp_, userClientIp) };


  protected:
    // The claim key of the domain name. You can obtain the claim key by calling the [CheckDomainSunriseClaim](https://help.aliyun.com/document_detail/97210.htm?spm=a2c4g.11186623.0.0.4aec615fTVPYjt) operation.
    // 
    // This parameter is required.
    shared_ptr<string> claimKey_ {};
    // The language of the error message returned by the API operation. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    // 
    // Default value: **en**.
    shared_ptr<string> lang_ {};
    // The IP address of the client. You can set this parameter to **127.0.0.1**.
    shared_ptr<string> userClientIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
