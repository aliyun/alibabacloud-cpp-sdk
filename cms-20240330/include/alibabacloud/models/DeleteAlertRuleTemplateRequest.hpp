// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEALERTRULETEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEALERTRULETEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteAlertRuleTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(forceDelete, forceDelete_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(forceDelete, forceDelete_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(uuid, uuid_);
    };
    DeleteAlertRuleTemplateRequest() = default ;
    DeleteAlertRuleTemplateRequest(const DeleteAlertRuleTemplateRequest &) = default ;
    DeleteAlertRuleTemplateRequest(DeleteAlertRuleTemplateRequest &&) = default ;
    DeleteAlertRuleTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAlertRuleTemplateRequest() = default ;
    DeleteAlertRuleTemplateRequest& operator=(const DeleteAlertRuleTemplateRequest &) = default ;
    DeleteAlertRuleTemplateRequest& operator=(DeleteAlertRuleTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->forceDelete_ == nullptr
        && this->id_ == nullptr && this->lang_ == nullptr && this->uuid_ == nullptr; };
    // forceDelete Field Functions 
    bool hasForceDelete() const { return this->forceDelete_ != nullptr;};
    void deleteForceDelete() { this->forceDelete_ = nullptr;};
    inline string getForceDelete() const { DARABONBA_PTR_GET_DEFAULT(forceDelete_, "") };
    inline DeleteAlertRuleTemplateRequest& setForceDelete(string forceDelete) { DARABONBA_PTR_SET_VALUE(forceDelete_, forceDelete) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline DeleteAlertRuleTemplateRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DeleteAlertRuleTemplateRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline DeleteAlertRuleTemplateRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // Specifies whether to force delete the custom alert rule template. If this parameter is set to `false`, the deletion is blocked if alert rule application records exist. If this parameter is set to `true`, this restriction is bypassed.
    shared_ptr<string> forceDelete_ {};
    // The primary key ID of the custom alert rule template to be deleted. The value must be a positive integer.
    shared_ptr<int64_t> id_ {};
    // The business source (monitoring type). Valid values:
    // - CI: CloudInsight.
    // - CMS_ENT: Hybrid Cloud Monitoring.
    shared_ptr<string> lang_ {};
    // The template UUID.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
