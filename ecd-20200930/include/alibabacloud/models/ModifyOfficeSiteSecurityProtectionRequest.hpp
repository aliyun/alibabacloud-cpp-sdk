// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYOFFICESITESECURITYPROTECTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYOFFICESITESECURITYPROTECTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class ModifyOfficeSiteSecurityProtectionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyOfficeSiteSecurityProtectionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OfficeSiteIds, officeSiteIds_);
      DARABONBA_PTR_TO_JSON(SecurityProtection, securityProtection_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyOfficeSiteSecurityProtectionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OfficeSiteIds, officeSiteIds_);
      DARABONBA_PTR_FROM_JSON(SecurityProtection, securityProtection_);
    };
    ModifyOfficeSiteSecurityProtectionRequest() = default ;
    ModifyOfficeSiteSecurityProtectionRequest(const ModifyOfficeSiteSecurityProtectionRequest &) = default ;
    ModifyOfficeSiteSecurityProtectionRequest(ModifyOfficeSiteSecurityProtectionRequest &&) = default ;
    ModifyOfficeSiteSecurityProtectionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyOfficeSiteSecurityProtectionRequest() = default ;
    ModifyOfficeSiteSecurityProtectionRequest& operator=(const ModifyOfficeSiteSecurityProtectionRequest &) = default ;
    ModifyOfficeSiteSecurityProtectionRequest& operator=(ModifyOfficeSiteSecurityProtectionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->officeSiteIds_ == nullptr
        && this->securityProtection_ == nullptr; };
    // officeSiteIds Field Functions 
    bool hasOfficeSiteIds() const { return this->officeSiteIds_ != nullptr;};
    void deleteOfficeSiteIds() { this->officeSiteIds_ = nullptr;};
    inline const vector<string> & getOfficeSiteIds() const { DARABONBA_PTR_GET_CONST(officeSiteIds_, vector<string>) };
    inline vector<string> getOfficeSiteIds() { DARABONBA_PTR_GET(officeSiteIds_, vector<string>) };
    inline ModifyOfficeSiteSecurityProtectionRequest& setOfficeSiteIds(const vector<string> & officeSiteIds) { DARABONBA_PTR_SET_VALUE(officeSiteIds_, officeSiteIds) };
    inline ModifyOfficeSiteSecurityProtectionRequest& setOfficeSiteIds(vector<string> && officeSiteIds) { DARABONBA_PTR_SET_RVALUE(officeSiteIds_, officeSiteIds) };


    // securityProtection Field Functions 
    bool hasSecurityProtection() const { return this->securityProtection_ != nullptr;};
    void deleteSecurityProtection() { this->securityProtection_ = nullptr;};
    inline string getSecurityProtection() const { DARABONBA_PTR_GET_DEFAULT(securityProtection_, "") };
    inline ModifyOfficeSiteSecurityProtectionRequest& setSecurityProtection(string securityProtection) { DARABONBA_PTR_SET_VALUE(securityProtection_, securityProtection) };


  protected:
    // The list of office network IDs.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> officeSiteIds_ {};
    // The Network Security Protection Settings for the office network.
    // 
    // This parameter is required.
    shared_ptr<string> securityProtection_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
