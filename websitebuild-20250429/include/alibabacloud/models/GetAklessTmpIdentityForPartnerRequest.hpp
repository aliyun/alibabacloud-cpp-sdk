// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAKLESSTMPIDENTITYFORPARTNERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAKLESSTMPIDENTITYFORPARTNERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GetAklessTmpIdentityForPartnerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAklessTmpIdentityForPartnerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppCode, appCode_);
      DARABONBA_PTR_TO_JSON(RoleCode, roleCode_);
    };
    friend void from_json(const Darabonba::Json& j, GetAklessTmpIdentityForPartnerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppCode, appCode_);
      DARABONBA_PTR_FROM_JSON(RoleCode, roleCode_);
    };
    GetAklessTmpIdentityForPartnerRequest() = default ;
    GetAklessTmpIdentityForPartnerRequest(const GetAklessTmpIdentityForPartnerRequest &) = default ;
    GetAklessTmpIdentityForPartnerRequest(GetAklessTmpIdentityForPartnerRequest &&) = default ;
    GetAklessTmpIdentityForPartnerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAklessTmpIdentityForPartnerRequest() = default ;
    GetAklessTmpIdentityForPartnerRequest& operator=(const GetAklessTmpIdentityForPartnerRequest &) = default ;
    GetAklessTmpIdentityForPartnerRequest& operator=(GetAklessTmpIdentityForPartnerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appCode_ == nullptr
        && this->roleCode_ == nullptr; };
    // appCode Field Functions 
    bool hasAppCode() const { return this->appCode_ != nullptr;};
    void deleteAppCode() { this->appCode_ = nullptr;};
    inline string getAppCode() const { DARABONBA_PTR_GET_DEFAULT(appCode_, "") };
    inline GetAklessTmpIdentityForPartnerRequest& setAppCode(string appCode) { DARABONBA_PTR_SET_VALUE(appCode_, appCode) };


    // roleCode Field Functions 
    bool hasRoleCode() const { return this->roleCode_ != nullptr;};
    void deleteRoleCode() { this->roleCode_ = nullptr;};
    inline string getRoleCode() const { DARABONBA_PTR_GET_DEFAULT(roleCode_, "") };
    inline GetAklessTmpIdentityForPartnerRequest& setRoleCode(string roleCode) { DARABONBA_PTR_SET_VALUE(roleCode_, roleCode) };


  protected:
    // The source system code, which can be omitted. This field is reserved for future extensions. Currently, the credential retrieval role is selected based on RoleCode.
    shared_ptr<string> appCode_ {};
    // The zero-trust role code, which is case-sensitive. The default code ai-website-clouddream-oem corresponds to the OEM role, and ai-website-clouddream-oem-provider corresponds to the OEM service provider role. Specify one code per request.
    // 
    // This parameter is required.
    shared_ptr<string> roleCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
