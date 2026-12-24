// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETALERTRULETEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETALERTRULETEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetAlertRuleTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, GetAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(uuid, uuid_);
    };
    GetAlertRuleTemplateRequest() = default ;
    GetAlertRuleTemplateRequest(const GetAlertRuleTemplateRequest &) = default ;
    GetAlertRuleTemplateRequest(GetAlertRuleTemplateRequest &&) = default ;
    GetAlertRuleTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAlertRuleTemplateRequest() = default ;
    GetAlertRuleTemplateRequest& operator=(const GetAlertRuleTemplateRequest &) = default ;
    GetAlertRuleTemplateRequest& operator=(GetAlertRuleTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->id_ == nullptr
        && this->lang_ == nullptr && this->uuid_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline GetAlertRuleTemplateRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline GetAlertRuleTemplateRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline GetAlertRuleTemplateRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // The numeric ID of the alert rule template. The value must be an integer greater than 0. You must specify at least one of id and uuid. If both are specified and uuid is not empty, the query is performed based on uuid.
    shared_ptr<int64_t> id_ {};
    // The language identifier. This parameter is optional. The language of the returned content is based on the text stored in the template.
    shared_ptr<string> lang_ {};
    // The unique identifier of the alert rule template, which corresponds to the returned data.uuid. You must specify at least one of id and uuid. If both are specified and uuid is not empty, the query is performed based on uuid.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
