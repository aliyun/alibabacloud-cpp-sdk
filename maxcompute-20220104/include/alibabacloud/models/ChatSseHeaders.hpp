// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHATSSEHEADERS_HPP_
#define ALIBABACLOUD_MODELS_CHATSSEHEADERS_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ChatSseHeaders : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChatSseHeaders& obj) { 
      DARABONBA_PTR_TO_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_TO_JSON(AkProven, akProven_);
      DARABONBA_PTR_TO_JSON(x-acs-accept-language, xAcsAcceptLanguage_);
    };
    friend void from_json(const Darabonba::Json& j, ChatSseHeaders& obj) { 
      DARABONBA_PTR_FROM_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_FROM_JSON(AkProven, akProven_);
      DARABONBA_PTR_FROM_JSON(x-acs-accept-language, xAcsAcceptLanguage_);
    };
    ChatSseHeaders() = default ;
    ChatSseHeaders(const ChatSseHeaders &) = default ;
    ChatSseHeaders(ChatSseHeaders &&) = default ;
    ChatSseHeaders(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChatSseHeaders() = default ;
    ChatSseHeaders& operator=(const ChatSseHeaders &) = default ;
    ChatSseHeaders& operator=(ChatSseHeaders &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commonHeaders_ == nullptr
        && this->akProven_ == nullptr && this->xAcsAcceptLanguage_ == nullptr; };
    // commonHeaders Field Functions 
    bool hasCommonHeaders() const { return this->commonHeaders_ != nullptr;};
    void deleteCommonHeaders() { this->commonHeaders_ = nullptr;};
    inline const map<string, string> & getCommonHeaders() const { DARABONBA_PTR_GET_CONST(commonHeaders_, map<string, string>) };
    inline map<string, string> getCommonHeaders() { DARABONBA_PTR_GET(commonHeaders_, map<string, string>) };
    inline ChatSseHeaders& setCommonHeaders(const map<string, string> & commonHeaders) { DARABONBA_PTR_SET_VALUE(commonHeaders_, commonHeaders) };
    inline ChatSseHeaders& setCommonHeaders(map<string, string> && commonHeaders) { DARABONBA_PTR_SET_RVALUE(commonHeaders_, commonHeaders) };


    // akProven Field Functions 
    bool hasAkProven() const { return this->akProven_ != nullptr;};
    void deleteAkProven() { this->akProven_ = nullptr;};
    inline string getAkProven() const { DARABONBA_PTR_GET_DEFAULT(akProven_, "") };
    inline ChatSseHeaders& setAkProven(string akProven) { DARABONBA_PTR_SET_VALUE(akProven_, akProven) };


    // xAcsAcceptLanguage Field Functions 
    bool hasXAcsAcceptLanguage() const { return this->xAcsAcceptLanguage_ != nullptr;};
    void deleteXAcsAcceptLanguage() { this->xAcsAcceptLanguage_ = nullptr;};
    inline string getXAcsAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(xAcsAcceptLanguage_, "") };
    inline ChatSseHeaders& setXAcsAcceptLanguage(string xAcsAcceptLanguage) { DARABONBA_PTR_SET_VALUE(xAcsAcceptLanguage_, xAcsAcceptLanguage) };


  protected:
    shared_ptr<map<string, string>> commonHeaders_ {};
    // The credential used to verify the ownership of the AccessKey (AK) identity. This parameter is automatically injected by the POP gateway during request forwarding. Callers do not need to pass this parameter.
    shared_ptr<string> akProven_ {};
    // The language of the reply. Valid values: zh-CN (default, Chinese) and en (English). Language values starting with en are processed as English. Values such as zh, zh-CN, zh-Hans, and zh-SG are processed as Chinese. Other values fall back to Chinese.
    shared_ptr<string> xAcsAcceptLanguage_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
