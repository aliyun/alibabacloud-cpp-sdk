// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEALERTRULETEMPLATEARMSSYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEALERTRULETEMPLATEARMSSYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateAlertRuleTemplateArmsSyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAlertRuleTemplateArmsSyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(syncRegionId, syncRegionId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAlertRuleTemplateArmsSyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(syncRegionId, syncRegionId_);
    };
    UpdateAlertRuleTemplateArmsSyncRequest() = default ;
    UpdateAlertRuleTemplateArmsSyncRequest(const UpdateAlertRuleTemplateArmsSyncRequest &) = default ;
    UpdateAlertRuleTemplateArmsSyncRequest(UpdateAlertRuleTemplateArmsSyncRequest &&) = default ;
    UpdateAlertRuleTemplateArmsSyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAlertRuleTemplateArmsSyncRequest() = default ;
    UpdateAlertRuleTemplateArmsSyncRequest& operator=(const UpdateAlertRuleTemplateArmsSyncRequest &) = default ;
    UpdateAlertRuleTemplateArmsSyncRequest& operator=(UpdateAlertRuleTemplateArmsSyncRequest &&) = default ;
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
    inline UpdateAlertRuleTemplateArmsSyncRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // syncRegionId Field Functions 
    bool hasSyncRegionId() const { return this->syncRegionId_ != nullptr;};
    void deleteSyncRegionId() { this->syncRegionId_ = nullptr;};
    inline string getSyncRegionId() const { DARABONBA_PTR_GET_DEFAULT(syncRegionId_, "") };
    inline UpdateAlertRuleTemplateArmsSyncRequest& setSyncRegionId(string syncRegionId) { DARABONBA_PTR_SET_VALUE(syncRegionId_, syncRegionId) };


  protected:
    // The business source (monitoring type). Valid values:
    // - CI: CloudInsight.
    // - CMS_ENT: Hybrid Cloud Monitoring.
    shared_ptr<string> lang_ {};
    // The region ID used to synchronize ARMS alert rule templates.
    shared_ptr<string> syncRegionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
