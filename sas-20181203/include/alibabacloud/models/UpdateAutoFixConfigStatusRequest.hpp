// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAUTOFIXCONFIGSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAUTOFIXCONFIGSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdateAutoFixConfigStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAutoFixConfigStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConfigId, configId_);
      DARABONBA_PTR_TO_JSON(Enable, enable_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAutoFixConfigStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
      DARABONBA_PTR_FROM_JSON(Enable, enable_);
    };
    UpdateAutoFixConfigStatusRequest() = default ;
    UpdateAutoFixConfigStatusRequest(const UpdateAutoFixConfigStatusRequest &) = default ;
    UpdateAutoFixConfigStatusRequest(UpdateAutoFixConfigStatusRequest &&) = default ;
    UpdateAutoFixConfigStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAutoFixConfigStatusRequest() = default ;
    UpdateAutoFixConfigStatusRequest& operator=(const UpdateAutoFixConfigStatusRequest &) = default ;
    UpdateAutoFixConfigStatusRequest& operator=(UpdateAutoFixConfigStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->configId_ == nullptr
        && this->enable_ == nullptr; };
    // configId Field Functions 
    bool hasConfigId() const { return this->configId_ != nullptr;};
    void deleteConfigId() { this->configId_ = nullptr;};
    inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
    inline UpdateAutoFixConfigStatusRequest& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline int32_t getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, 0) };
    inline UpdateAutoFixConfigStatusRequest& setEnable(int32_t enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


  protected:
    // The resource ID (UUID string) of the automatic fix configuration. You can obtain this ID from the return value after a successful call to AddOrUpdateAutoFixConfig. If the configuration does not exist, the configNotExist error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> configId_ {};
    // Specifies whether to enable the automatic fix configuration. Valid values:
    // - **0**: Disabled.
    // - **1**: Enabled.
    // 
    // This parameter is required.
    shared_ptr<int32_t> enable_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
