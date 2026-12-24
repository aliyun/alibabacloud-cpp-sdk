// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPSYNCASSETSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SDDPSYNCASSETSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpSyncAssetsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpSyncAssetsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Lang, lang_);
    };
    friend void from_json(const Darabonba::Json& j, SddpSyncAssetsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
    };
    SddpSyncAssetsRequest() = default ;
    SddpSyncAssetsRequest(const SddpSyncAssetsRequest &) = default ;
    SddpSyncAssetsRequest(SddpSyncAssetsRequest &&) = default ;
    SddpSyncAssetsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpSyncAssetsRequest() = default ;
    SddpSyncAssetsRequest& operator=(const SddpSyncAssetsRequest &) = default ;
    SddpSyncAssetsRequest& operator=(SddpSyncAssetsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lang_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SddpSyncAssetsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


  protected:
    // The language of the localized text in the response. Common values are zh_cn for Simplified Chinese and en_us for English.
    shared_ptr<string> lang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
