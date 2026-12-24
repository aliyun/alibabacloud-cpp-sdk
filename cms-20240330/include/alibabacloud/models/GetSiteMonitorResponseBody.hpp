// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSITEMONITORRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSITEMONITORRESPONSEBODY_HPP_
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
  class GetSiteMonitorResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSiteMonitorResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(siteMonitor, siteMonitor_);
    };
    friend void from_json(const Darabonba::Json& j, GetSiteMonitorResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(siteMonitor, siteMonitor_);
    };
    GetSiteMonitorResponseBody() = default ;
    GetSiteMonitorResponseBody(const GetSiteMonitorResponseBody &) = default ;
    GetSiteMonitorResponseBody(GetSiteMonitorResponseBody &&) = default ;
    GetSiteMonitorResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSiteMonitorResponseBody() = default ;
    GetSiteMonitorResponseBody& operator=(const GetSiteMonitorResponseBody &) = default ;
    GetSiteMonitorResponseBody& operator=(GetSiteMonitorResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SiteMonitor : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SiteMonitor& obj) { 
        DARABONBA_PTR_TO_JSON(address, address_);
        DARABONBA_PTR_TO_JSON(agentGroup, agentGroup_);
        DARABONBA_PTR_TO_JSON(customSchedule, customSchedule_);
        DARABONBA_PTR_TO_JSON(interval, interval_);
        DARABONBA_PTR_TO_JSON(intervalUnit, intervalUnit_);
        DARABONBA_PTR_TO_JSON(ispCities, ispCities_);
        DARABONBA_PTR_TO_JSON(option, option_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(resourceGroupId, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(tags, tags_);
        DARABONBA_PTR_TO_JSON(taskId, taskId_);
        DARABONBA_PTR_TO_JSON(taskName, taskName_);
        DARABONBA_PTR_TO_JSON(taskState, taskState_);
        DARABONBA_PTR_TO_JSON(taskType, taskType_);
        DARABONBA_PTR_TO_JSON(vpcConfig, vpcConfig_);
      };
      friend void from_json(const Darabonba::Json& j, SiteMonitor& obj) { 
        DARABONBA_PTR_FROM_JSON(address, address_);
        DARABONBA_PTR_FROM_JSON(agentGroup, agentGroup_);
        DARABONBA_PTR_FROM_JSON(customSchedule, customSchedule_);
        DARABONBA_PTR_FROM_JSON(interval, interval_);
        DARABONBA_PTR_FROM_JSON(intervalUnit, intervalUnit_);
        DARABONBA_PTR_FROM_JSON(ispCities, ispCities_);
        DARABONBA_PTR_FROM_JSON(option, option_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(resourceGroupId, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(tags, tags_);
        DARABONBA_PTR_FROM_JSON(taskId, taskId_);
        DARABONBA_PTR_FROM_JSON(taskName, taskName_);
        DARABONBA_PTR_FROM_JSON(taskState, taskState_);
        DARABONBA_PTR_FROM_JSON(taskType, taskType_);
        DARABONBA_PTR_FROM_JSON(vpcConfig, vpcConfig_);
      };
      SiteMonitor() = default ;
      SiteMonitor(const SiteMonitor &) = default ;
      SiteMonitor(SiteMonitor &&) = default ;
      SiteMonitor(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SiteMonitor() = default ;
      SiteMonitor& operator=(const SiteMonitor &) = default ;
      SiteMonitor& operator=(SiteMonitor &&) = default ;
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
        // The region ID of the VPC used for internal network probing.
        shared_ptr<string> region_ {};
        // The ID of the security group used in the internal network probing configuration.
        shared_ptr<string> securityGroupId_ {};
        // The ID of the VPC used for internal network probing.
        shared_ptr<string> vpcId_ {};
        // The ID of the vSwitch used for internal network probing.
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
        // The key of the resource tag.
        shared_ptr<string> key_ {};
        // The value of the resource tag.
        shared_ptr<string> value_ {};
      };

      class IspCities : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const IspCities& obj) { 
          DARABONBA_PTR_TO_JSON(city, city_);
          DARABONBA_PTR_TO_JSON(cityName, cityName_);
          DARABONBA_PTR_TO_JSON(isp, isp_);
          DARABONBA_PTR_TO_JSON(ispName, ispName_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, IspCities& obj) { 
          DARABONBA_PTR_FROM_JSON(city, city_);
          DARABONBA_PTR_FROM_JSON(cityName, cityName_);
          DARABONBA_PTR_FROM_JSON(isp, isp_);
          DARABONBA_PTR_FROM_JSON(ispName, ispName_);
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
        && this->cityName_ == nullptr && this->isp_ == nullptr && this->ispName_ == nullptr && this->type_ == nullptr; };
        // city Field Functions 
        bool hasCity() const { return this->city_ != nullptr;};
        void deleteCity() { this->city_ = nullptr;};
        inline string getCity() const { DARABONBA_PTR_GET_DEFAULT(city_, "") };
        inline IspCities& setCity(string city) { DARABONBA_PTR_SET_VALUE(city_, city) };


        // cityName Field Functions 
        bool hasCityName() const { return this->cityName_ != nullptr;};
        void deleteCityName() { this->cityName_ = nullptr;};
        inline string getCityName() const { DARABONBA_PTR_GET_DEFAULT(cityName_, "") };
        inline IspCities& setCityName(string cityName) { DARABONBA_PTR_SET_VALUE(cityName_, cityName) };


        // isp Field Functions 
        bool hasIsp() const { return this->isp_ != nullptr;};
        void deleteIsp() { this->isp_ = nullptr;};
        inline string getIsp() const { DARABONBA_PTR_GET_DEFAULT(isp_, "") };
        inline IspCities& setIsp(string isp) { DARABONBA_PTR_SET_VALUE(isp_, isp) };


        // ispName Field Functions 
        bool hasIspName() const { return this->ispName_ != nullptr;};
        void deleteIspName() { this->ispName_ = nullptr;};
        inline string getIspName() const { DARABONBA_PTR_GET_DEFAULT(ispName_, "") };
        inline IspCities& setIspName(string ispName) { DARABONBA_PTR_SET_VALUE(ispName_, ispName) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline IspCities& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The code of the city where the detection point is located.
        shared_ptr<string> city_ {};
        // The name of the city where the detection point is located.
        shared_ptr<string> cityName_ {};
        // The code of the carrier to which the detection point belongs.
        shared_ptr<string> isp_ {};
        // The name of the carrier to which the detection point belongs.
        shared_ptr<string> ispName_ {};
        // The node type of the detection point. For example, `IDC` indicates a data center detection node.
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
        // The list of day numbers of the week when probing is executed.
        shared_ptr<vector<int32_t>> days_ {};
        // The end hour of the daily probing period, interpreted in the time zone specified by `timeZone`.
        shared_ptr<int32_t> endHour_ {};
        // The start hour of the daily probing period, interpreted in the time zone specified by `timeZone`.
        shared_ptr<int32_t> startHour_ {};
        // The time zone used for the daily probing period.
        shared_ptr<string> timeZone_ {};
      };

      virtual bool empty() const override { return this->address_ == nullptr
        && this->agentGroup_ == nullptr && this->customSchedule_ == nullptr && this->interval_ == nullptr && this->intervalUnit_ == nullptr && this->ispCities_ == nullptr
        && this->option_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->tags_ == nullptr && this->taskId_ == nullptr
        && this->taskName_ == nullptr && this->taskState_ == nullptr && this->taskType_ == nullptr && this->vpcConfig_ == nullptr; };
      // address Field Functions 
      bool hasAddress() const { return this->address_ != nullptr;};
      void deleteAddress() { this->address_ = nullptr;};
      inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
      inline SiteMonitor& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


      // agentGroup Field Functions 
      bool hasAgentGroup() const { return this->agentGroup_ != nullptr;};
      void deleteAgentGroup() { this->agentGroup_ = nullptr;};
      inline string getAgentGroup() const { DARABONBA_PTR_GET_DEFAULT(agentGroup_, "") };
      inline SiteMonitor& setAgentGroup(string agentGroup) { DARABONBA_PTR_SET_VALUE(agentGroup_, agentGroup) };


      // customSchedule Field Functions 
      bool hasCustomSchedule() const { return this->customSchedule_ != nullptr;};
      void deleteCustomSchedule() { this->customSchedule_ = nullptr;};
      inline const SiteMonitor::CustomSchedule & getCustomSchedule() const { DARABONBA_PTR_GET_CONST(customSchedule_, SiteMonitor::CustomSchedule) };
      inline SiteMonitor::CustomSchedule getCustomSchedule() { DARABONBA_PTR_GET(customSchedule_, SiteMonitor::CustomSchedule) };
      inline SiteMonitor& setCustomSchedule(const SiteMonitor::CustomSchedule & customSchedule) { DARABONBA_PTR_SET_VALUE(customSchedule_, customSchedule) };
      inline SiteMonitor& setCustomSchedule(SiteMonitor::CustomSchedule && customSchedule) { DARABONBA_PTR_SET_RVALUE(customSchedule_, customSchedule) };


      // interval Field Functions 
      bool hasInterval() const { return this->interval_ != nullptr;};
      void deleteInterval() { this->interval_ = nullptr;};
      inline int32_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0) };
      inline SiteMonitor& setInterval(int32_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


      // intervalUnit Field Functions 
      bool hasIntervalUnit() const { return this->intervalUnit_ != nullptr;};
      void deleteIntervalUnit() { this->intervalUnit_ = nullptr;};
      inline string getIntervalUnit() const { DARABONBA_PTR_GET_DEFAULT(intervalUnit_, "") };
      inline SiteMonitor& setIntervalUnit(string intervalUnit) { DARABONBA_PTR_SET_VALUE(intervalUnit_, intervalUnit) };


      // ispCities Field Functions 
      bool hasIspCities() const { return this->ispCities_ != nullptr;};
      void deleteIspCities() { this->ispCities_ = nullptr;};
      inline const vector<SiteMonitor::IspCities> & getIspCities() const { DARABONBA_PTR_GET_CONST(ispCities_, vector<SiteMonitor::IspCities>) };
      inline vector<SiteMonitor::IspCities> getIspCities() { DARABONBA_PTR_GET(ispCities_, vector<SiteMonitor::IspCities>) };
      inline SiteMonitor& setIspCities(const vector<SiteMonitor::IspCities> & ispCities) { DARABONBA_PTR_SET_VALUE(ispCities_, ispCities) };
      inline SiteMonitor& setIspCities(vector<SiteMonitor::IspCities> && ispCities) { DARABONBA_PTR_SET_RVALUE(ispCities_, ispCities) };


      // option Field Functions 
      bool hasOption() const { return this->option_ != nullptr;};
      void deleteOption() { this->option_ = nullptr;};
      inline string getOption() const { DARABONBA_PTR_GET_DEFAULT(option_, "") };
      inline SiteMonitor& setOption(string option) { DARABONBA_PTR_SET_VALUE(option_, option) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline SiteMonitor& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // resourceGroupId Field Functions 
      bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
      void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
      inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
      inline SiteMonitor& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<SiteMonitor::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<SiteMonitor::Tags>) };
      inline vector<SiteMonitor::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<SiteMonitor::Tags>) };
      inline SiteMonitor& setTags(const vector<SiteMonitor::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline SiteMonitor& setTags(vector<SiteMonitor::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline SiteMonitor& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // taskName Field Functions 
      bool hasTaskName() const { return this->taskName_ != nullptr;};
      void deleteTaskName() { this->taskName_ = nullptr;};
      inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
      inline SiteMonitor& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


      // taskState Field Functions 
      bool hasTaskState() const { return this->taskState_ != nullptr;};
      void deleteTaskState() { this->taskState_ = nullptr;};
      inline int32_t getTaskState() const { DARABONBA_PTR_GET_DEFAULT(taskState_, 0) };
      inline SiteMonitor& setTaskState(int32_t taskState) { DARABONBA_PTR_SET_VALUE(taskState_, taskState) };


      // taskType Field Functions 
      bool hasTaskType() const { return this->taskType_ != nullptr;};
      void deleteTaskType() { this->taskType_ = nullptr;};
      inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
      inline SiteMonitor& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


      // vpcConfig Field Functions 
      bool hasVpcConfig() const { return this->vpcConfig_ != nullptr;};
      void deleteVpcConfig() { this->vpcConfig_ = nullptr;};
      inline const SiteMonitor::VpcConfig & getVpcConfig() const { DARABONBA_PTR_GET_CONST(vpcConfig_, SiteMonitor::VpcConfig) };
      inline SiteMonitor::VpcConfig getVpcConfig() { DARABONBA_PTR_GET(vpcConfig_, SiteMonitor::VpcConfig) };
      inline SiteMonitor& setVpcConfig(const SiteMonitor::VpcConfig & vpcConfig) { DARABONBA_PTR_SET_VALUE(vpcConfig_, vpcConfig) };
      inline SiteMonitor& setVpcConfig(SiteMonitor::VpcConfig && vpcConfig) { DARABONBA_PTR_SET_RVALUE(vpcConfig_, vpcConfig) };


    protected:
      // The target address for task probing. HTTP(S) probing uses a URL, and PING probing uses a domain name or an IP address.
      shared_ptr<string> address_ {};
      // The type of detection points used by the task. For example, `PC` indicates PC-based detection.
      shared_ptr<string> agentGroup_ {};
      // The scheduling configuration for executing probing on specified days of the week and daily time periods.
      shared_ptr<SiteMonitor::CustomSchedule> customSchedule_ {};
      // The probing interval value configured for the task. The `intervalUnit` parameter returns the unit marker.
      shared_ptr<int32_t> interval_ {};
      // The unit marker of the probing interval returned by the API operation. `min` indicates minutes, and `ms` indicates milliseconds.
      shared_ptr<string> intervalUnit_ {};
      // The list of detection points used by the task, including the city, carrier, and node type of each detection point.
      shared_ptr<vector<SiteMonitor::IspCities>> ispCities_ {};
      // The extended probing configuration of the task, returned as a JSON string. The configuration items vary depending on the task type.
      shared_ptr<string> option_ {};
      // The region of the resource.
      shared_ptr<string> regionId_ {};
      // The resource group ID.
      shared_ptr<string> resourceGroupId_ {};
      // The resource tags.
      shared_ptr<vector<SiteMonitor::Tags>> tags_ {};
      // The returned ID of the site monitoring task, which corresponds to the `taskId` in the request path.
      shared_ptr<string> taskId_ {};
      // The name of the site monitoring task.
      shared_ptr<string> taskName_ {};
      // The status code of the site monitoring task. For example, `1` indicates that the task is enabled.
      shared_ptr<int32_t> taskState_ {};
      // The probing type of the site monitoring task. For example, `PING` indicates Ping probing.
      shared_ptr<string> taskType_ {};
      // The internal network probing configuration in a VPC, including the VPC, vSwitch, security group, and region.
      shared_ptr<SiteMonitor::VpcConfig> vpcConfig_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->siteMonitor_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSiteMonitorResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // siteMonitor Field Functions 
    bool hasSiteMonitor() const { return this->siteMonitor_ != nullptr;};
    void deleteSiteMonitor() { this->siteMonitor_ = nullptr;};
    inline const GetSiteMonitorResponseBody::SiteMonitor & getSiteMonitor() const { DARABONBA_PTR_GET_CONST(siteMonitor_, GetSiteMonitorResponseBody::SiteMonitor) };
    inline GetSiteMonitorResponseBody::SiteMonitor getSiteMonitor() { DARABONBA_PTR_GET(siteMonitor_, GetSiteMonitorResponseBody::SiteMonitor) };
    inline GetSiteMonitorResponseBody& setSiteMonitor(const GetSiteMonitorResponseBody::SiteMonitor & siteMonitor) { DARABONBA_PTR_SET_VALUE(siteMonitor_, siteMonitor) };
    inline GetSiteMonitorResponseBody& setSiteMonitor(GetSiteMonitorResponseBody::SiteMonitor && siteMonitor) { DARABONBA_PTR_SET_RVALUE(siteMonitor_, siteMonitor) };


  protected:
    // The unique identifier of the API request, which can be used to locate the call.
    shared_ptr<string> requestId_ {};
    // The details of the site monitoring task, including the probing configuration, scheduling settings, and task status.
    shared_ptr<GetSiteMonitorResponseBody::SiteMonitor> siteMonitor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
