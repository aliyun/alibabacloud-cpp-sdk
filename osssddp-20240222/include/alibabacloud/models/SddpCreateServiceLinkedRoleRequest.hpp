// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPCREATESERVICELINKEDROLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SDDPCREATESERVICELINKEDROLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpCreateServiceLinkedRoleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpCreateServiceLinkedRoleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Lang, lang_);
    };
    friend void from_json(const Darabonba::Json& j, SddpCreateServiceLinkedRoleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
    };
    SddpCreateServiceLinkedRoleRequest() = default ;
    SddpCreateServiceLinkedRoleRequest(const SddpCreateServiceLinkedRoleRequest &) = default ;
    SddpCreateServiceLinkedRoleRequest(SddpCreateServiceLinkedRoleRequest &&) = default ;
    SddpCreateServiceLinkedRoleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpCreateServiceLinkedRoleRequest() = default ;
    SddpCreateServiceLinkedRoleRequest& operator=(const SddpCreateServiceLinkedRoleRequest &) = default ;
    SddpCreateServiceLinkedRoleRequest& operator=(SddpCreateServiceLinkedRoleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lang_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SddpCreateServiceLinkedRoleRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


  protected:
    // The language of the localizable text in the response. Common values include zh_cn for Simplified Chinese and en_us for English.
    shared_ptr<string> lang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
