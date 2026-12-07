// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VODPACKAGINGCONFIGURATION_HPP_
#define ALIBABACLOUD_MODELS_VODPACKAGINGCONFIGURATION_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/VodPackagingConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class VodPackagingConfiguration : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VodPackagingConfiguration& obj) { 
      DARABONBA_PTR_TO_JSON(ConfigurationName, configurationName_);
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(GroupName, groupName_);
      DARABONBA_PTR_TO_JSON(PackageConfig, packageConfig_);
      DARABONBA_PTR_TO_JSON(Protocol, protocol_);
    };
    friend void from_json(const Darabonba::Json& j, VodPackagingConfiguration& obj) { 
      DARABONBA_PTR_FROM_JSON(ConfigurationName, configurationName_);
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(GroupName, groupName_);
      DARABONBA_PTR_FROM_JSON(PackageConfig, packageConfig_);
      DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
    };
    VodPackagingConfiguration() = default ;
    VodPackagingConfiguration(const VodPackagingConfiguration &) = default ;
    VodPackagingConfiguration(VodPackagingConfiguration &&) = default ;
    VodPackagingConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VodPackagingConfiguration() = default ;
    VodPackagingConfiguration& operator=(const VodPackagingConfiguration &) = default ;
    VodPackagingConfiguration& operator=(VodPackagingConfiguration &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->configurationName_ == nullptr
        && this->createTime_ == nullptr && this->description_ == nullptr && this->groupName_ == nullptr && this->packageConfig_ == nullptr && this->protocol_ == nullptr; };
    // configurationName Field Functions 
    bool hasConfigurationName() const { return this->configurationName_ != nullptr;};
    void deleteConfigurationName() { this->configurationName_ = nullptr;};
    inline string getConfigurationName() const { DARABONBA_PTR_GET_DEFAULT(configurationName_, "") };
    inline VodPackagingConfiguration& setConfigurationName(string configurationName) { DARABONBA_PTR_SET_VALUE(configurationName_, configurationName) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline VodPackagingConfiguration& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline VodPackagingConfiguration& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // groupName Field Functions 
    bool hasGroupName() const { return this->groupName_ != nullptr;};
    void deleteGroupName() { this->groupName_ = nullptr;};
    inline string getGroupName() const { DARABONBA_PTR_GET_DEFAULT(groupName_, "") };
    inline VodPackagingConfiguration& setGroupName(string groupName) { DARABONBA_PTR_SET_VALUE(groupName_, groupName) };


    // packageConfig Field Functions 
    bool hasPackageConfig() const { return this->packageConfig_ != nullptr;};
    void deletePackageConfig() { this->packageConfig_ = nullptr;};
    inline const VodPackagingConfig & getPackageConfig() const { DARABONBA_PTR_GET_CONST(packageConfig_, VodPackagingConfig) };
    inline VodPackagingConfig getPackageConfig() { DARABONBA_PTR_GET(packageConfig_, VodPackagingConfig) };
    inline VodPackagingConfiguration& setPackageConfig(const VodPackagingConfig & packageConfig) { DARABONBA_PTR_SET_VALUE(packageConfig_, packageConfig) };
    inline VodPackagingConfiguration& setPackageConfig(VodPackagingConfig && packageConfig) { DARABONBA_PTR_SET_RVALUE(packageConfig_, packageConfig) };


    // protocol Field Functions 
    bool hasProtocol() const { return this->protocol_ != nullptr;};
    void deleteProtocol() { this->protocol_ = nullptr;};
    inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
    inline VodPackagingConfiguration& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


  protected:
    // The name of the packaging configuration. The name must be unique per user, can be up to 128 characters in length, and must be in the `[A-Za-z0-9_-]+` format.
    shared_ptr<string> configurationName_ {};
    // The time when the configuration was created. This value is returned by the service.
    shared_ptr<string> createTime_ {};
    // The description of the packaging configuration, which specifies the protocol, segment, or business purpose.
    shared_ptr<string> description_ {};
    // The name of the packaging group to which the configuration belongs. It can be up to 128 characters in length and must be in the `[A-Za-z0-9_-]+` format.
    shared_ptr<string> groupName_ {};
    // The specific packaging parameters of the `VodPackagingConfig` type.
    shared_ptr<VodPackagingConfig> packageConfig_ {};
    // The packaging type. Valid values:
    // - HLS: HLS protocol playback format.
    // - HLS_CMAF: CMAF playback format for the HLS protocol.
    // - DASH: DASH protocol playback format.
    shared_ptr<string> protocol_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
