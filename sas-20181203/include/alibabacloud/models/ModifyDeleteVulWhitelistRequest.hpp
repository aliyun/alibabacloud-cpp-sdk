// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDELETEVULWHITELISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDELETEVULWHITELISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyDeleteVulWhitelistRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDeleteVulWhitelistRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Whitelist, whitelist_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDeleteVulWhitelistRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Whitelist, whitelist_);
    };
    ModifyDeleteVulWhitelistRequest() = default ;
    ModifyDeleteVulWhitelistRequest(const ModifyDeleteVulWhitelistRequest &) = default ;
    ModifyDeleteVulWhitelistRequest(ModifyDeleteVulWhitelistRequest &&) = default ;
    ModifyDeleteVulWhitelistRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDeleteVulWhitelistRequest() = default ;
    ModifyDeleteVulWhitelistRequest& operator=(const ModifyDeleteVulWhitelistRequest &) = default ;
    ModifyDeleteVulWhitelistRequest& operator=(ModifyDeleteVulWhitelistRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->whitelist_ == nullptr; };
    // whitelist Field Functions 
    bool hasWhitelist() const { return this->whitelist_ != nullptr;};
    void deleteWhitelist() { this->whitelist_ = nullptr;};
    inline string getWhitelist() const { DARABONBA_PTR_GET_DEFAULT(whitelist_, "") };
    inline ModifyDeleteVulWhitelistRequest& setWhitelist(string whitelist) { DARABONBA_PTR_SET_VALUE(whitelist_, whitelist) };


  protected:
    // The vulnerability whitelist entries to remove. The value of this parameter is in JSON format.
    shared_ptr<string> whitelist_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
