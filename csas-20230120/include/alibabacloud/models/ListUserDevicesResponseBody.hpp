// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUSERDEVICESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTUSERDEVICESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class ListUserDevicesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUserDevicesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Devices, devices_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalNum, totalNum_);
    };
    friend void from_json(const Darabonba::Json& j, ListUserDevicesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Devices, devices_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalNum, totalNum_);
    };
    ListUserDevicesResponseBody() = default ;
    ListUserDevicesResponseBody(const ListUserDevicesResponseBody &) = default ;
    ListUserDevicesResponseBody(ListUserDevicesResponseBody &&) = default ;
    ListUserDevicesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUserDevicesResponseBody() = default ;
    ListUserDevicesResponseBody& operator=(const ListUserDevicesResponseBody &) = default ;
    ListUserDevicesResponseBody& operator=(ListUserDevicesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Devices : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Devices& obj) { 
        DARABONBA_PTR_TO_JSON(AppStatus, appStatus_);
        DARABONBA_PTR_TO_JSON(AppVersion, appVersion_);
        DARABONBA_PTR_TO_JSON(AutoLoginStatus, autoLoginStatus_);
        DARABONBA_PTR_TO_JSON(CPU, CPU_);
        DARABONBA_PTR_TO_JSON(City, city_);
        DARABONBA_PTR_TO_JSON(CityEn, cityEn_);
        DARABONBA_PTR_TO_JSON(CityZh, cityZh_);
        DARABONBA_PTR_TO_JSON(Continent, continent_);
        DARABONBA_PTR_TO_JSON(ContinentEn, continentEn_);
        DARABONBA_PTR_TO_JSON(ContinentZh, continentZh_);
        DARABONBA_PTR_TO_JSON(Country, country_);
        DARABONBA_PTR_TO_JSON(CountryEn, countryEn_);
        DARABONBA_PTR_TO_JSON(CountryZh, countryZh_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Department, department_);
        DARABONBA_PTR_TO_JSON(DeviceBelong, deviceBelong_);
        DARABONBA_PTR_TO_JSON(DeviceModel, deviceModel_);
        DARABONBA_PTR_TO_JSON(DeviceStatus, deviceStatus_);
        DARABONBA_PTR_TO_JSON(DeviceTag, deviceTag_);
        DARABONBA_PTR_TO_JSON(DeviceType, deviceType_);
        DARABONBA_PTR_TO_JSON(DeviceVersion, deviceVersion_);
        DARABONBA_PTR_TO_JSON(Disk, disk_);
        DARABONBA_PTR_TO_JSON(DiskEncryptStatus, diskEncryptStatus_);
        DARABONBA_PTR_TO_JSON(DiskEncryptStatusReason, diskEncryptStatusReason_);
        DARABONBA_PTR_TO_JSON(DlpStatus, dlpStatus_);
        DARABONBA_PTR_TO_JSON(EdrStatus, edrStatus_);
        DARABONBA_PTR_TO_JSON(FullDepartment, fullDepartment_);
        DARABONBA_PTR_TO_JSON(GraphicsAdapterInfo, graphicsAdapterInfo_);
        DARABONBA_PTR_TO_JSON(Hostname, hostname_);
        DARABONBA_PTR_TO_JSON(IaStatus, iaStatus_);
        DARABONBA_PTR_TO_JSON(InnerIP, innerIP_);
        DARABONBA_PTR_TO_JSON(JoinAdDomain, joinAdDomain_);
        DARABONBA_PTR_TO_JSON(Mac, mac_);
        DARABONBA_PTR_TO_JSON(MatchDeviceGroupIds, matchDeviceGroupIds_);
        DARABONBA_PTR_TO_JSON(Memory, memory_);
        DARABONBA_PTR_TO_JSON(NacStatus, nacStatus_);
        DARABONBA_PTR_TO_JSON(NetInterfaceInfo, netInterfaceInfo_);
        DARABONBA_PTR_TO_JSON(PaStatus, paStatus_);
        DARABONBA_PTR_TO_JSON(Province, province_);
        DARABONBA_PTR_TO_JSON(ProvinceEn, provinceEn_);
        DARABONBA_PTR_TO_JSON(ProvinceZh, provinceZh_);
        DARABONBA_PTR_TO_JSON(SaseUserId, saseUserId_);
        DARABONBA_PTR_TO_JSON(SharingStatus, sharingStatus_);
        DARABONBA_PTR_TO_JSON(SnBaseBoard, snBaseBoard_);
        DARABONBA_PTR_TO_JSON(SnBios, snBios_);
        DARABONBA_PTR_TO_JSON(SnDiskDrive, snDiskDrive_);
        DARABONBA_PTR_TO_JSON(SnProcessor, snProcessor_);
        DARABONBA_PTR_TO_JSON(SnSystem, snSystem_);
        DARABONBA_PTR_TO_JSON(SrcIP, srcIP_);
        DARABONBA_PTR_TO_JSON(TunnelDisabledUntil, tunnelDisabledUntil_);
        DARABONBA_PTR_TO_JSON(TunnelStatus, tunnelStatus_);
        DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_TO_JSON(Username, username_);
        DARABONBA_PTR_TO_JSON(Workshop, workshop_);
      };
      friend void from_json(const Darabonba::Json& j, Devices& obj) { 
        DARABONBA_PTR_FROM_JSON(AppStatus, appStatus_);
        DARABONBA_PTR_FROM_JSON(AppVersion, appVersion_);
        DARABONBA_PTR_FROM_JSON(AutoLoginStatus, autoLoginStatus_);
        DARABONBA_PTR_FROM_JSON(CPU, CPU_);
        DARABONBA_PTR_FROM_JSON(City, city_);
        DARABONBA_PTR_FROM_JSON(CityEn, cityEn_);
        DARABONBA_PTR_FROM_JSON(CityZh, cityZh_);
        DARABONBA_PTR_FROM_JSON(Continent, continent_);
        DARABONBA_PTR_FROM_JSON(ContinentEn, continentEn_);
        DARABONBA_PTR_FROM_JSON(ContinentZh, continentZh_);
        DARABONBA_PTR_FROM_JSON(Country, country_);
        DARABONBA_PTR_FROM_JSON(CountryEn, countryEn_);
        DARABONBA_PTR_FROM_JSON(CountryZh, countryZh_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Department, department_);
        DARABONBA_PTR_FROM_JSON(DeviceBelong, deviceBelong_);
        DARABONBA_PTR_FROM_JSON(DeviceModel, deviceModel_);
        DARABONBA_PTR_FROM_JSON(DeviceStatus, deviceStatus_);
        DARABONBA_PTR_FROM_JSON(DeviceTag, deviceTag_);
        DARABONBA_PTR_FROM_JSON(DeviceType, deviceType_);
        DARABONBA_PTR_FROM_JSON(DeviceVersion, deviceVersion_);
        DARABONBA_PTR_FROM_JSON(Disk, disk_);
        DARABONBA_PTR_FROM_JSON(DiskEncryptStatus, diskEncryptStatus_);
        DARABONBA_PTR_FROM_JSON(DiskEncryptStatusReason, diskEncryptStatusReason_);
        DARABONBA_PTR_FROM_JSON(DlpStatus, dlpStatus_);
        DARABONBA_PTR_FROM_JSON(EdrStatus, edrStatus_);
        DARABONBA_PTR_FROM_JSON(FullDepartment, fullDepartment_);
        DARABONBA_PTR_FROM_JSON(GraphicsAdapterInfo, graphicsAdapterInfo_);
        DARABONBA_PTR_FROM_JSON(Hostname, hostname_);
        DARABONBA_PTR_FROM_JSON(IaStatus, iaStatus_);
        DARABONBA_PTR_FROM_JSON(InnerIP, innerIP_);
        DARABONBA_PTR_FROM_JSON(JoinAdDomain, joinAdDomain_);
        DARABONBA_PTR_FROM_JSON(Mac, mac_);
        DARABONBA_PTR_FROM_JSON(MatchDeviceGroupIds, matchDeviceGroupIds_);
        DARABONBA_PTR_FROM_JSON(Memory, memory_);
        DARABONBA_PTR_FROM_JSON(NacStatus, nacStatus_);
        DARABONBA_PTR_FROM_JSON(NetInterfaceInfo, netInterfaceInfo_);
        DARABONBA_PTR_FROM_JSON(PaStatus, paStatus_);
        DARABONBA_PTR_FROM_JSON(Province, province_);
        DARABONBA_PTR_FROM_JSON(ProvinceEn, provinceEn_);
        DARABONBA_PTR_FROM_JSON(ProvinceZh, provinceZh_);
        DARABONBA_PTR_FROM_JSON(SaseUserId, saseUserId_);
        DARABONBA_PTR_FROM_JSON(SharingStatus, sharingStatus_);
        DARABONBA_PTR_FROM_JSON(SnBaseBoard, snBaseBoard_);
        DARABONBA_PTR_FROM_JSON(SnBios, snBios_);
        DARABONBA_PTR_FROM_JSON(SnDiskDrive, snDiskDrive_);
        DARABONBA_PTR_FROM_JSON(SnProcessor, snProcessor_);
        DARABONBA_PTR_FROM_JSON(SnSystem, snSystem_);
        DARABONBA_PTR_FROM_JSON(SrcIP, srcIP_);
        DARABONBA_PTR_FROM_JSON(TunnelDisabledUntil, tunnelDisabledUntil_);
        DARABONBA_PTR_FROM_JSON(TunnelStatus, tunnelStatus_);
        DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_FROM_JSON(Username, username_);
        DARABONBA_PTR_FROM_JSON(Workshop, workshop_);
      };
      Devices() = default ;
      Devices(const Devices &) = default ;
      Devices(Devices &&) = default ;
      Devices(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Devices() = default ;
      Devices& operator=(const Devices &) = default ;
      Devices& operator=(Devices &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class NetInterfaceInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NetInterfaceInfo& obj) { 
          DARABONBA_PTR_TO_JSON(IP, IP_);
          DARABONBA_PTR_TO_JSON(InterfaceName, interfaceName_);
          DARABONBA_PTR_TO_JSON(IsPrimary, isPrimary_);
          DARABONBA_PTR_TO_JSON(Mac, mac_);
          DARABONBA_PTR_TO_JSON(Model, model_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, NetInterfaceInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(IP, IP_);
          DARABONBA_PTR_FROM_JSON(InterfaceName, interfaceName_);
          DARABONBA_PTR_FROM_JSON(IsPrimary, isPrimary_);
          DARABONBA_PTR_FROM_JSON(Mac, mac_);
          DARABONBA_PTR_FROM_JSON(Model, model_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        NetInterfaceInfo() = default ;
        NetInterfaceInfo(const NetInterfaceInfo &) = default ;
        NetInterfaceInfo(NetInterfaceInfo &&) = default ;
        NetInterfaceInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NetInterfaceInfo() = default ;
        NetInterfaceInfo& operator=(const NetInterfaceInfo &) = default ;
        NetInterfaceInfo& operator=(NetInterfaceInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->IP_ == nullptr
        && this->interfaceName_ == nullptr && this->isPrimary_ == nullptr && this->mac_ == nullptr && this->model_ == nullptr && this->name_ == nullptr
        && this->status_ == nullptr && this->type_ == nullptr; };
        // IP Field Functions 
        bool hasIP() const { return this->IP_ != nullptr;};
        void deleteIP() { this->IP_ = nullptr;};
        inline string getIP() const { DARABONBA_PTR_GET_DEFAULT(IP_, "") };
        inline NetInterfaceInfo& setIP(string IP) { DARABONBA_PTR_SET_VALUE(IP_, IP) };


        // interfaceName Field Functions 
        bool hasInterfaceName() const { return this->interfaceName_ != nullptr;};
        void deleteInterfaceName() { this->interfaceName_ = nullptr;};
        inline string getInterfaceName() const { DARABONBA_PTR_GET_DEFAULT(interfaceName_, "") };
        inline NetInterfaceInfo& setInterfaceName(string interfaceName) { DARABONBA_PTR_SET_VALUE(interfaceName_, interfaceName) };


        // isPrimary Field Functions 
        bool hasIsPrimary() const { return this->isPrimary_ != nullptr;};
        void deleteIsPrimary() { this->isPrimary_ = nullptr;};
        inline bool getIsPrimary() const { DARABONBA_PTR_GET_DEFAULT(isPrimary_, false) };
        inline NetInterfaceInfo& setIsPrimary(bool isPrimary) { DARABONBA_PTR_SET_VALUE(isPrimary_, isPrimary) };


        // mac Field Functions 
        bool hasMac() const { return this->mac_ != nullptr;};
        void deleteMac() { this->mac_ = nullptr;};
        inline string getMac() const { DARABONBA_PTR_GET_DEFAULT(mac_, "") };
        inline NetInterfaceInfo& setMac(string mac) { DARABONBA_PTR_SET_VALUE(mac_, mac) };


        // model Field Functions 
        bool hasModel() const { return this->model_ != nullptr;};
        void deleteModel() { this->model_ = nullptr;};
        inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
        inline NetInterfaceInfo& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline NetInterfaceInfo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline NetInterfaceInfo& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline NetInterfaceInfo& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The IPv4 address of the NIC.
        shared_ptr<string> IP_ {};
        // The alias of the network interface in Windows.
        shared_ptr<string> interfaceName_ {};
        // Indicates whether the NIC is the primary NIC. A value of true indicates yes, and a value of false indicates no. If this field is not returned, it cannot be determined whether the NIC is the primary NIC.
        shared_ptr<bool> isPrimary_ {};
        // The MAC address of the NIC.
        shared_ptr<string> mac_ {};
        // The model of the NIC in macOS or Linux.
        shared_ptr<string> model_ {};
        // The name of the NIC. Windows returns the device description of the NIC, while macOS and Linux return the network interface name.
        shared_ptr<string> name_ {};
        // The connection status of the NIC. Valid values:
        // - **connected**: connected
        // - **disconnected**: disconnected
        shared_ptr<string> status_ {};
        // The type of the NIC. Valid values:
        // - **wired**: wired NIC
        // - **wifi**: wireless NIC
        // - **virtual**: virtual NIC
        shared_ptr<string> type_ {};
      };

      class GraphicsAdapterInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const GraphicsAdapterInfo& obj) { 
          DARABONBA_PTR_TO_JSON(DriverVersion, driverVersion_);
          DARABONBA_PTR_TO_JSON(Memory, memory_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, GraphicsAdapterInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(DriverVersion, driverVersion_);
          DARABONBA_PTR_FROM_JSON(Memory, memory_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        GraphicsAdapterInfo() = default ;
        GraphicsAdapterInfo(const GraphicsAdapterInfo &) = default ;
        GraphicsAdapterInfo(GraphicsAdapterInfo &&) = default ;
        GraphicsAdapterInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~GraphicsAdapterInfo() = default ;
        GraphicsAdapterInfo& operator=(const GraphicsAdapterInfo &) = default ;
        GraphicsAdapterInfo& operator=(GraphicsAdapterInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->driverVersion_ == nullptr
        && this->memory_ == nullptr && this->name_ == nullptr && this->type_ == nullptr; };
        // driverVersion Field Functions 
        bool hasDriverVersion() const { return this->driverVersion_ != nullptr;};
        void deleteDriverVersion() { this->driverVersion_ = nullptr;};
        inline string getDriverVersion() const { DARABONBA_PTR_GET_DEFAULT(driverVersion_, "") };
        inline GraphicsAdapterInfo& setDriverVersion(string driverVersion) { DARABONBA_PTR_SET_VALUE(driverVersion_, driverVersion) };


        // memory Field Functions 
        bool hasMemory() const { return this->memory_ != nullptr;};
        void deleteMemory() { this->memory_ = nullptr;};
        inline string getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, "") };
        inline GraphicsAdapterInfo& setMemory(string memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline GraphicsAdapterInfo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline GraphicsAdapterInfo& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The version number of the graphics adapter driver.
        shared_ptr<string> driverVersion_ {};
        // The GPU memory capacity or memory sharing mode of the graphics adapter. For example, 8 GB indicates a GPU memory capacity of 8 GB, shared indicates shared memory, and unified indicates unified memory.
        shared_ptr<string> memory_ {};
        // The model of the graphics adapter.
        shared_ptr<string> name_ {};
        // The type of the graphics adapter. Valid values:
        // - **integrated**: Integrated graphics.
        // - **discrete**: Discrete graphics.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->appStatus_ == nullptr
        && this->appVersion_ == nullptr && this->autoLoginStatus_ == nullptr && this->CPU_ == nullptr && this->city_ == nullptr && this->cityEn_ == nullptr
        && this->cityZh_ == nullptr && this->continent_ == nullptr && this->continentEn_ == nullptr && this->continentZh_ == nullptr && this->country_ == nullptr
        && this->countryEn_ == nullptr && this->countryZh_ == nullptr && this->createTime_ == nullptr && this->department_ == nullptr && this->deviceBelong_ == nullptr
        && this->deviceModel_ == nullptr && this->deviceStatus_ == nullptr && this->deviceTag_ == nullptr && this->deviceType_ == nullptr && this->deviceVersion_ == nullptr
        && this->disk_ == nullptr && this->diskEncryptStatus_ == nullptr && this->diskEncryptStatusReason_ == nullptr && this->dlpStatus_ == nullptr && this->edrStatus_ == nullptr
        && this->fullDepartment_ == nullptr && this->graphicsAdapterInfo_ == nullptr && this->hostname_ == nullptr && this->iaStatus_ == nullptr && this->innerIP_ == nullptr
        && this->joinAdDomain_ == nullptr && this->mac_ == nullptr && this->matchDeviceGroupIds_ == nullptr && this->memory_ == nullptr && this->nacStatus_ == nullptr
        && this->netInterfaceInfo_ == nullptr && this->paStatus_ == nullptr && this->province_ == nullptr && this->provinceEn_ == nullptr && this->provinceZh_ == nullptr
        && this->saseUserId_ == nullptr && this->sharingStatus_ == nullptr && this->snBaseBoard_ == nullptr && this->snBios_ == nullptr && this->snDiskDrive_ == nullptr
        && this->snProcessor_ == nullptr && this->snSystem_ == nullptr && this->srcIP_ == nullptr && this->tunnelDisabledUntil_ == nullptr && this->tunnelStatus_ == nullptr
        && this->updateTime_ == nullptr && this->username_ == nullptr && this->workshop_ == nullptr; };
      // appStatus Field Functions 
      bool hasAppStatus() const { return this->appStatus_ != nullptr;};
      void deleteAppStatus() { this->appStatus_ = nullptr;};
      inline string getAppStatus() const { DARABONBA_PTR_GET_DEFAULT(appStatus_, "") };
      inline Devices& setAppStatus(string appStatus) { DARABONBA_PTR_SET_VALUE(appStatus_, appStatus) };


      // appVersion Field Functions 
      bool hasAppVersion() const { return this->appVersion_ != nullptr;};
      void deleteAppVersion() { this->appVersion_ = nullptr;};
      inline string getAppVersion() const { DARABONBA_PTR_GET_DEFAULT(appVersion_, "") };
      inline Devices& setAppVersion(string appVersion) { DARABONBA_PTR_SET_VALUE(appVersion_, appVersion) };


      // autoLoginStatus Field Functions 
      bool hasAutoLoginStatus() const { return this->autoLoginStatus_ != nullptr;};
      void deleteAutoLoginStatus() { this->autoLoginStatus_ = nullptr;};
      inline string getAutoLoginStatus() const { DARABONBA_PTR_GET_DEFAULT(autoLoginStatus_, "") };
      inline Devices& setAutoLoginStatus(string autoLoginStatus) { DARABONBA_PTR_SET_VALUE(autoLoginStatus_, autoLoginStatus) };


      // CPU Field Functions 
      bool hasCPU() const { return this->CPU_ != nullptr;};
      void deleteCPU() { this->CPU_ = nullptr;};
      inline string getCPU() const { DARABONBA_PTR_GET_DEFAULT(CPU_, "") };
      inline Devices& setCPU(string CPU) { DARABONBA_PTR_SET_VALUE(CPU_, CPU) };


      // city Field Functions 
      bool hasCity() const { return this->city_ != nullptr;};
      void deleteCity() { this->city_ = nullptr;};
      inline string getCity() const { DARABONBA_PTR_GET_DEFAULT(city_, "") };
      inline Devices& setCity(string city) { DARABONBA_PTR_SET_VALUE(city_, city) };


      // cityEn Field Functions 
      bool hasCityEn() const { return this->cityEn_ != nullptr;};
      void deleteCityEn() { this->cityEn_ = nullptr;};
      inline string getCityEn() const { DARABONBA_PTR_GET_DEFAULT(cityEn_, "") };
      inline Devices& setCityEn(string cityEn) { DARABONBA_PTR_SET_VALUE(cityEn_, cityEn) };


      // cityZh Field Functions 
      bool hasCityZh() const { return this->cityZh_ != nullptr;};
      void deleteCityZh() { this->cityZh_ = nullptr;};
      inline string getCityZh() const { DARABONBA_PTR_GET_DEFAULT(cityZh_, "") };
      inline Devices& setCityZh(string cityZh) { DARABONBA_PTR_SET_VALUE(cityZh_, cityZh) };


      // continent Field Functions 
      bool hasContinent() const { return this->continent_ != nullptr;};
      void deleteContinent() { this->continent_ = nullptr;};
      inline string getContinent() const { DARABONBA_PTR_GET_DEFAULT(continent_, "") };
      inline Devices& setContinent(string continent) { DARABONBA_PTR_SET_VALUE(continent_, continent) };


      // continentEn Field Functions 
      bool hasContinentEn() const { return this->continentEn_ != nullptr;};
      void deleteContinentEn() { this->continentEn_ = nullptr;};
      inline string getContinentEn() const { DARABONBA_PTR_GET_DEFAULT(continentEn_, "") };
      inline Devices& setContinentEn(string continentEn) { DARABONBA_PTR_SET_VALUE(continentEn_, continentEn) };


      // continentZh Field Functions 
      bool hasContinentZh() const { return this->continentZh_ != nullptr;};
      void deleteContinentZh() { this->continentZh_ = nullptr;};
      inline string getContinentZh() const { DARABONBA_PTR_GET_DEFAULT(continentZh_, "") };
      inline Devices& setContinentZh(string continentZh) { DARABONBA_PTR_SET_VALUE(continentZh_, continentZh) };


      // country Field Functions 
      bool hasCountry() const { return this->country_ != nullptr;};
      void deleteCountry() { this->country_ = nullptr;};
      inline string getCountry() const { DARABONBA_PTR_GET_DEFAULT(country_, "") };
      inline Devices& setCountry(string country) { DARABONBA_PTR_SET_VALUE(country_, country) };


      // countryEn Field Functions 
      bool hasCountryEn() const { return this->countryEn_ != nullptr;};
      void deleteCountryEn() { this->countryEn_ = nullptr;};
      inline string getCountryEn() const { DARABONBA_PTR_GET_DEFAULT(countryEn_, "") };
      inline Devices& setCountryEn(string countryEn) { DARABONBA_PTR_SET_VALUE(countryEn_, countryEn) };


      // countryZh Field Functions 
      bool hasCountryZh() const { return this->countryZh_ != nullptr;};
      void deleteCountryZh() { this->countryZh_ = nullptr;};
      inline string getCountryZh() const { DARABONBA_PTR_GET_DEFAULT(countryZh_, "") };
      inline Devices& setCountryZh(string countryZh) { DARABONBA_PTR_SET_VALUE(countryZh_, countryZh) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Devices& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // department Field Functions 
      bool hasDepartment() const { return this->department_ != nullptr;};
      void deleteDepartment() { this->department_ = nullptr;};
      inline string getDepartment() const { DARABONBA_PTR_GET_DEFAULT(department_, "") };
      inline Devices& setDepartment(string department) { DARABONBA_PTR_SET_VALUE(department_, department) };


      // deviceBelong Field Functions 
      bool hasDeviceBelong() const { return this->deviceBelong_ != nullptr;};
      void deleteDeviceBelong() { this->deviceBelong_ = nullptr;};
      inline string getDeviceBelong() const { DARABONBA_PTR_GET_DEFAULT(deviceBelong_, "") };
      inline Devices& setDeviceBelong(string deviceBelong) { DARABONBA_PTR_SET_VALUE(deviceBelong_, deviceBelong) };


      // deviceModel Field Functions 
      bool hasDeviceModel() const { return this->deviceModel_ != nullptr;};
      void deleteDeviceModel() { this->deviceModel_ = nullptr;};
      inline string getDeviceModel() const { DARABONBA_PTR_GET_DEFAULT(deviceModel_, "") };
      inline Devices& setDeviceModel(string deviceModel) { DARABONBA_PTR_SET_VALUE(deviceModel_, deviceModel) };


      // deviceStatus Field Functions 
      bool hasDeviceStatus() const { return this->deviceStatus_ != nullptr;};
      void deleteDeviceStatus() { this->deviceStatus_ = nullptr;};
      inline string getDeviceStatus() const { DARABONBA_PTR_GET_DEFAULT(deviceStatus_, "") };
      inline Devices& setDeviceStatus(string deviceStatus) { DARABONBA_PTR_SET_VALUE(deviceStatus_, deviceStatus) };


      // deviceTag Field Functions 
      bool hasDeviceTag() const { return this->deviceTag_ != nullptr;};
      void deleteDeviceTag() { this->deviceTag_ = nullptr;};
      inline string getDeviceTag() const { DARABONBA_PTR_GET_DEFAULT(deviceTag_, "") };
      inline Devices& setDeviceTag(string deviceTag) { DARABONBA_PTR_SET_VALUE(deviceTag_, deviceTag) };


      // deviceType Field Functions 
      bool hasDeviceType() const { return this->deviceType_ != nullptr;};
      void deleteDeviceType() { this->deviceType_ = nullptr;};
      inline string getDeviceType() const { DARABONBA_PTR_GET_DEFAULT(deviceType_, "") };
      inline Devices& setDeviceType(string deviceType) { DARABONBA_PTR_SET_VALUE(deviceType_, deviceType) };


      // deviceVersion Field Functions 
      bool hasDeviceVersion() const { return this->deviceVersion_ != nullptr;};
      void deleteDeviceVersion() { this->deviceVersion_ = nullptr;};
      inline string getDeviceVersion() const { DARABONBA_PTR_GET_DEFAULT(deviceVersion_, "") };
      inline Devices& setDeviceVersion(string deviceVersion) { DARABONBA_PTR_SET_VALUE(deviceVersion_, deviceVersion) };


      // disk Field Functions 
      bool hasDisk() const { return this->disk_ != nullptr;};
      void deleteDisk() { this->disk_ = nullptr;};
      inline string getDisk() const { DARABONBA_PTR_GET_DEFAULT(disk_, "") };
      inline Devices& setDisk(string disk) { DARABONBA_PTR_SET_VALUE(disk_, disk) };


      // diskEncryptStatus Field Functions 
      bool hasDiskEncryptStatus() const { return this->diskEncryptStatus_ != nullptr;};
      void deleteDiskEncryptStatus() { this->diskEncryptStatus_ = nullptr;};
      inline string getDiskEncryptStatus() const { DARABONBA_PTR_GET_DEFAULT(diskEncryptStatus_, "") };
      inline Devices& setDiskEncryptStatus(string diskEncryptStatus) { DARABONBA_PTR_SET_VALUE(diskEncryptStatus_, diskEncryptStatus) };


      // diskEncryptStatusReason Field Functions 
      bool hasDiskEncryptStatusReason() const { return this->diskEncryptStatusReason_ != nullptr;};
      void deleteDiskEncryptStatusReason() { this->diskEncryptStatusReason_ = nullptr;};
      inline string getDiskEncryptStatusReason() const { DARABONBA_PTR_GET_DEFAULT(diskEncryptStatusReason_, "") };
      inline Devices& setDiskEncryptStatusReason(string diskEncryptStatusReason) { DARABONBA_PTR_SET_VALUE(diskEncryptStatusReason_, diskEncryptStatusReason) };


      // dlpStatus Field Functions 
      bool hasDlpStatus() const { return this->dlpStatus_ != nullptr;};
      void deleteDlpStatus() { this->dlpStatus_ = nullptr;};
      inline string getDlpStatus() const { DARABONBA_PTR_GET_DEFAULT(dlpStatus_, "") };
      inline Devices& setDlpStatus(string dlpStatus) { DARABONBA_PTR_SET_VALUE(dlpStatus_, dlpStatus) };


      // edrStatus Field Functions 
      bool hasEdrStatus() const { return this->edrStatus_ != nullptr;};
      void deleteEdrStatus() { this->edrStatus_ = nullptr;};
      inline string getEdrStatus() const { DARABONBA_PTR_GET_DEFAULT(edrStatus_, "") };
      inline Devices& setEdrStatus(string edrStatus) { DARABONBA_PTR_SET_VALUE(edrStatus_, edrStatus) };


      // fullDepartment Field Functions 
      bool hasFullDepartment() const { return this->fullDepartment_ != nullptr;};
      void deleteFullDepartment() { this->fullDepartment_ = nullptr;};
      inline const vector<string> & getFullDepartment() const { DARABONBA_PTR_GET_CONST(fullDepartment_, vector<string>) };
      inline vector<string> getFullDepartment() { DARABONBA_PTR_GET(fullDepartment_, vector<string>) };
      inline Devices& setFullDepartment(const vector<string> & fullDepartment) { DARABONBA_PTR_SET_VALUE(fullDepartment_, fullDepartment) };
      inline Devices& setFullDepartment(vector<string> && fullDepartment) { DARABONBA_PTR_SET_RVALUE(fullDepartment_, fullDepartment) };


      // graphicsAdapterInfo Field Functions 
      bool hasGraphicsAdapterInfo() const { return this->graphicsAdapterInfo_ != nullptr;};
      void deleteGraphicsAdapterInfo() { this->graphicsAdapterInfo_ = nullptr;};
      inline const vector<Devices::GraphicsAdapterInfo> & getGraphicsAdapterInfo() const { DARABONBA_PTR_GET_CONST(graphicsAdapterInfo_, vector<Devices::GraphicsAdapterInfo>) };
      inline vector<Devices::GraphicsAdapterInfo> getGraphicsAdapterInfo() { DARABONBA_PTR_GET(graphicsAdapterInfo_, vector<Devices::GraphicsAdapterInfo>) };
      inline Devices& setGraphicsAdapterInfo(const vector<Devices::GraphicsAdapterInfo> & graphicsAdapterInfo) { DARABONBA_PTR_SET_VALUE(graphicsAdapterInfo_, graphicsAdapterInfo) };
      inline Devices& setGraphicsAdapterInfo(vector<Devices::GraphicsAdapterInfo> && graphicsAdapterInfo) { DARABONBA_PTR_SET_RVALUE(graphicsAdapterInfo_, graphicsAdapterInfo) };


      // hostname Field Functions 
      bool hasHostname() const { return this->hostname_ != nullptr;};
      void deleteHostname() { this->hostname_ = nullptr;};
      inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
      inline Devices& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


      // iaStatus Field Functions 
      bool hasIaStatus() const { return this->iaStatus_ != nullptr;};
      void deleteIaStatus() { this->iaStatus_ = nullptr;};
      inline string getIaStatus() const { DARABONBA_PTR_GET_DEFAULT(iaStatus_, "") };
      inline Devices& setIaStatus(string iaStatus) { DARABONBA_PTR_SET_VALUE(iaStatus_, iaStatus) };


      // innerIP Field Functions 
      bool hasInnerIP() const { return this->innerIP_ != nullptr;};
      void deleteInnerIP() { this->innerIP_ = nullptr;};
      inline string getInnerIP() const { DARABONBA_PTR_GET_DEFAULT(innerIP_, "") };
      inline Devices& setInnerIP(string innerIP) { DARABONBA_PTR_SET_VALUE(innerIP_, innerIP) };


      // joinAdDomain Field Functions 
      bool hasJoinAdDomain() const { return this->joinAdDomain_ != nullptr;};
      void deleteJoinAdDomain() { this->joinAdDomain_ = nullptr;};
      inline bool getJoinAdDomain() const { DARABONBA_PTR_GET_DEFAULT(joinAdDomain_, false) };
      inline Devices& setJoinAdDomain(bool joinAdDomain) { DARABONBA_PTR_SET_VALUE(joinAdDomain_, joinAdDomain) };


      // mac Field Functions 
      bool hasMac() const { return this->mac_ != nullptr;};
      void deleteMac() { this->mac_ = nullptr;};
      inline string getMac() const { DARABONBA_PTR_GET_DEFAULT(mac_, "") };
      inline Devices& setMac(string mac) { DARABONBA_PTR_SET_VALUE(mac_, mac) };


      // matchDeviceGroupIds Field Functions 
      bool hasMatchDeviceGroupIds() const { return this->matchDeviceGroupIds_ != nullptr;};
      void deleteMatchDeviceGroupIds() { this->matchDeviceGroupIds_ = nullptr;};
      inline const vector<string> & getMatchDeviceGroupIds() const { DARABONBA_PTR_GET_CONST(matchDeviceGroupIds_, vector<string>) };
      inline vector<string> getMatchDeviceGroupIds() { DARABONBA_PTR_GET(matchDeviceGroupIds_, vector<string>) };
      inline Devices& setMatchDeviceGroupIds(const vector<string> & matchDeviceGroupIds) { DARABONBA_PTR_SET_VALUE(matchDeviceGroupIds_, matchDeviceGroupIds) };
      inline Devices& setMatchDeviceGroupIds(vector<string> && matchDeviceGroupIds) { DARABONBA_PTR_SET_RVALUE(matchDeviceGroupIds_, matchDeviceGroupIds) };


      // memory Field Functions 
      bool hasMemory() const { return this->memory_ != nullptr;};
      void deleteMemory() { this->memory_ = nullptr;};
      inline string getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, "") };
      inline Devices& setMemory(string memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


      // nacStatus Field Functions 
      bool hasNacStatus() const { return this->nacStatus_ != nullptr;};
      void deleteNacStatus() { this->nacStatus_ = nullptr;};
      inline string getNacStatus() const { DARABONBA_PTR_GET_DEFAULT(nacStatus_, "") };
      inline Devices& setNacStatus(string nacStatus) { DARABONBA_PTR_SET_VALUE(nacStatus_, nacStatus) };


      // netInterfaceInfo Field Functions 
      bool hasNetInterfaceInfo() const { return this->netInterfaceInfo_ != nullptr;};
      void deleteNetInterfaceInfo() { this->netInterfaceInfo_ = nullptr;};
      inline const vector<Devices::NetInterfaceInfo> & getNetInterfaceInfo() const { DARABONBA_PTR_GET_CONST(netInterfaceInfo_, vector<Devices::NetInterfaceInfo>) };
      inline vector<Devices::NetInterfaceInfo> getNetInterfaceInfo() { DARABONBA_PTR_GET(netInterfaceInfo_, vector<Devices::NetInterfaceInfo>) };
      inline Devices& setNetInterfaceInfo(const vector<Devices::NetInterfaceInfo> & netInterfaceInfo) { DARABONBA_PTR_SET_VALUE(netInterfaceInfo_, netInterfaceInfo) };
      inline Devices& setNetInterfaceInfo(vector<Devices::NetInterfaceInfo> && netInterfaceInfo) { DARABONBA_PTR_SET_RVALUE(netInterfaceInfo_, netInterfaceInfo) };


      // paStatus Field Functions 
      bool hasPaStatus() const { return this->paStatus_ != nullptr;};
      void deletePaStatus() { this->paStatus_ = nullptr;};
      inline string getPaStatus() const { DARABONBA_PTR_GET_DEFAULT(paStatus_, "") };
      inline Devices& setPaStatus(string paStatus) { DARABONBA_PTR_SET_VALUE(paStatus_, paStatus) };


      // province Field Functions 
      bool hasProvince() const { return this->province_ != nullptr;};
      void deleteProvince() { this->province_ = nullptr;};
      inline string getProvince() const { DARABONBA_PTR_GET_DEFAULT(province_, "") };
      inline Devices& setProvince(string province) { DARABONBA_PTR_SET_VALUE(province_, province) };


      // provinceEn Field Functions 
      bool hasProvinceEn() const { return this->provinceEn_ != nullptr;};
      void deleteProvinceEn() { this->provinceEn_ = nullptr;};
      inline string getProvinceEn() const { DARABONBA_PTR_GET_DEFAULT(provinceEn_, "") };
      inline Devices& setProvinceEn(string provinceEn) { DARABONBA_PTR_SET_VALUE(provinceEn_, provinceEn) };


      // provinceZh Field Functions 
      bool hasProvinceZh() const { return this->provinceZh_ != nullptr;};
      void deleteProvinceZh() { this->provinceZh_ = nullptr;};
      inline string getProvinceZh() const { DARABONBA_PTR_GET_DEFAULT(provinceZh_, "") };
      inline Devices& setProvinceZh(string provinceZh) { DARABONBA_PTR_SET_VALUE(provinceZh_, provinceZh) };


      // saseUserId Field Functions 
      bool hasSaseUserId() const { return this->saseUserId_ != nullptr;};
      void deleteSaseUserId() { this->saseUserId_ = nullptr;};
      inline string getSaseUserId() const { DARABONBA_PTR_GET_DEFAULT(saseUserId_, "") };
      inline Devices& setSaseUserId(string saseUserId) { DARABONBA_PTR_SET_VALUE(saseUserId_, saseUserId) };


      // sharingStatus Field Functions 
      bool hasSharingStatus() const { return this->sharingStatus_ != nullptr;};
      void deleteSharingStatus() { this->sharingStatus_ = nullptr;};
      inline bool getSharingStatus() const { DARABONBA_PTR_GET_DEFAULT(sharingStatus_, false) };
      inline Devices& setSharingStatus(bool sharingStatus) { DARABONBA_PTR_SET_VALUE(sharingStatus_, sharingStatus) };


      // snBaseBoard Field Functions 
      bool hasSnBaseBoard() const { return this->snBaseBoard_ != nullptr;};
      void deleteSnBaseBoard() { this->snBaseBoard_ = nullptr;};
      inline string getSnBaseBoard() const { DARABONBA_PTR_GET_DEFAULT(snBaseBoard_, "") };
      inline Devices& setSnBaseBoard(string snBaseBoard) { DARABONBA_PTR_SET_VALUE(snBaseBoard_, snBaseBoard) };


      // snBios Field Functions 
      bool hasSnBios() const { return this->snBios_ != nullptr;};
      void deleteSnBios() { this->snBios_ = nullptr;};
      inline string getSnBios() const { DARABONBA_PTR_GET_DEFAULT(snBios_, "") };
      inline Devices& setSnBios(string snBios) { DARABONBA_PTR_SET_VALUE(snBios_, snBios) };


      // snDiskDrive Field Functions 
      bool hasSnDiskDrive() const { return this->snDiskDrive_ != nullptr;};
      void deleteSnDiskDrive() { this->snDiskDrive_ = nullptr;};
      inline string getSnDiskDrive() const { DARABONBA_PTR_GET_DEFAULT(snDiskDrive_, "") };
      inline Devices& setSnDiskDrive(string snDiskDrive) { DARABONBA_PTR_SET_VALUE(snDiskDrive_, snDiskDrive) };


      // snProcessor Field Functions 
      bool hasSnProcessor() const { return this->snProcessor_ != nullptr;};
      void deleteSnProcessor() { this->snProcessor_ = nullptr;};
      inline string getSnProcessor() const { DARABONBA_PTR_GET_DEFAULT(snProcessor_, "") };
      inline Devices& setSnProcessor(string snProcessor) { DARABONBA_PTR_SET_VALUE(snProcessor_, snProcessor) };


      // snSystem Field Functions 
      bool hasSnSystem() const { return this->snSystem_ != nullptr;};
      void deleteSnSystem() { this->snSystem_ = nullptr;};
      inline string getSnSystem() const { DARABONBA_PTR_GET_DEFAULT(snSystem_, "") };
      inline Devices& setSnSystem(string snSystem) { DARABONBA_PTR_SET_VALUE(snSystem_, snSystem) };


      // srcIP Field Functions 
      bool hasSrcIP() const { return this->srcIP_ != nullptr;};
      void deleteSrcIP() { this->srcIP_ = nullptr;};
      inline string getSrcIP() const { DARABONBA_PTR_GET_DEFAULT(srcIP_, "") };
      inline Devices& setSrcIP(string srcIP) { DARABONBA_PTR_SET_VALUE(srcIP_, srcIP) };


      // tunnelDisabledUntil Field Functions 
      bool hasTunnelDisabledUntil() const { return this->tunnelDisabledUntil_ != nullptr;};
      void deleteTunnelDisabledUntil() { this->tunnelDisabledUntil_ = nullptr;};
      inline int64_t getTunnelDisabledUntil() const { DARABONBA_PTR_GET_DEFAULT(tunnelDisabledUntil_, 0L) };
      inline Devices& setTunnelDisabledUntil(int64_t tunnelDisabledUntil) { DARABONBA_PTR_SET_VALUE(tunnelDisabledUntil_, tunnelDisabledUntil) };


      // tunnelStatus Field Functions 
      bool hasTunnelStatus() const { return this->tunnelStatus_ != nullptr;};
      void deleteTunnelStatus() { this->tunnelStatus_ = nullptr;};
      inline string getTunnelStatus() const { DARABONBA_PTR_GET_DEFAULT(tunnelStatus_, "") };
      inline Devices& setTunnelStatus(string tunnelStatus) { DARABONBA_PTR_SET_VALUE(tunnelStatus_, tunnelStatus) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Devices& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // username Field Functions 
      bool hasUsername() const { return this->username_ != nullptr;};
      void deleteUsername() { this->username_ = nullptr;};
      inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
      inline Devices& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


      // workshop Field Functions 
      bool hasWorkshop() const { return this->workshop_ != nullptr;};
      void deleteWorkshop() { this->workshop_ = nullptr;};
      inline string getWorkshop() const { DARABONBA_PTR_GET_DEFAULT(workshop_, "") };
      inline Devices& setWorkshop(string workshop) { DARABONBA_PTR_SET_VALUE(workshop_, workshop) };


    protected:
      // The client status. Valid values:
      // - **Online**: Online.
      // - **Offline**: Offline.
      shared_ptr<string> appStatus_ {};
      // The client version.
      shared_ptr<string> appVersion_ {};
      // The automatic logon status of the client.
      shared_ptr<string> autoLoginStatus_ {};
      // The CPU model of the endpoint device.
      shared_ptr<string> CPU_ {};
      // The city to which the public IP address belongs.
      shared_ptr<string> city_ {};
      // The city in English.
      shared_ptr<string> cityEn_ {};
      // The city in Chinese.
      shared_ptr<string> cityZh_ {};
      // The continent to which the public IP address belongs.
      shared_ptr<string> continent_ {};
      // The continent in English.
      shared_ptr<string> continentEn_ {};
      // The continent in Chinese.
      shared_ptr<string> continentZh_ {};
      // The country to which the public IP address belongs.
      shared_ptr<string> country_ {};
      // The country in English.
      shared_ptr<string> countryEn_ {};
      // The country in Chinese.
      shared_ptr<string> countryZh_ {};
      // The registration time of the endpoint device. Format: YYYY-MM-DD HH:mm:ss.
      shared_ptr<string> createTime_ {};
      // The department to which the user belongs.
      shared_ptr<string> department_ {};
      // The ownership of the terminal device. Valid values:
      // - **Personal**: Personal device.
      // - **Company**: Company device.
      shared_ptr<string> deviceBelong_ {};
      // The model of the endpoint device.
      shared_ptr<string> deviceModel_ {};
      // The status of the endpoint device. Valid values:
      // - **Online**: online
      // - **Offline**: offline
      // - **LongTermOffline**: long-term offline
      // - **Locked**: locked
      // - **Lost**: lost
      // - **Unbound**: unbound
      shared_ptr<string> deviceStatus_ {};
      // The ID of the endpoint device.
      shared_ptr<string> deviceTag_ {};
      // The operating system type of the terminal device. Valid values:
      // - **Windows**: Windows.
      // - **macOS**: macOS.
      // - **Linux**: Linux.
      // - **Android**: Android.
      // - **iOS**: iOS.
      // - **Windows_Wuying**: WUYING Workspace.
      shared_ptr<string> deviceType_ {};
      // The operating system version of the endpoint device.
      shared_ptr<string> deviceVersion_ {};
      // The disk model of the endpoint device.
      shared_ptr<string> disk_ {};
      // The disk encryption status of the user terminal device. Valid values: Unsupported (encryption is not supported), Unencrypted (not encrypted), Encrypting (encrypting), Encrypted (encrypted), and EncryptFailed (encryption failed). If the status is not reported, is null, or is unknown, Unencrypted is returned.
      shared_ptr<string> diskEncryptStatus_ {};
      // The reason why disk encryption failed or is not supported on the user terminal device. This reason is returned only when DiskEncryptStatus is Unsupported or EncryptFailed. For other statuses, an empty string is returned. Maximum length: 512 characters.
      shared_ptr<string> diskEncryptStatusReason_ {};
      // The office data protection status. Valid values:
      // - **Enabled**: Enabled.
      // - **Disabled**: Disabled.
      // - **Unprovisioned**: Unprovisioned.
      // - **Unauthorized**: Unauthorized.
      shared_ptr<string> dlpStatus_ {};
      // The anti-intrusion status. Valid values:
      // - **Enabled**: enabled
      // - **Disabled**: disabled
      shared_ptr<string> edrStatus_ {};
      // The list of full department paths.
      shared_ptr<vector<string>> fullDepartment_ {};
      // The list of graphics adapters on the endpoint device. Each element represents a graphics adapter. This field may not be returned if graphics adapter information is not reported.
      shared_ptr<vector<Devices::GraphicsAdapterInfo>> graphicsAdapterInfo_ {};
      // The name of the endpoint device.
      shared_ptr<string> hostname_ {};
      // The Internet access status. Valid values:
      // - **Enabled**: Enabled.
      // - **Disabled**: Disabled.
      // - **Unprovisioned**: Unprovisioned.
      shared_ptr<string> iaStatus_ {};
      // The internal IP address of the terminal device.
      shared_ptr<string> innerIP_ {};
      // Specifies whether the device is joined to an Active Directory (AD) domain.
      shared_ptr<bool> joinAdDomain_ {};
      // The MAC address of the terminal device.
      shared_ptr<string> mac_ {};
      // The IDs of the matched device groups.
      shared_ptr<vector<string>> matchDeviceGroupIds_ {};
      // The memory capacity of the endpoint device. Unit: GB.
      shared_ptr<string> memory_ {};
      // The network access control status. Valid values:
      // - **Enabled**: Enabled.
      // - **Disabled**: Disabled.
      // - **Unprovisioned**: Unprovisioned.
      shared_ptr<string> nacStatus_ {};
      // The list of NICs on the endpoint device.
      shared_ptr<vector<Devices::NetInterfaceInfo>> netInterfaceInfo_ {};
      // The internal network access status. Valid values:
      // - **Enabled**: Enabled.
      // - **Disabled**: Disabled.
      // - **Unprovisioned**: Unprovisioned.
      shared_ptr<string> paStatus_ {};
      // The province to which the public IP address belongs.
      shared_ptr<string> province_ {};
      // The province in English.
      shared_ptr<string> provinceEn_ {};
      // The province in Chinese.
      shared_ptr<string> provinceZh_ {};
      // The user ID.
      shared_ptr<string> saseUserId_ {};
      // Specifies whether sharing is enabled for the device. Valid values:
      // - **true**: Sharing is enabled.
      // - **false**: Sharing is disabled.
      shared_ptr<bool> sharingStatus_ {};
      // The serial number of the baseboard.
      shared_ptr<string> snBaseBoard_ {};
      // The serial number of the BIOS.
      shared_ptr<string> snBios_ {};
      // The serial number of the hard disk.
      shared_ptr<string> snDiskDrive_ {};
      // The serial number of the processor.
      shared_ptr<string> snProcessor_ {};
      // The system serial number.
      shared_ptr<string> snSystem_ {};
      // The logon IP address of the endpoint device.
      shared_ptr<string> srcIP_ {};
      // The expiration time for temporarily disabling network access control, in UNIX timestamp format and measured in seconds. If temporary disablement is not configured, is enabled in advance, or has expired, 0 is returned.
      shared_ptr<int64_t> tunnelDisabledUntil_ {};
      // The network access control configuration status of the user terminal device. This field only reflects the configuration and cannot be used to determine the actual connection status of the client. Network access control applies only to Windows, macOS, and Linux clients, and does not affect mobile devices. Valid values:
      // - **Enabled**: Enabled. The terminal connects according to the original policy.
      // - **Disabled**: Temporarily disabled. It will be automatically enabled upon expiration.
      shared_ptr<string> tunnelStatus_ {};
      // The last online time of the endpoint device. Format: YYYY-MM-DD HH:mm:ss.
      shared_ptr<string> updateTime_ {};
      // The username.
      shared_ptr<string> username_ {};
      // The name of the workspace.
      shared_ptr<string> workshop_ {};
    };

    virtual bool empty() const override { return this->devices_ == nullptr
        && this->requestId_ == nullptr && this->totalNum_ == nullptr; };
    // devices Field Functions 
    bool hasDevices() const { return this->devices_ != nullptr;};
    void deleteDevices() { this->devices_ = nullptr;};
    inline const vector<ListUserDevicesResponseBody::Devices> & getDevices() const { DARABONBA_PTR_GET_CONST(devices_, vector<ListUserDevicesResponseBody::Devices>) };
    inline vector<ListUserDevicesResponseBody::Devices> getDevices() { DARABONBA_PTR_GET(devices_, vector<ListUserDevicesResponseBody::Devices>) };
    inline ListUserDevicesResponseBody& setDevices(const vector<ListUserDevicesResponseBody::Devices> & devices) { DARABONBA_PTR_SET_VALUE(devices_, devices) };
    inline ListUserDevicesResponseBody& setDevices(vector<ListUserDevicesResponseBody::Devices> && devices) { DARABONBA_PTR_SET_RVALUE(devices_, devices) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListUserDevicesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalNum Field Functions 
    bool hasTotalNum() const { return this->totalNum_ != nullptr;};
    void deleteTotalNum() { this->totalNum_ = nullptr;};
    inline int64_t getTotalNum() const { DARABONBA_PTR_GET_DEFAULT(totalNum_, 0L) };
    inline ListUserDevicesResponseBody& setTotalNum(int64_t totalNum) { DARABONBA_PTR_SET_VALUE(totalNum_, totalNum) };


  protected:
    // The list of endpoint devices.
    shared_ptr<vector<ListUserDevicesResponseBody::Devices>> devices_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of endpoint devices.
    shared_ptr<int64_t> totalNum_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
