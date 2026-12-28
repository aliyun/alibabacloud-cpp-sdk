// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESITEMONITORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESITEMONITORREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateSiteMonitorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSiteMonitorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(address, address_);
      DARABONBA_PTR_TO_JSON(agentGroup, agentGroup_);
      DARABONBA_PTR_TO_JSON(customSchedule, customSchedule_);
      DARABONBA_PTR_TO_JSON(interval, interval_);
      DARABONBA_PTR_TO_JSON(intervalUnit, intervalUnit_);
      DARABONBA_PTR_TO_JSON(ispCities, ispCities_);
      DARABONBA_PTR_TO_JSON(option, option_);
      DARABONBA_PTR_TO_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(tags, tags_);
      DARABONBA_PTR_TO_JSON(taskLabels, taskLabels_);
      DARABONBA_PTR_TO_JSON(taskName, taskName_);
      DARABONBA_PTR_TO_JSON(taskType, taskType_);
      DARABONBA_PTR_TO_JSON(vpcConfig, vpcConfig_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSiteMonitorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(address, address_);
      DARABONBA_PTR_FROM_JSON(agentGroup, agentGroup_);
      DARABONBA_PTR_FROM_JSON(customSchedule, customSchedule_);
      DARABONBA_PTR_FROM_JSON(interval, interval_);
      DARABONBA_PTR_FROM_JSON(intervalUnit, intervalUnit_);
      DARABONBA_PTR_FROM_JSON(ispCities, ispCities_);
      DARABONBA_PTR_FROM_JSON(option, option_);
      DARABONBA_PTR_FROM_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(tags, tags_);
      DARABONBA_PTR_FROM_JSON(taskLabels, taskLabels_);
      DARABONBA_PTR_FROM_JSON(taskName, taskName_);
      DARABONBA_PTR_FROM_JSON(taskType, taskType_);
      DARABONBA_PTR_FROM_JSON(vpcConfig, vpcConfig_);
    };
    CreateSiteMonitorRequest() = default ;
    CreateSiteMonitorRequest(const CreateSiteMonitorRequest &) = default ;
    CreateSiteMonitorRequest(CreateSiteMonitorRequest &&) = default ;
    CreateSiteMonitorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSiteMonitorRequest() = default ;
    CreateSiteMonitorRequest& operator=(const CreateSiteMonitorRequest &) = default ;
    CreateSiteMonitorRequest& operator=(CreateSiteMonitorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class VpcConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const VpcConfig& obj) { 
        DARABONBA_PTR_TO_JSON(region, region_);
        DARABONBA_PTR_TO_JSON(securityGroupId, securityGroupId_);
        DARABONBA_PTR_TO_JSON(vpcId, vpcId_);
        DARABONBA_PTR_TO_JSON(vswitchId, vswitchId_);
      };
      friend void from_json(const Darabonba::Json& j, VpcConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(region, region_);
        DARABONBA_PTR_FROM_JSON(securityGroupId, securityGroupId_);
        DARABONBA_PTR_FROM_JSON(vpcId, vpcId_);
        DARABONBA_PTR_FROM_JSON(vswitchId, vswitchId_);
      };
      VpcConfig() = default ;
      VpcConfig(const VpcConfig &) = default ;
      VpcConfig(VpcConfig &&) = default ;
      VpcConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~VpcConfig() = default ;
      VpcConfig& operator=(const VpcConfig &) = default ;
      VpcConfig& operator=(VpcConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->region_ == nullptr
        && this->securityGroupId_ == nullptr && this->vpcId_ == nullptr && this->vswitchId_ == nullptr; };
      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline VpcConfig& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // securityGroupId Field Functions 
      bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
      void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
      inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
      inline VpcConfig& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline VpcConfig& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      // vswitchId Field Functions 
      bool hasVswitchId() const { return this->vswitchId_ != nullptr;};
      void deleteVswitchId() { this->vswitchId_ = nullptr;};
      inline string getVswitchId() const { DARABONBA_PTR_GET_DEFAULT(vswitchId_, "") };
      inline VpcConfig& setVswitchId(string vswitchId) { DARABONBA_PTR_SET_VALUE(vswitchId_, vswitchId) };


    protected:
      // The ID of the Alibaba Cloud region where the VPC resources used for internal network detection are located.
      shared_ptr<string> region_ {};
      // The ID of the security group used when connecting to the VPC for internal network detection.
      shared_ptr<string> securityGroupId_ {};
      // The ID of the virtual private cloud (VPC) used for internal network detection.
      shared_ptr<string> vpcId_ {};
      // The ID of the vSwitch used when connecting to the VPC for internal network detection.
      shared_ptr<string> vswitchId_ {};
    };

    class Tags : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tags& obj) { 
        DARABONBA_PTR_TO_JSON(key, key_);
        DARABONBA_PTR_TO_JSON(value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tags& obj) { 
        DARABONBA_PTR_FROM_JSON(key, key_);
        DARABONBA_PTR_FROM_JSON(value, value_);
      };
      Tags() = default ;
      Tags(const Tags &) = default ;
      Tags(Tags &&) = default ;
      Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tags() = default ;
      Tags& operator=(const Tags &) = default ;
      Tags& operator=(Tags &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Tags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tags& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The key of the cloud resource tag.
      shared_ptr<string> key_ {};
      // The value corresponding to the cloud resource tag key.
      shared_ptr<string> value_ {};
    };

    class IspCities : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IspCities& obj) { 
        DARABONBA_PTR_TO_JSON(city, city_);
        DARABONBA_PTR_TO_JSON(isp, isp_);
        DARABONBA_PTR_TO_JSON(type, type_);
      };
      friend void from_json(const Darabonba::Json& j, IspCities& obj) { 
        DARABONBA_PTR_FROM_JSON(city, city_);
        DARABONBA_PTR_FROM_JSON(isp, isp_);
        DARABONBA_PTR_FROM_JSON(type, type_);
      };
      IspCities() = default ;
      IspCities(const IspCities &) = default ;
      IspCities(IspCities &&) = default ;
      IspCities(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~IspCities() = default ;
      IspCities& operator=(const IspCities &) = default ;
      IspCities& operator=(IspCities &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->city_ == nullptr
        && this->isp_ == nullptr && this->type_ == nullptr; };
      // city Field Functions 
      bool hasCity() const { return this->city_ != nullptr;};
      void deleteCity() { this->city_ = nullptr;};
      inline string getCity() const { DARABONBA_PTR_GET_DEFAULT(city_, "") };
      inline IspCities& setCity(string city) { DARABONBA_PTR_SET_VALUE(city_, city) };


      // isp Field Functions 
      bool hasIsp() const { return this->isp_ != nullptr;};
      void deleteIsp() { this->isp_ = nullptr;};
      inline string getIsp() const { DARABONBA_PTR_GET_DEFAULT(isp_, "") };
      inline IspCities& setIsp(string isp) { DARABONBA_PTR_SET_VALUE(isp_, isp) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline IspCities& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The code of the city where the detection point is located.
      shared_ptr<string> city_ {};
      // The code of the carrier to which the detection point belongs.
      shared_ptr<string> isp_ {};
      // The network type of the detection point.
      shared_ptr<string> type_ {};
    };

    class CustomSchedule : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CustomSchedule& obj) { 
        DARABONBA_PTR_TO_JSON(days, days_);
        DARABONBA_PTR_TO_JSON(endHour, endHour_);
        DARABONBA_PTR_TO_JSON(startHour, startHour_);
        DARABONBA_PTR_TO_JSON(timeZone, timeZone_);
      };
      friend void from_json(const Darabonba::Json& j, CustomSchedule& obj) { 
        DARABONBA_PTR_FROM_JSON(days, days_);
        DARABONBA_PTR_FROM_JSON(endHour, endHour_);
        DARABONBA_PTR_FROM_JSON(startHour, startHour_);
        DARABONBA_PTR_FROM_JSON(timeZone, timeZone_);
      };
      CustomSchedule() = default ;
      CustomSchedule(const CustomSchedule &) = default ;
      CustomSchedule(CustomSchedule &&) = default ;
      CustomSchedule(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CustomSchedule() = default ;
      CustomSchedule& operator=(const CustomSchedule &) = default ;
      CustomSchedule& operator=(CustomSchedule &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->days_ == nullptr
        && this->endHour_ == nullptr && this->startHour_ == nullptr && this->timeZone_ == nullptr; };
      // days Field Functions 
      bool hasDays() const { return this->days_ != nullptr;};
      void deleteDays() { this->days_ = nullptr;};
      inline const vector<int32_t> & getDays() const { DARABONBA_PTR_GET_CONST(days_, vector<int32_t>) };
      inline vector<int32_t> getDays() { DARABONBA_PTR_GET(days_, vector<int32_t>) };
      inline CustomSchedule& setDays(const vector<int32_t> & days) { DARABONBA_PTR_SET_VALUE(days_, days) };
      inline CustomSchedule& setDays(vector<int32_t> && days) { DARABONBA_PTR_SET_RVALUE(days_, days) };


      // endHour Field Functions 
      bool hasEndHour() const { return this->endHour_ != nullptr;};
      void deleteEndHour() { this->endHour_ = nullptr;};
      inline int32_t getEndHour() const { DARABONBA_PTR_GET_DEFAULT(endHour_, 0) };
      inline CustomSchedule& setEndHour(int32_t endHour) { DARABONBA_PTR_SET_VALUE(endHour_, endHour) };


      // startHour Field Functions 
      bool hasStartHour() const { return this->startHour_ != nullptr;};
      void deleteStartHour() { this->startHour_ = nullptr;};
      inline int32_t getStartHour() const { DARABONBA_PTR_GET_DEFAULT(startHour_, 0) };
      inline CustomSchedule& setStartHour(int32_t startHour) { DARABONBA_PTR_SET_VALUE(startHour_, startHour) };


      // timeZone Field Functions 
      bool hasTimeZone() const { return this->timeZone_ != nullptr;};
      void deleteTimeZone() { this->timeZone_ = nullptr;};
      inline string getTimeZone() const { DARABONBA_PTR_GET_DEFAULT(timeZone_, "") };
      inline CustomSchedule& setTimeZone(string timeZone) { DARABONBA_PTR_SET_VALUE(timeZone_, timeZone) };


    protected:
      // The list of days of the week to perform detection, specified by using day-of-week codes.
      shared_ptr<vector<int32_t>> days_ {};
      // The end time of the custom detection period, in hours.
      shared_ptr<int32_t> endHour_ {};
      // The start time of the custom detection period, in hours.
      shared_ptr<int32_t> startHour_ {};
      // The time zone used for the custom detection period.
      shared_ptr<string> timeZone_ {};
    };

    virtual bool empty() const override { return this->address_ == nullptr
        && this->agentGroup_ == nullptr && this->customSchedule_ == nullptr && this->interval_ == nullptr && this->intervalUnit_ == nullptr && this->ispCities_ == nullptr
        && this->option_ == nullptr && this->resourceGroupId_ == nullptr && this->tags_ == nullptr && this->taskLabels_ == nullptr && this->taskName_ == nullptr
        && this->taskType_ == nullptr && this->vpcConfig_ == nullptr; };
    // address Field Functions 
    bool hasAddress() const { return this->address_ != nullptr;};
    void deleteAddress() { this->address_ = nullptr;};
    inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
    inline CreateSiteMonitorRequest& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


    // agentGroup Field Functions 
    bool hasAgentGroup() const { return this->agentGroup_ != nullptr;};
    void deleteAgentGroup() { this->agentGroup_ = nullptr;};
    inline string getAgentGroup() const { DARABONBA_PTR_GET_DEFAULT(agentGroup_, "") };
    inline CreateSiteMonitorRequest& setAgentGroup(string agentGroup) { DARABONBA_PTR_SET_VALUE(agentGroup_, agentGroup) };


    // customSchedule Field Functions 
    bool hasCustomSchedule() const { return this->customSchedule_ != nullptr;};
    void deleteCustomSchedule() { this->customSchedule_ = nullptr;};
    inline const CreateSiteMonitorRequest::CustomSchedule & getCustomSchedule() const { DARABONBA_PTR_GET_CONST(customSchedule_, CreateSiteMonitorRequest::CustomSchedule) };
    inline CreateSiteMonitorRequest::CustomSchedule getCustomSchedule() { DARABONBA_PTR_GET(customSchedule_, CreateSiteMonitorRequest::CustomSchedule) };
    inline CreateSiteMonitorRequest& setCustomSchedule(const CreateSiteMonitorRequest::CustomSchedule & customSchedule) { DARABONBA_PTR_SET_VALUE(customSchedule_, customSchedule) };
    inline CreateSiteMonitorRequest& setCustomSchedule(CreateSiteMonitorRequest::CustomSchedule && customSchedule) { DARABONBA_PTR_SET_RVALUE(customSchedule_, customSchedule) };


    // interval Field Functions 
    bool hasInterval() const { return this->interval_ != nullptr;};
    void deleteInterval() { this->interval_ = nullptr;};
    inline int32_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0) };
    inline CreateSiteMonitorRequest& setInterval(int32_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


    // intervalUnit Field Functions 
    bool hasIntervalUnit() const { return this->intervalUnit_ != nullptr;};
    void deleteIntervalUnit() { this->intervalUnit_ = nullptr;};
    inline string getIntervalUnit() const { DARABONBA_PTR_GET_DEFAULT(intervalUnit_, "") };
    inline CreateSiteMonitorRequest& setIntervalUnit(string intervalUnit) { DARABONBA_PTR_SET_VALUE(intervalUnit_, intervalUnit) };


    // ispCities Field Functions 
    bool hasIspCities() const { return this->ispCities_ != nullptr;};
    void deleteIspCities() { this->ispCities_ = nullptr;};
    inline const vector<CreateSiteMonitorRequest::IspCities> & getIspCities() const { DARABONBA_PTR_GET_CONST(ispCities_, vector<CreateSiteMonitorRequest::IspCities>) };
    inline vector<CreateSiteMonitorRequest::IspCities> getIspCities() { DARABONBA_PTR_GET(ispCities_, vector<CreateSiteMonitorRequest::IspCities>) };
    inline CreateSiteMonitorRequest& setIspCities(const vector<CreateSiteMonitorRequest::IspCities> & ispCities) { DARABONBA_PTR_SET_VALUE(ispCities_, ispCities) };
    inline CreateSiteMonitorRequest& setIspCities(vector<CreateSiteMonitorRequest::IspCities> && ispCities) { DARABONBA_PTR_SET_RVALUE(ispCities_, ispCities) };


    // option Field Functions 
    bool hasOption() const { return this->option_ != nullptr;};
    void deleteOption() { this->option_ = nullptr;};
    inline string getOption() const { DARABONBA_PTR_GET_DEFAULT(option_, "") };
    inline CreateSiteMonitorRequest& setOption(string option) { DARABONBA_PTR_SET_VALUE(option_, option) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateSiteMonitorRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<CreateSiteMonitorRequest::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<CreateSiteMonitorRequest::Tags>) };
    inline vector<CreateSiteMonitorRequest::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<CreateSiteMonitorRequest::Tags>) };
    inline CreateSiteMonitorRequest& setTags(const vector<CreateSiteMonitorRequest::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline CreateSiteMonitorRequest& setTags(vector<CreateSiteMonitorRequest::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // taskLabels Field Functions 
    bool hasTaskLabels() const { return this->taskLabels_ != nullptr;};
    void deleteTaskLabels() { this->taskLabels_ = nullptr;};
    inline string getTaskLabels() const { DARABONBA_PTR_GET_DEFAULT(taskLabels_, "") };
    inline CreateSiteMonitorRequest& setTaskLabels(string taskLabels) { DARABONBA_PTR_SET_VALUE(taskLabels_, taskLabels) };


    // taskName Field Functions 
    bool hasTaskName() const { return this->taskName_ != nullptr;};
    void deleteTaskName() { this->taskName_ = nullptr;};
    inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
    inline CreateSiteMonitorRequest& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


    // taskType Field Functions 
    bool hasTaskType() const { return this->taskType_ != nullptr;};
    void deleteTaskType() { this->taskType_ = nullptr;};
    inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
    inline CreateSiteMonitorRequest& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


    // vpcConfig Field Functions 
    bool hasVpcConfig() const { return this->vpcConfig_ != nullptr;};
    void deleteVpcConfig() { this->vpcConfig_ = nullptr;};
    inline const CreateSiteMonitorRequest::VpcConfig & getVpcConfig() const { DARABONBA_PTR_GET_CONST(vpcConfig_, CreateSiteMonitorRequest::VpcConfig) };
    inline CreateSiteMonitorRequest::VpcConfig getVpcConfig() { DARABONBA_PTR_GET(vpcConfig_, CreateSiteMonitorRequest::VpcConfig) };
    inline CreateSiteMonitorRequest& setVpcConfig(const CreateSiteMonitorRequest::VpcConfig & vpcConfig) { DARABONBA_PTR_SET_VALUE(vpcConfig_, vpcConfig) };
    inline CreateSiteMonitorRequest& setVpcConfig(CreateSiteMonitorRequest::VpcConfig && vpcConfig) { DARABONBA_PTR_SET_RVALUE(vpcConfig_, vpcConfig) };


  protected:
    // The address of the monitored object. For HTTP detection, specify an HTTP or HTTPS URL.
    // 
    // This parameter is required.
    shared_ptr<string> address_ {};
    // The detection point group used by the detection task. For example, `PC` indicates the PC client, and `FC` indicates internal network detection in a VPC.
    shared_ptr<string> agentGroup_ {};
    // The custom detection period. You can set when to perform detection by day of the week, start and end hours, and time zone.
    shared_ptr<CreateSiteMonitorRequest::CustomSchedule> customSchedule_ {};
    // The detection interval. For scheduled detection, the unit is determined based on the numeric value. For example, `1` indicates detection once per minute. For one-time detection over the public network, you can set this parameter to `0`. For internal network detection in a VPC, the interval must be a non-zero value.
    shared_ptr<int32_t> interval_ {};
    // The unit of the detection interval. `min` indicates minutes, and `ms` indicates milliseconds. For scheduled detection, the actual unit is determined by the server based on the value of interval.
    shared_ptr<string> intervalUnit_ {};
    // The list of detection points used for detection. Each detection point can be specified by city, carrier, and network type.
    shared_ptr<vector<CreateSiteMonitorRequest::IspCities>> ispCities_ {};
    // The advanced options corresponding to the detection type. Specify a JSON object string. The options vary depending on taskType.
    shared_ptr<string> option_ {};
    // The resource group ID.
    shared_ptr<string> resourceGroupId_ {};
    // The resource tags.
    shared_ptr<vector<CreateSiteMonitorRequest::Tags>> tags_ {};
    // The labels of the site monitoring task. Specify a JSON object string that consists of string keys and values. When you specify a workspace, you must provide both workspace and workspace_region.
    shared_ptr<string> taskLabels_ {};
    // The name of the site monitoring task to create.
    // 
    // This parameter is required.
    shared_ptr<string> taskName_ {};
    // The type of detection to perform, such as `HTTP`.
    // 
    // This parameter is required.
    shared_ptr<string> taskType_ {};
    // The network configuration used for internal network detection in a VPC. When you perform internal network detection, you must specify the region, VPC, vSwitch, and security group.
    shared_ptr<CreateSiteMonitorRequest::VpcConfig> vpcConfig_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
