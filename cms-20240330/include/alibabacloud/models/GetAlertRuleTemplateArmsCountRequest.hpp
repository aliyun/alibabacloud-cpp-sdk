// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETALERTRULETEMPLATEARMSCOUNTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETALERTRULETEMPLATEARMSCOUNTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetAlertRuleTemplateArmsCountRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAlertRuleTemplateArmsCountRequest& obj) { 
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(syncRegionId, syncRegionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAlertRuleTemplateArmsCountRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(syncRegionId, syncRegionId_);
    };
    GetAlertRuleTemplateArmsCountRequest() = default ;
    GetAlertRuleTemplateArmsCountRequest(const GetAlertRuleTemplateArmsCountRequest &) = default ;
    GetAlertRuleTemplateArmsCountRequest(GetAlertRuleTemplateArmsCountRequest &&) = default ;
    GetAlertRuleTemplateArmsCountRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAlertRuleTemplateArmsCountRequest() = default ;
    GetAlertRuleTemplateArmsCountRequest& operator=(const GetAlertRuleTemplateArmsCountRequest &) = default ;
    GetAlertRuleTemplateArmsCountRequest& operator=(GetAlertRuleTemplateArmsCountRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lang_ == nullptr
        && this->syncRegionId_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline GetAlertRuleTemplateArmsCountRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // syncRegionId Field Functions 
    bool hasSyncRegionId() const { return this->syncRegionId_ != nullptr;};
    void deleteSyncRegionId() { this->syncRegionId_ = nullptr;};
    inline string getSyncRegionId() const { DARABONBA_PTR_GET_DEFAULT(syncRegionId_, "") };
    inline GetAlertRuleTemplateArmsCountRequest& setSyncRegionId(string syncRegionId) { DARABONBA_PTR_SET_VALUE(syncRegionId_, syncRegionId) };


  protected:
    // The optional language identifier. The number of templates is calculated based on the current account and the ARMS source region.
    shared_ptr<string> lang_ {};
    // The ID of the source region where the ARMS alert rule templates to be queried are located. If this parameter is not specified, `cn-hangzhou` is used.
    shared_ptr<string> syncRegionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
