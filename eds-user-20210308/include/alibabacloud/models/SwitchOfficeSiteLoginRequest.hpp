// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SWITCHOFFICESITELOGINREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SWITCHOFFICESITELOGINREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class SwitchOfficeSiteLoginRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SwitchOfficeSiteLoginRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(Enabled, enabled_);
    };
    friend void from_json(const Darabonba::Json& j, SwitchOfficeSiteLoginRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
    };
    SwitchOfficeSiteLoginRequest() = default ;
    SwitchOfficeSiteLoginRequest(const SwitchOfficeSiteLoginRequest &) = default ;
    SwitchOfficeSiteLoginRequest(SwitchOfficeSiteLoginRequest &&) = default ;
    SwitchOfficeSiteLoginRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SwitchOfficeSiteLoginRequest() = default ;
    SwitchOfficeSiteLoginRequest& operator=(const SwitchOfficeSiteLoginRequest &) = default ;
    SwitchOfficeSiteLoginRequest& operator=(SwitchOfficeSiteLoginRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->enabled_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline SwitchOfficeSiteLoginRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline SwitchOfficeSiteLoginRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // Specifies whether to enable the workspace logon feature.
    shared_ptr<bool> enabled_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
