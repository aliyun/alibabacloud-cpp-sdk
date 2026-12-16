// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alikafka20190916
{
namespace Models
{
  class StartInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(CrossZone, crossZone_);
      DARABONBA_PTR_TO_JSON(DeployModule, deployModule_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(IsEipInner, isEipInner_);
      DARABONBA_PTR_TO_JSON(IsForceSelectedZones, isForceSelectedZones_);
      DARABONBA_PTR_TO_JSON(IsSetUserAndPassword, isSetUserAndPassword_);
      DARABONBA_PTR_TO_JSON(KMSKeyId, KMSKeyId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Notifier, notifier_);
      DARABONBA_PTR_TO_JSON(Password, password_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SecurityGroup, securityGroup_);
      DARABONBA_PTR_TO_JSON(SelectedZones, selectedZones_);
      DARABONBA_PTR_TO_JSON(ServiceVersion, serviceVersion_);
      DARABONBA_PTR_TO_JSON(UserPhoneNum, userPhoneNum_);
      DARABONBA_PTR_TO_JSON(Username, username_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, StartInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(CrossZone, crossZone_);
      DARABONBA_PTR_FROM_JSON(DeployModule, deployModule_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(IsEipInner, isEipInner_);
      DARABONBA_PTR_FROM_JSON(IsForceSelectedZones, isForceSelectedZones_);
      DARABONBA_PTR_FROM_JSON(IsSetUserAndPassword, isSetUserAndPassword_);
      DARABONBA_PTR_FROM_JSON(KMSKeyId, KMSKeyId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Notifier, notifier_);
      DARABONBA_PTR_FROM_JSON(Password, password_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SecurityGroup, securityGroup_);
      DARABONBA_PTR_FROM_JSON(SelectedZones, selectedZones_);
      DARABONBA_PTR_FROM_JSON(ServiceVersion, serviceVersion_);
      DARABONBA_PTR_FROM_JSON(UserPhoneNum, userPhoneNum_);
      DARABONBA_PTR_FROM_JSON(Username, username_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    StartInstanceRequest() = default ;
    StartInstanceRequest(const StartInstanceRequest &) = default ;
    StartInstanceRequest(StartInstanceRequest &&) = default ;
    StartInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartInstanceRequest() = default ;
    StartInstanceRequest& operator=(const StartInstanceRequest &) = default ;
    StartInstanceRequest& operator=(StartInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->crossZone_ == nullptr && this->deployModule_ == nullptr && this->instanceId_ == nullptr && this->isEipInner_ == nullptr && this->isForceSelectedZones_ == nullptr
        && this->isSetUserAndPassword_ == nullptr && this->KMSKeyId_ == nullptr && this->name_ == nullptr && this->notifier_ == nullptr && this->password_ == nullptr
        && this->regionId_ == nullptr && this->securityGroup_ == nullptr && this->selectedZones_ == nullptr && this->serviceVersion_ == nullptr && this->userPhoneNum_ == nullptr
        && this->username_ == nullptr && this->vSwitchId_ == nullptr && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr && this->zoneId_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
    inline StartInstanceRequest& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    // crossZone Field Functions 
    bool hasCrossZone() const { return this->crossZone_ != nullptr;};
    void deleteCrossZone() { this->crossZone_ = nullptr;};
    inline bool getCrossZone() const { DARABONBA_PTR_GET_DEFAULT(crossZone_, false) };
    inline StartInstanceRequest& setCrossZone(bool crossZone) { DARABONBA_PTR_SET_VALUE(crossZone_, crossZone) };


    // deployModule Field Functions 
    bool hasDeployModule() const { return this->deployModule_ != nullptr;};
    void deleteDeployModule() { this->deployModule_ = nullptr;};
    inline string getDeployModule() const { DARABONBA_PTR_GET_DEFAULT(deployModule_, "") };
    inline StartInstanceRequest& setDeployModule(string deployModule) { DARABONBA_PTR_SET_VALUE(deployModule_, deployModule) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline StartInstanceRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // isEipInner Field Functions 
    bool hasIsEipInner() const { return this->isEipInner_ != nullptr;};
    void deleteIsEipInner() { this->isEipInner_ = nullptr;};
    inline bool getIsEipInner() const { DARABONBA_PTR_GET_DEFAULT(isEipInner_, false) };
    inline StartInstanceRequest& setIsEipInner(bool isEipInner) { DARABONBA_PTR_SET_VALUE(isEipInner_, isEipInner) };


    // isForceSelectedZones Field Functions 
    bool hasIsForceSelectedZones() const { return this->isForceSelectedZones_ != nullptr;};
    void deleteIsForceSelectedZones() { this->isForceSelectedZones_ = nullptr;};
    inline bool getIsForceSelectedZones() const { DARABONBA_PTR_GET_DEFAULT(isForceSelectedZones_, false) };
    inline StartInstanceRequest& setIsForceSelectedZones(bool isForceSelectedZones) { DARABONBA_PTR_SET_VALUE(isForceSelectedZones_, isForceSelectedZones) };


    // isSetUserAndPassword Field Functions 
    bool hasIsSetUserAndPassword() const { return this->isSetUserAndPassword_ != nullptr;};
    void deleteIsSetUserAndPassword() { this->isSetUserAndPassword_ = nullptr;};
    inline bool getIsSetUserAndPassword() const { DARABONBA_PTR_GET_DEFAULT(isSetUserAndPassword_, false) };
    inline StartInstanceRequest& setIsSetUserAndPassword(bool isSetUserAndPassword) { DARABONBA_PTR_SET_VALUE(isSetUserAndPassword_, isSetUserAndPassword) };


    // KMSKeyId Field Functions 
    bool hasKMSKeyId() const { return this->KMSKeyId_ != nullptr;};
    void deleteKMSKeyId() { this->KMSKeyId_ = nullptr;};
    inline string getKMSKeyId() const { DARABONBA_PTR_GET_DEFAULT(KMSKeyId_, "") };
    inline StartInstanceRequest& setKMSKeyId(string KMSKeyId) { DARABONBA_PTR_SET_VALUE(KMSKeyId_, KMSKeyId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline StartInstanceRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // notifier Field Functions 
    bool hasNotifier() const { return this->notifier_ != nullptr;};
    void deleteNotifier() { this->notifier_ = nullptr;};
    inline string getNotifier() const { DARABONBA_PTR_GET_DEFAULT(notifier_, "") };
    inline StartInstanceRequest& setNotifier(string notifier) { DARABONBA_PTR_SET_VALUE(notifier_, notifier) };


    // password Field Functions 
    bool hasPassword() const { return this->password_ != nullptr;};
    void deletePassword() { this->password_ = nullptr;};
    inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
    inline StartInstanceRequest& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline StartInstanceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // securityGroup Field Functions 
    bool hasSecurityGroup() const { return this->securityGroup_ != nullptr;};
    void deleteSecurityGroup() { this->securityGroup_ = nullptr;};
    inline string getSecurityGroup() const { DARABONBA_PTR_GET_DEFAULT(securityGroup_, "") };
    inline StartInstanceRequest& setSecurityGroup(string securityGroup) { DARABONBA_PTR_SET_VALUE(securityGroup_, securityGroup) };


    // selectedZones Field Functions 
    bool hasSelectedZones() const { return this->selectedZones_ != nullptr;};
    void deleteSelectedZones() { this->selectedZones_ = nullptr;};
    inline string getSelectedZones() const { DARABONBA_PTR_GET_DEFAULT(selectedZones_, "") };
    inline StartInstanceRequest& setSelectedZones(string selectedZones) { DARABONBA_PTR_SET_VALUE(selectedZones_, selectedZones) };


    // serviceVersion Field Functions 
    bool hasServiceVersion() const { return this->serviceVersion_ != nullptr;};
    void deleteServiceVersion() { this->serviceVersion_ = nullptr;};
    inline string getServiceVersion() const { DARABONBA_PTR_GET_DEFAULT(serviceVersion_, "") };
    inline StartInstanceRequest& setServiceVersion(string serviceVersion) { DARABONBA_PTR_SET_VALUE(serviceVersion_, serviceVersion) };


    // userPhoneNum Field Functions 
    bool hasUserPhoneNum() const { return this->userPhoneNum_ != nullptr;};
    void deleteUserPhoneNum() { this->userPhoneNum_ = nullptr;};
    inline string getUserPhoneNum() const { DARABONBA_PTR_GET_DEFAULT(userPhoneNum_, "") };
    inline StartInstanceRequest& setUserPhoneNum(string userPhoneNum) { DARABONBA_PTR_SET_VALUE(userPhoneNum_, userPhoneNum) };


    // username Field Functions 
    bool hasUsername() const { return this->username_ != nullptr;};
    void deleteUsername() { this->username_ = nullptr;};
    inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
    inline StartInstanceRequest& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline StartInstanceRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // vSwitchIds Field Functions 
    bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
    void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
    inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
    inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
    inline StartInstanceRequest& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
    inline StartInstanceRequest& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline StartInstanceRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline StartInstanceRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // The initial configuration of the ApsaraMQ for Kafka MSMQ instance for the deployment. The configuration information must be a valid JSON character string. If you do not specify this parameter, it is left empty by default.
    // > 
    // >- Confluent instances do not support specifying the Config parameter during deployment.
    // > - The enable.acl configuration is not supported for instance versions earlier than 2.2.0. Only Professional Edition and Serverless instances support enabling access control lists (ACLs).
    // 
    // The **Config** parameter currently supports the following parameter settings for reserved instances:
    // - **enable.vpc_sasl_ssl**
    // - **enable.acl**
    // - **kafka.log.retention.hours**
    // - **kafka.message.max.bytes**
    // - **kafka.offsets.retention.minutes**
    // 
    // The **Config** parameter currently supports the following parameter settings for serverless instances:
    // - **enable.vpc_sasl_ssl**
    // - **enable.acl**
    // - **log.retention.hours**
    // - **offsets.retention.minutes**
    // - **message.max.bytes**
    // - **auto.create.topics.enable**
    // - **num.partitions**
    // 
    // <props="china">[For the metric description, see](https://www.alibabacloud.com/help/en/apsaramq-for-kafka/cloud-message-queue-for-kafka/developer-reference/api-alikafka-2019-09-16-updateinstanceconfig)
    // 
    // 
    // 
    // 
    // <props="intl">[For the metric description, see](https://www.alibabacloud.com/help/zh/apsaramq-for-kafka/cloud-message-queue-for-kafka/developer-reference/api-alikafka-2019-09-16-updateinstanceconfig?spm=a2c63.p38356.0.i1)
    shared_ptr<string> config_ {};
    // Specifies whether to deploy the instance across active zones. Valid values:
    // 
    // - **true**: Deployment across active zones is required.
    // 
    // - **false**: Deployment across active zones is not required.
    // 
    // Default value: true.
    shared_ptr<bool> crossZone_ {};
    // The deployment mode. This parameter is required for reserved instances and optional for serverless instances and Confluent instances. Valid values:
    // 
    // - **vpc**: VPC-connected instance
    // 
    // - **eip**: Internet- and VPC-connected instance
    // 
    // The deployment mode of the instance must match its type. For a VPC-connected instance, set this parameter to **vpc**. For an Internet- and VPC-connected instance, set this parameter to **eip**.
    shared_ptr<string> deployModule_ {};
    // The ID of the instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // Specifies whether the instance supports elastic IP addresses (EIPs). Valid values:
    // 
    // - **true**: The instance is an Internet- and VPC-connected instance.
    // 
    // - **false**: The instance is a VPC-connected instance.
    // 
    // The value of this parameter must match the instance type. For example, if the instance is a VPC-connected instance, you must set this parameter to **false**.
    shared_ptr<bool> isEipInner_ {};
    // Specifies whether to forcibly deploy the instance in the selected zones.
    shared_ptr<bool> isForceSelectedZones_ {};
    // Specifies whether to set a new username and password. Valid values:
    // 
    // - **true**: Sets a new username and password.
    // 
    // - **false**: Does not set a new username and password.
    // 
    // This parameter is supported only for Internet- and VPC-connected instances.
    shared_ptr<bool> isSetUserAndPassword_ {};
    // The ID of the key used for cloud disk encryption in the same region. You can view the key ID in the [Key Management Service (KMS) console](https://kms.console.aliyun.com/?spm=a2c4g.11186623.2.5.336745b8hfiU21) or create a new key. For more information, see [Manage keys](https://help.aliyun.com/document_detail/181610.html).
    // 
    // Specifying this parameter enables instance encryption, which cannot be shutdown after it is enabled. When you invoke this operation, the system checks whether the service-linked associate role AliyunServiceRoleForAlikafkaInstanceEncryption is created. If not, the system performs automatic creation of the service-linked associate role. For more information, see [Service-linked roles](https://help.aliyun.com/document_detail/190460.html).
    // 
    // > 
    // >- Serverless instances do not support specifying the KMSKeyId parameter during deployment.
    shared_ptr<string> KMSKeyId_ {};
    // The name of the instance.
    // 
    // This parameter is not supported for serverless instances and Confluent instances.
    // 
    // > If you specify this parameter, make sure that the name is unique within the region.
    shared_ptr<string> name_ {};
    // The alert contact.
    shared_ptr<string> notifier_ {};
    // The password.
    // 
    // - For reserved instances and serverless instances, this parameter is supported only for Internet- and VPC-connected instances.
    // 
    // - For Confluent instances, this parameter is required. The password must be 8 to 32 characters in length and contain at least three of the following character types: uppercase letters, lowercase letters, digits, and special characters. The supported special characters are !@#$%^&*()_+-=.
    shared_ptr<string> password_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The security group of the instance.
    // 
    // If you do not specify this parameter, the ApsaraMQ for Kafka message queue (MSMQ) automatically configures a security group for your instance. If you want to specify this parameter, you must first create a security group for the instance. For more information, see [Create a security group](https://help.aliyun.com/document_detail/25468.html).
    shared_ptr<string> securityGroup_ {};
    // The two-dimensional array of candidate primary zones and secondary zones for deployment. Custom codes (`zone{zone}`) and standard codes (`cn-RegionID-{zone}`) are supported.
    // 
    // - If you want cross-zone deployment (isCrossZone=true) and the candidate primary zones are active zone H or active zone F, and the candidate secondary zone is active zone K, you can pass `[[\"zoneh\",\"zonef\"],[\"zonek\"]]` as the parameter by using custom codes in the Settings.
    //   > If you specify multiple active zones for the primary or secondary zone, the system randomly selects one zone from the specified zones without priority. For example, if you pass `[[\"zoneh\",\"zonef\"],[\"zonek\"]]`, the final primary zone is active zone H or active zone F, and the secondary zone is active zone K.
    // 
    // - If you do not want cross-zone deployment (isCrossZone=false) and want to deploy the instance in active zone K, you can pass `[[\"zonek\"],[]]` as the parameter by using custom codes. Note that you must still pass two arrays, and the second array for the candidate secondary zones is left empty as `[]`.
    // 
    // 
    // > Relationship between the SelectedZones and VSwitchIds parameters for reserved instances
    // >- If you only configure Settings for VSwitchIds and do not specify SelectedZones, the system preferentially selects the zones corresponding to the vSwitches specified by VSwitchIds.
    shared_ptr<string> selectedZones_ {};
    // The version of the ApsaraMQ for Kafka MSMQ message service to be deployed.
    // 
    // - For reserved instances, valid values are 2.2.0 and 2.6.2.
    // 
    // - For serverless instances, the valid value is 3.3.1.
    // 
    // - For Confluent instances, the valid value is 7.4.0.
    // 
    // Default value:
    // 
    // - Reserved instance edition: 2.2.0
    // 
    // - Serverless instance edition: 3.3.1
    // 
    // - Confluent instance edition: 7.4.0
    shared_ptr<string> serviceVersion_ {};
    // The mobile phone number of the alert contact.
    shared_ptr<string> userPhoneNum_ {};
    // The username.
    // 
    // - For reserved instances and serverless instances, this parameter is supported only for Internet- and VPC-connected instances.
    // 
    // - For Confluent instances, you can only specify root or leave this parameter empty.
    // 
    // Default value: username for reserved instances and serverless instances, and root for Confluent instances.
    shared_ptr<string> username_ {};
    // The ID of the vSwitch in which the instance is deployed.
    // 
    // This parameter is required.
    shared_ptr<string> vSwitchId_ {};
    // The list of vSwitch IDs for the instance deployment. This parameter is required for reserved instances and serverless instances. Confluent instances support this parameter. You must specify at least one of VSwitchIds and VSwitchId. If both are specified, VSwitchIds takes precedence.
    shared_ptr<vector<string>> vSwitchIds_ {};
    // The ID of the VPC in which the instance is deployed.
    // 
    // This parameter is required.
    shared_ptr<string> vpcId_ {};
    // The ID of the zone in which the instance is deployed.
    // 
    // - The value must be the zone ID of the vSwitch.
    // 
    // - The format can be zoneX or RegionId-X. For example, you can set this parameter to zonea or cn-hangzhou-k.
    // 
    // > If the specified zone does not have sufficient resources, the instance may be deployed in another zone.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alikafka20190916
#endif
