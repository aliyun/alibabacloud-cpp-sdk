// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYLANGFUSELOGINSETTINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYLANGFUSELOGINSETTINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Clickhouse20230522
{
namespace Models
{
  class ModifyLangfuseLoginSettingsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyLangfuseLoginSettingsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(DisableSignup, disableSignup_);
      DARABONBA_PTR_TO_JSON(DisableUsernamePassword, disableUsernamePassword_);
      DARABONBA_PTR_TO_JSON(LoginEndpointType, loginEndpointType_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyLangfuseLoginSettingsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(DisableSignup, disableSignup_);
      DARABONBA_PTR_FROM_JSON(DisableUsernamePassword, disableUsernamePassword_);
      DARABONBA_PTR_FROM_JSON(LoginEndpointType, loginEndpointType_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ModifyLangfuseLoginSettingsRequest() = default ;
    ModifyLangfuseLoginSettingsRequest(const ModifyLangfuseLoginSettingsRequest &) = default ;
    ModifyLangfuseLoginSettingsRequest(ModifyLangfuseLoginSettingsRequest &&) = default ;
    ModifyLangfuseLoginSettingsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyLangfuseLoginSettingsRequest() = default ;
    ModifyLangfuseLoginSettingsRequest& operator=(const ModifyLangfuseLoginSettingsRequest &) = default ;
    ModifyLangfuseLoginSettingsRequest& operator=(ModifyLangfuseLoginSettingsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->disableSignup_ == nullptr && this->disableUsernamePassword_ == nullptr && this->loginEndpointType_ == nullptr && this->regionId_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline ModifyLangfuseLoginSettingsRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // disableSignup Field Functions 
    bool hasDisableSignup() const { return this->disableSignup_ != nullptr;};
    void deleteDisableSignup() { this->disableSignup_ = nullptr;};
    inline bool getDisableSignup() const { DARABONBA_PTR_GET_DEFAULT(disableSignup_, false) };
    inline ModifyLangfuseLoginSettingsRequest& setDisableSignup(bool disableSignup) { DARABONBA_PTR_SET_VALUE(disableSignup_, disableSignup) };


    // disableUsernamePassword Field Functions 
    bool hasDisableUsernamePassword() const { return this->disableUsernamePassword_ != nullptr;};
    void deleteDisableUsernamePassword() { this->disableUsernamePassword_ = nullptr;};
    inline bool getDisableUsernamePassword() const { DARABONBA_PTR_GET_DEFAULT(disableUsernamePassword_, false) };
    inline ModifyLangfuseLoginSettingsRequest& setDisableUsernamePassword(bool disableUsernamePassword) { DARABONBA_PTR_SET_VALUE(disableUsernamePassword_, disableUsernamePassword) };


    // loginEndpointType Field Functions 
    bool hasLoginEndpointType() const { return this->loginEndpointType_ != nullptr;};
    void deleteLoginEndpointType() { this->loginEndpointType_ = nullptr;};
    inline string getLoginEndpointType() const { DARABONBA_PTR_GET_DEFAULT(loginEndpointType_, "") };
    inline ModifyLangfuseLoginSettingsRequest& setLoginEndpointType(string loginEndpointType) { DARABONBA_PTR_SET_VALUE(loginEndpointType_, loginEndpointType) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyLangfuseLoginSettingsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The Langfuse instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // Specifies whether to disable registration through the Langfuse UI. Valid values:
    // - true: Registration is disabled.
    // - false: Registration is allowed.
    // 
    // This parameter is required.
    shared_ptr<bool> disableSignup_ {};
    // Specifies whether to disable username and password logon. Valid values:
    // - true: Username and password logon is disabled.
    // - false: Username and password logon is allowed.
    // If username and password logon is disabled, users can log on only through SSO.
    // 
    // This parameter is required.
    shared_ptr<bool> disableUsernamePassword_ {};
    // The type of the logon endpoint. This parameter determines whether the SSO callback base URL uses a public endpoint or a VPC internal endpoint. Valid values:
    // - public: public network.
    // - vpc: VPC internal network.
    // The value is case-insensitive.
    // 
    // This parameter is required.
    shared_ptr<string> loginEndpointType_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Clickhouse20230522
#endif
