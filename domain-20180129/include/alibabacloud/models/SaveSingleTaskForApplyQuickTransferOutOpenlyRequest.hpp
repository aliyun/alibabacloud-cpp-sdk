// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVESINGLETASKFORAPPLYQUICKTRANSFEROUTOPENLYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SAVESINGLETASKFORAPPLYQUICKTRANSFEROUTOPENLYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class SaveSingleTaskForApplyQuickTransferOutOpenlyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveSingleTaskForApplyQuickTransferOutOpenlyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DomainName, domainName_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(UserClientIp, userClientIp_);
    };
    friend void from_json(const Darabonba::Json& j, SaveSingleTaskForApplyQuickTransferOutOpenlyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(UserClientIp, userClientIp_);
    };
    SaveSingleTaskForApplyQuickTransferOutOpenlyRequest() = default ;
    SaveSingleTaskForApplyQuickTransferOutOpenlyRequest(const SaveSingleTaskForApplyQuickTransferOutOpenlyRequest &) = default ;
    SaveSingleTaskForApplyQuickTransferOutOpenlyRequest(SaveSingleTaskForApplyQuickTransferOutOpenlyRequest &&) = default ;
    SaveSingleTaskForApplyQuickTransferOutOpenlyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveSingleTaskForApplyQuickTransferOutOpenlyRequest() = default ;
    SaveSingleTaskForApplyQuickTransferOutOpenlyRequest& operator=(const SaveSingleTaskForApplyQuickTransferOutOpenlyRequest &) = default ;
    SaveSingleTaskForApplyQuickTransferOutOpenlyRequest& operator=(SaveSingleTaskForApplyQuickTransferOutOpenlyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->domainName_ == nullptr
        && this->lang_ == nullptr && this->userClientIp_ == nullptr; };
    // domainName Field Functions 
    bool hasDomainName() const { return this->domainName_ != nullptr;};
    void deleteDomainName() { this->domainName_ = nullptr;};
    inline string getDomainName() const { DARABONBA_PTR_GET_DEFAULT(domainName_, "") };
    inline SaveSingleTaskForApplyQuickTransferOutOpenlyRequest& setDomainName(string domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SaveSingleTaskForApplyQuickTransferOutOpenlyRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // userClientIp Field Functions 
    bool hasUserClientIp() const { return this->userClientIp_ != nullptr;};
    void deleteUserClientIp() { this->userClientIp_ = nullptr;};
    inline string getUserClientIp() const { DARABONBA_PTR_GET_DEFAULT(userClientIp_, "") };
    inline SaveSingleTaskForApplyQuickTransferOutOpenlyRequest& setUserClientIp(string userClientIp) { DARABONBA_PTR_SET_VALUE(userClientIp_, userClientIp) };


  protected:
    // The domain name.
    // 
    // This parameter is required.
    shared_ptr<string> domainName_ {};
    // The language of the error message returned by the API operation. Valid values: zh: Chinese. en: English. Default value: en.
    shared_ptr<string> lang_ {};
    // The IP address of the user request.
    shared_ptr<string> userClientIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
