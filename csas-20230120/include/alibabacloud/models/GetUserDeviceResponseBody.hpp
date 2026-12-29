// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETUSERDEVICERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETUSERDEVICERESPONSEBODY_HPP_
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
  class GetUserDeviceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetUserDeviceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Device, device_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetUserDeviceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Device, device_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetUserDeviceResponseBody() = default ;
    GetUserDeviceResponseBody(const GetUserDeviceResponseBody &) = default ;
    GetUserDeviceResponseBody(GetUserDeviceResponseBody &&) = default ;
    GetUserDeviceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetUserDeviceResponseBody() = default ;
    GetUserDeviceResponseBody& operator=(const GetUserDeviceResponseBody &) = default ;
    GetUserDeviceResponseBody& operator=(GetUserDeviceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Device : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Device& obj) { 
        DARABONBA_PTR_TO_JSON(AppStatus, appStatus_);
        DARABONBA_PTR_TO_JSON(AppVersion, appVersion_);
        DARABONBA_PTR_TO_JSON(AutoLoginStatus, autoLoginStatus_);
        DARABONBA_PTR_TO_JSON(BatteryHealthPercentage, batteryHealthPercentage_);
        DARABONBA_PTR_TO_JSON(BatteryRemainingPercentage, batteryRemainingPercentage_);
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
        DARABONBA_PTR_TO_JSON(DiskAvailable, diskAvailable_);
        DARABONBA_PTR_TO_JSON(DiskEncryptStatus, diskEncryptStatus_);
        DARABONBA_PTR_TO_JSON(DiskEncryptStatusReason, diskEncryptStatusReason_);
        DARABONBA_PTR_TO_JSON(DiskUsed, diskUsed_);
        DARABONBA_PTR_TO_JSON(DlpStatus, dlpStatus_);
        DARABONBA_PTR_TO_JSON(EdrStatus, edrStatus_);
        DARABONBA_PTR_TO_JSON(GraphicsAdapterInfo, graphicsAdapterInfo_);
        DARABONBA_PTR_TO_JSON(HistoryUsers, historyUsers_);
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
        DARABONBA_PTR_TO_JSON(Processes, processes_);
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
        DARABONBA_PTR_TO_JSON(TerminalInfoCollectTime, terminalInfoCollectTime_);
        DARABONBA_PTR_TO_JSON(TunnelDisabledUntil, tunnelDisabledUntil_);
        DARABONBA_PTR_TO_JSON(TunnelStatus, tunnelStatus_);
        DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_TO_JSON(Username, username_);
        DARABONBA_PTR_TO_JSON(Workshop, workshop_);
      };
      friend void from_json(const Darabonba::Json& j, Device& obj) { 
        DARABONBA_PTR_FROM_JSON(AppStatus, appStatus_);
        DARABONBA_PTR_FROM_JSON(AppVersion, appVersion_);
        DARABONBA_PTR_FROM_JSON(AutoLoginStatus, autoLoginStatus_);
        DARABONBA_PTR_FROM_JSON(BatteryHealthPercentage, batteryHealthPercentage_);
        DARABONBA_PTR_FROM_JSON(BatteryRemainingPercentage, batteryRemainingPercentage_);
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
        DARABONBA_PTR_FROM_JSON(DiskAvailable, diskAvailable_);
        DARABONBA_PTR_FROM_JSON(DiskEncryptStatus, diskEncryptStatus_);
        DARABONBA_PTR_FROM_JSON(DiskEncryptStatusReason, diskEncryptStatusReason_);
        DARABONBA_PTR_FROM_JSON(DiskUsed, diskUsed_);
        DARABONBA_PTR_FROM_JSON(DlpStatus, dlpStatus_);
        DARABONBA_PTR_FROM_JSON(EdrStatus, edrStatus_);
        DARABONBA_PTR_FROM_JSON(GraphicsAdapterInfo, graphicsAdapterInfo_);
        DARABONBA_PTR_FROM_JSON(HistoryUsers, historyUsers_);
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
        DARABONBA_PTR_FROM_JSON(Processes, processes_);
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
        DARABONBA_PTR_FROM_JSON(TerminalInfoCollectTime, terminalInfoCollectTime_);
        DARABONBA_PTR_FROM_JSON(TunnelDisabledUntil, tunnelDisabledUntil_);
        DARABONBA_PTR_FROM_JSON(TunnelStatus, tunnelStatus_);
        DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_FROM_JSON(Username, username_);
        DARABONBA_PTR_FROM_JSON(Workshop, workshop_);
      };
      Device() = default ;
      Device(const Device &) = default ;
      Device(Device &&) = default ;
      Device(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Device() = default ;
      Device& operator=(const Device &) = default ;
      Device& operator=(Device &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Processes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Processes& obj) { 
          DARABONBA_PTR_TO_JSON(Cpu, cpu_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Memory, memory_);
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, Processes& obj) { 
          DARABONBA_PTR_FROM_JSON(Cpu, cpu_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Memory, memory_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
        };
        Processes() = default ;
        Processes(const Processes &) = default ;
        Processes(Processes &&) = default ;
        Processes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Processes() = default ;
        Processes& operator=(const Processes &) = default ;
        Processes& operator=(Processes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->cpu_ == nullptr
        && this->description_ == nullptr && this->memory_ == nullptr && this->name_ == nullptr; };
        // cpu Field Functions 
        bool hasCpu() const { return this->cpu_ != nullptr;};
        void deleteCpu() { this->cpu_ = nullptr;};
        inline double getCpu() const { DARABONBA_PTR_GET_DEFAULT(cpu_, 0.0) };
        inline Processes& setCpu(double cpu) { DARABONBA_PTR_SET_VALUE(cpu_, cpu) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Processes& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // memory Field Functions 
        bool hasMemory() const { return this->memory_ != nullptr;};
        void deleteMemory() { this->memory_ = nullptr;};
        inline int32_t getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, 0) };
        inline Processes& setMemory(int32_t memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Processes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The CPU usage percentage of the process.
        shared_ptr<double> cpu_ {};
        // The description of the running process.
        shared_ptr<string> description_ {};
        // The memory usage of the process, in MB.
        shared_ptr<int32_t> memory_ {};
        // The name of the process.
        shared_ptr<string> name_ {};
      };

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
        // The IPv4 address of the network interface.
        shared_ptr<string> IP_ {};
        // The alias of the network interface in Windows.
        shared_ptr<string> interfaceName_ {};
        // Indicates whether the network adapter is the primary network adapter. A value of true indicates that the network adapter is the primary network adapter, and a value of false indicates that it is not. If this field is not returned, you cannot determine whether the network adapter is the primary network adapter.
        shared_ptr<bool> isPrimary_ {};
        // The MAC address of the network interface.
        shared_ptr<string> mac_ {};
        // The model of the NIC in macOS or Linux.
        shared_ptr<string> model_ {};
        // The name of the network interface. Windows returns the device description of the NIC, while macOS and Linux return the network interface name.
        shared_ptr<string> name_ {};
        // The connection status of the network adapter. Valid values:
        // - **connected**: Connected.
        // - **disconnected**: Disconnected.
        shared_ptr<string> status_ {};
        // The type of the network interface. Valid values:
        // - **wired**: Wired NIC.
        // - **wifi**: Wireless NIC.
        // - **virtual**: Virtual NIC.
        shared_ptr<string> type_ {};
      };

      class HistoryUsers : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const HistoryUsers& obj) { 
          DARABONBA_PTR_TO_JSON(SaseUserId, saseUserId_);
          DARABONBA_PTR_TO_JSON(Username, username_);
        };
        friend void from_json(const Darabonba::Json& j, HistoryUsers& obj) { 
          DARABONBA_PTR_FROM_JSON(SaseUserId, saseUserId_);
          DARABONBA_PTR_FROM_JSON(Username, username_);
        };
        HistoryUsers() = default ;
        HistoryUsers(const HistoryUsers &) = default ;
        HistoryUsers(HistoryUsers &&) = default ;
        HistoryUsers(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~HistoryUsers() = default ;
        HistoryUsers& operator=(const HistoryUsers &) = default ;
        HistoryUsers& operator=(HistoryUsers &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->saseUserId_ == nullptr
        && this->username_ == nullptr; };
        // saseUserId Field Functions 
        bool hasSaseUserId() const { return this->saseUserId_ != nullptr;};
        void deleteSaseUserId() { this->saseUserId_ = nullptr;};
        inline string getSaseUserId() const { DARABONBA_PTR_GET_DEFAULT(saseUserId_, "") };
        inline HistoryUsers& setSaseUserId(string saseUserId) { DARABONBA_PTR_SET_VALUE(saseUserId_, saseUserId) };


        // username Field Functions 
        bool hasUsername() const { return this->username_ != nullptr;};
        void deleteUsername() { this->username_ = nullptr;};
        inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
        inline HistoryUsers& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


      protected:
        // The user ID.
        shared_ptr<string> saseUserId_ {};
        // The username.
        shared_ptr<string> username_ {};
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
        // The video memory capacity or memory sharing method of the graphics adapter. For example, 8 GB indicates a video memory capacity of 8 GB, shared indicates shared memory, and unified indicates unified memory.
        shared_ptr<string> memory_ {};
        // The model of the graphics adapter.
        shared_ptr<string> name_ {};
        // The type of the graphics adapter. Valid values:
        // - **integrated**: Integrated graphics.
        // - **discrete**: Discrete graphics.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->appStatus_ == nullptr
        && this->appVersion_ == nullptr && this->autoLoginStatus_ == nullptr && this->batteryHealthPercentage_ == nullptr && this->batteryRemainingPercentage_ == nullptr && this->CPU_ == nullptr
        && this->city_ == nullptr && this->cityEn_ == nullptr && this->cityZh_ == nullptr && this->continent_ == nullptr && this->continentEn_ == nullptr
        && this->continentZh_ == nullptr && this->country_ == nullptr && this->countryEn_ == nullptr && this->countryZh_ == nullptr && this->createTime_ == nullptr
        && this->department_ == nullptr && this->deviceBelong_ == nullptr && this->deviceModel_ == nullptr && this->deviceStatus_ == nullptr && this->deviceTag_ == nullptr
        && this->deviceType_ == nullptr && this->deviceVersion_ == nullptr && this->disk_ == nullptr && this->diskAvailable_ == nullptr && this->diskEncryptStatus_ == nullptr
        && this->diskEncryptStatusReason_ == nullptr && this->diskUsed_ == nullptr && this->dlpStatus_ == nullptr && this->edrStatus_ == nullptr && this->graphicsAdapterInfo_ == nullptr
        && this->historyUsers_ == nullptr && this->hostname_ == nullptr && this->iaStatus_ == nullptr && this->innerIP_ == nullptr && this->joinAdDomain_ == nullptr
        && this->mac_ == nullptr && this->matchDeviceGroupIds_ == nullptr && this->memory_ == nullptr && this->nacStatus_ == nullptr && this->netInterfaceInfo_ == nullptr
        && this->paStatus_ == nullptr && this->processes_ == nullptr && this->province_ == nullptr && this->provinceEn_ == nullptr && this->provinceZh_ == nullptr
        && this->saseUserId_ == nullptr && this->sharingStatus_ == nullptr && this->snBaseBoard_ == nullptr && this->snBios_ == nullptr && this->snDiskDrive_ == nullptr
        && this->snProcessor_ == nullptr && this->snSystem_ == nullptr && this->srcIP_ == nullptr && this->terminalInfoCollectTime_ == nullptr && this->tunnelDisabledUntil_ == nullptr
        && this->tunnelStatus_ == nullptr && this->updateTime_ == nullptr && this->username_ == nullptr && this->workshop_ == nullptr; };
      // appStatus Field Functions 
      bool hasAppStatus() const { return this->appStatus_ != nullptr;};
      void deleteAppStatus() { this->appStatus_ = nullptr;};
      inline string getAppStatus() const { DARABONBA_PTR_GET_DEFAULT(appStatus_, "") };
      inline Device& setAppStatus(string appStatus) { DARABONBA_PTR_SET_VALUE(appStatus_, appStatus) };


      // appVersion Field Functions 
      bool hasAppVersion() const { return this->appVersion_ != nullptr;};
      void deleteAppVersion() { this->appVersion_ = nullptr;};
      inline string getAppVersion() const { DARABONBA_PTR_GET_DEFAULT(appVersion_, "") };
      inline Device& setAppVersion(string appVersion) { DARABONBA_PTR_SET_VALUE(appVersion_, appVersion) };


      // autoLoginStatus Field Functions 
      bool hasAutoLoginStatus() const { return this->autoLoginStatus_ != nullptr;};
      void deleteAutoLoginStatus() { this->autoLoginStatus_ = nullptr;};
      inline string getAutoLoginStatus() const { DARABONBA_PTR_GET_DEFAULT(autoLoginStatus_, "") };
      inline Device& setAutoLoginStatus(string autoLoginStatus) { DARABONBA_PTR_SET_VALUE(autoLoginStatus_, autoLoginStatus) };


      // batteryHealthPercentage Field Functions 
      bool hasBatteryHealthPercentage() const { return this->batteryHealthPercentage_ != nullptr;};
      void deleteBatteryHealthPercentage() { this->batteryHealthPercentage_ = nullptr;};
      inline int32_t getBatteryHealthPercentage() const { DARABONBA_PTR_GET_DEFAULT(batteryHealthPercentage_, 0) };
      inline Device& setBatteryHealthPercentage(int32_t batteryHealthPercentage) { DARABONBA_PTR_SET_VALUE(batteryHealthPercentage_, batteryHealthPercentage) };


      // batteryRemainingPercentage Field Functions 
      bool hasBatteryRemainingPercentage() const { return this->batteryRemainingPercentage_ != nullptr;};
      void deleteBatteryRemainingPercentage() { this->batteryRemainingPercentage_ = nullptr;};
      inline int32_t getBatteryRemainingPercentage() const { DARABONBA_PTR_GET_DEFAULT(batteryRemainingPercentage_, 0) };
      inline Device& setBatteryRemainingPercentage(int32_t batteryRemainingPercentage) { DARABONBA_PTR_SET_VALUE(batteryRemainingPercentage_, batteryRemainingPercentage) };


      // CPU Field Functions 
      bool hasCPU() const { return this->CPU_ != nullptr;};
      void deleteCPU() { this->CPU_ = nullptr;};
      inline string getCPU() const { DARABONBA_PTR_GET_DEFAULT(CPU_, "") };
      inline Device& setCPU(string CPU) { DARABONBA_PTR_SET_VALUE(CPU_, CPU) };


      // city Field Functions 
      bool hasCity() const { return this->city_ != nullptr;};
      void deleteCity() { this->city_ = nullptr;};
      inline string getCity() const { DARABONBA_PTR_GET_DEFAULT(city_, "") };
      inline Device& setCity(string city) { DARABONBA_PTR_SET_VALUE(city_, city) };


      // cityEn Field Functions 
      bool hasCityEn() const { return this->cityEn_ != nullptr;};
      void deleteCityEn() { this->cityEn_ = nullptr;};
      inline string getCityEn() const { DARABONBA_PTR_GET_DEFAULT(cityEn_, "") };
      inline Device& setCityEn(string cityEn) { DARABONBA_PTR_SET_VALUE(cityEn_, cityEn) };


      // cityZh Field Functions 
      bool hasCityZh() const { return this->cityZh_ != nullptr;};
      void deleteCityZh() { this->cityZh_ = nullptr;};
      inline string getCityZh() const { DARABONBA_PTR_GET_DEFAULT(cityZh_, "") };
      inline Device& setCityZh(string cityZh) { DARABONBA_PTR_SET_VALUE(cityZh_, cityZh) };


      // continent Field Functions 
      bool hasContinent() const { return this->continent_ != nullptr;};
      void deleteContinent() { this->continent_ = nullptr;};
      inline string getContinent() const { DARABONBA_PTR_GET_DEFAULT(continent_, "") };
      inline Device& setContinent(string continent) { DARABONBA_PTR_SET_VALUE(continent_, continent) };


      // continentEn Field Functions 
      bool hasContinentEn() const { return this->continentEn_ != nullptr;};
      void deleteContinentEn() { this->continentEn_ = nullptr;};
      inline string getContinentEn() const { DARABONBA_PTR_GET_DEFAULT(continentEn_, "") };
      inline Device& setContinentEn(string continentEn) { DARABONBA_PTR_SET_VALUE(continentEn_, continentEn) };


      // continentZh Field Functions 
      bool hasContinentZh() const { return this->continentZh_ != nullptr;};
      void deleteContinentZh() { this->continentZh_ = nullptr;};
      inline string getContinentZh() const { DARABONBA_PTR_GET_DEFAULT(continentZh_, "") };
      inline Device& setContinentZh(string continentZh) { DARABONBA_PTR_SET_VALUE(continentZh_, continentZh) };


      // country Field Functions 
      bool hasCountry() const { return this->country_ != nullptr;};
      void deleteCountry() { this->country_ = nullptr;};
      inline string getCountry() const { DARABONBA_PTR_GET_DEFAULT(country_, "") };
      inline Device& setCountry(string country) { DARABONBA_PTR_SET_VALUE(country_, country) };


      // countryEn Field Functions 
      bool hasCountryEn() const { return this->countryEn_ != nullptr;};
      void deleteCountryEn() { this->countryEn_ = nullptr;};
      inline string getCountryEn() const { DARABONBA_PTR_GET_DEFAULT(countryEn_, "") };
      inline Device& setCountryEn(string countryEn) { DARABONBA_PTR_SET_VALUE(countryEn_, countryEn) };


      // countryZh Field Functions 
      bool hasCountryZh() const { return this->countryZh_ != nullptr;};
      void deleteCountryZh() { this->countryZh_ = nullptr;};
      inline string getCountryZh() const { DARABONBA_PTR_GET_DEFAULT(countryZh_, "") };
      inline Device& setCountryZh(string countryZh) { DARABONBA_PTR_SET_VALUE(countryZh_, countryZh) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Device& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // department Field Functions 
      bool hasDepartment() const { return this->department_ != nullptr;};
      void deleteDepartment() { this->department_ = nullptr;};
      inline string getDepartment() const { DARABONBA_PTR_GET_DEFAULT(department_, "") };
      inline Device& setDepartment(string department) { DARABONBA_PTR_SET_VALUE(department_, department) };


      // deviceBelong Field Functions 
      bool hasDeviceBelong() const { return this->deviceBelong_ != nullptr;};
      void deleteDeviceBelong() { this->deviceBelong_ = nullptr;};
      inline string getDeviceBelong() const { DARABONBA_PTR_GET_DEFAULT(deviceBelong_, "") };
      inline Device& setDeviceBelong(string deviceBelong) { DARABONBA_PTR_SET_VALUE(deviceBelong_, deviceBelong) };


      // deviceModel Field Functions 
      bool hasDeviceModel() const { return this->deviceModel_ != nullptr;};
      void deleteDeviceModel() { this->deviceModel_ = nullptr;};
      inline string getDeviceModel() const { DARABONBA_PTR_GET_DEFAULT(deviceModel_, "") };
      inline Device& setDeviceModel(string deviceModel) { DARABONBA_PTR_SET_VALUE(deviceModel_, deviceModel) };


      // deviceStatus Field Functions 
      bool hasDeviceStatus() const { return this->deviceStatus_ != nullptr;};
      void deleteDeviceStatus() { this->deviceStatus_ = nullptr;};
      inline string getDeviceStatus() const { DARABONBA_PTR_GET_DEFAULT(deviceStatus_, "") };
      inline Device& setDeviceStatus(string deviceStatus) { DARABONBA_PTR_SET_VALUE(deviceStatus_, deviceStatus) };


      // deviceTag Field Functions 
      bool hasDeviceTag() const { return this->deviceTag_ != nullptr;};
      void deleteDeviceTag() { this->deviceTag_ = nullptr;};
      inline string getDeviceTag() const { DARABONBA_PTR_GET_DEFAULT(deviceTag_, "") };
      inline Device& setDeviceTag(string deviceTag) { DARABONBA_PTR_SET_VALUE(deviceTag_, deviceTag) };


      // deviceType Field Functions 
      bool hasDeviceType() const { return this->deviceType_ != nullptr;};
      void deleteDeviceType() { this->deviceType_ = nullptr;};
      inline string getDeviceType() const { DARABONBA_PTR_GET_DEFAULT(deviceType_, "") };
      inline Device& setDeviceType(string deviceType) { DARABONBA_PTR_SET_VALUE(deviceType_, deviceType) };


      // deviceVersion Field Functions 
      bool hasDeviceVersion() const { return this->deviceVersion_ != nullptr;};
      void deleteDeviceVersion() { this->deviceVersion_ = nullptr;};
      inline string getDeviceVersion() const { DARABONBA_PTR_GET_DEFAULT(deviceVersion_, "") };
      inline Device& setDeviceVersion(string deviceVersion) { DARABONBA_PTR_SET_VALUE(deviceVersion_, deviceVersion) };


      // disk Field Functions 
      bool hasDisk() const { return this->disk_ != nullptr;};
      void deleteDisk() { this->disk_ = nullptr;};
      inline string getDisk() const { DARABONBA_PTR_GET_DEFAULT(disk_, "") };
      inline Device& setDisk(string disk) { DARABONBA_PTR_SET_VALUE(disk_, disk) };


      // diskAvailable Field Functions 
      bool hasDiskAvailable() const { return this->diskAvailable_ != nullptr;};
      void deleteDiskAvailable() { this->diskAvailable_ = nullptr;};
      inline int32_t getDiskAvailable() const { DARABONBA_PTR_GET_DEFAULT(diskAvailable_, 0) };
      inline Device& setDiskAvailable(int32_t diskAvailable) { DARABONBA_PTR_SET_VALUE(diskAvailable_, diskAvailable) };


      // diskEncryptStatus Field Functions 
      bool hasDiskEncryptStatus() const { return this->diskEncryptStatus_ != nullptr;};
      void deleteDiskEncryptStatus() { this->diskEncryptStatus_ = nullptr;};
      inline string getDiskEncryptStatus() const { DARABONBA_PTR_GET_DEFAULT(diskEncryptStatus_, "") };
      inline Device& setDiskEncryptStatus(string diskEncryptStatus) { DARABONBA_PTR_SET_VALUE(diskEncryptStatus_, diskEncryptStatus) };


      // diskEncryptStatusReason Field Functions 
      bool hasDiskEncryptStatusReason() const { return this->diskEncryptStatusReason_ != nullptr;};
      void deleteDiskEncryptStatusReason() { this->diskEncryptStatusReason_ = nullptr;};
      inline string getDiskEncryptStatusReason() const { DARABONBA_PTR_GET_DEFAULT(diskEncryptStatusReason_, "") };
      inline Device& setDiskEncryptStatusReason(string diskEncryptStatusReason) { DARABONBA_PTR_SET_VALUE(diskEncryptStatusReason_, diskEncryptStatusReason) };


      // diskUsed Field Functions 
      bool hasDiskUsed() const { return this->diskUsed_ != nullptr;};
      void deleteDiskUsed() { this->diskUsed_ = nullptr;};
      inline int32_t getDiskUsed() const { DARABONBA_PTR_GET_DEFAULT(diskUsed_, 0) };
      inline Device& setDiskUsed(int32_t diskUsed) { DARABONBA_PTR_SET_VALUE(diskUsed_, diskUsed) };


      // dlpStatus Field Functions 
      bool hasDlpStatus() const { return this->dlpStatus_ != nullptr;};
      void deleteDlpStatus() { this->dlpStatus_ = nullptr;};
      inline string getDlpStatus() const { DARABONBA_PTR_GET_DEFAULT(dlpStatus_, "") };
      inline Device& setDlpStatus(string dlpStatus) { DARABONBA_PTR_SET_VALUE(dlpStatus_, dlpStatus) };


      // edrStatus Field Functions 
      bool hasEdrStatus() const { return this->edrStatus_ != nullptr;};
      void deleteEdrStatus() { this->edrStatus_ = nullptr;};
      inline string getEdrStatus() const { DARABONBA_PTR_GET_DEFAULT(edrStatus_, "") };
      inline Device& setEdrStatus(string edrStatus) { DARABONBA_PTR_SET_VALUE(edrStatus_, edrStatus) };


      // graphicsAdapterInfo Field Functions 
      bool hasGraphicsAdapterInfo() const { return this->graphicsAdapterInfo_ != nullptr;};
      void deleteGraphicsAdapterInfo() { this->graphicsAdapterInfo_ = nullptr;};
      inline const vector<Device::GraphicsAdapterInfo> & getGraphicsAdapterInfo() const { DARABONBA_PTR_GET_CONST(graphicsAdapterInfo_, vector<Device::GraphicsAdapterInfo>) };
      inline vector<Device::GraphicsAdapterInfo> getGraphicsAdapterInfo() { DARABONBA_PTR_GET(graphicsAdapterInfo_, vector<Device::GraphicsAdapterInfo>) };
      inline Device& setGraphicsAdapterInfo(const vector<Device::GraphicsAdapterInfo> & graphicsAdapterInfo) { DARABONBA_PTR_SET_VALUE(graphicsAdapterInfo_, graphicsAdapterInfo) };
      inline Device& setGraphicsAdapterInfo(vector<Device::GraphicsAdapterInfo> && graphicsAdapterInfo) { DARABONBA_PTR_SET_RVALUE(graphicsAdapterInfo_, graphicsAdapterInfo) };


      // historyUsers Field Functions 
      bool hasHistoryUsers() const { return this->historyUsers_ != nullptr;};
      void deleteHistoryUsers() { this->historyUsers_ = nullptr;};
      inline const vector<Device::HistoryUsers> & getHistoryUsers() const { DARABONBA_PTR_GET_CONST(historyUsers_, vector<Device::HistoryUsers>) };
      inline vector<Device::HistoryUsers> getHistoryUsers() { DARABONBA_PTR_GET(historyUsers_, vector<Device::HistoryUsers>) };
      inline Device& setHistoryUsers(const vector<Device::HistoryUsers> & historyUsers) { DARABONBA_PTR_SET_VALUE(historyUsers_, historyUsers) };
      inline Device& setHistoryUsers(vector<Device::HistoryUsers> && historyUsers) { DARABONBA_PTR_SET_RVALUE(historyUsers_, historyUsers) };


      // hostname Field Functions 
      bool hasHostname() const { return this->hostname_ != nullptr;};
      void deleteHostname() { this->hostname_ = nullptr;};
      inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
      inline Device& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


      // iaStatus Field Functions 
      bool hasIaStatus() const { return this->iaStatus_ != nullptr;};
      void deleteIaStatus() { this->iaStatus_ = nullptr;};
      inline string getIaStatus() const { DARABONBA_PTR_GET_DEFAULT(iaStatus_, "") };
      inline Device& setIaStatus(string iaStatus) { DARABONBA_PTR_SET_VALUE(iaStatus_, iaStatus) };


      // innerIP Field Functions 
      bool hasInnerIP() const { return this->innerIP_ != nullptr;};
      void deleteInnerIP() { this->innerIP_ = nullptr;};
      inline string getInnerIP() const { DARABONBA_PTR_GET_DEFAULT(innerIP_, "") };
      inline Device& setInnerIP(string innerIP) { DARABONBA_PTR_SET_VALUE(innerIP_, innerIP) };


      // joinAdDomain Field Functions 
      bool hasJoinAdDomain() const { return this->joinAdDomain_ != nullptr;};
      void deleteJoinAdDomain() { this->joinAdDomain_ = nullptr;};
      inline bool getJoinAdDomain() const { DARABONBA_PTR_GET_DEFAULT(joinAdDomain_, false) };
      inline Device& setJoinAdDomain(bool joinAdDomain) { DARABONBA_PTR_SET_VALUE(joinAdDomain_, joinAdDomain) };


      // mac Field Functions 
      bool hasMac() const { return this->mac_ != nullptr;};
      void deleteMac() { this->mac_ = nullptr;};
      inline string getMac() const { DARABONBA_PTR_GET_DEFAULT(mac_, "") };
      inline Device& setMac(string mac) { DARABONBA_PTR_SET_VALUE(mac_, mac) };


      // matchDeviceGroupIds Field Functions 
      bool hasMatchDeviceGroupIds() const { return this->matchDeviceGroupIds_ != nullptr;};
      void deleteMatchDeviceGroupIds() { this->matchDeviceGroupIds_ = nullptr;};
      inline const vector<string> & getMatchDeviceGroupIds() const { DARABONBA_PTR_GET_CONST(matchDeviceGroupIds_, vector<string>) };
      inline vector<string> getMatchDeviceGroupIds() { DARABONBA_PTR_GET(matchDeviceGroupIds_, vector<string>) };
      inline Device& setMatchDeviceGroupIds(const vector<string> & matchDeviceGroupIds) { DARABONBA_PTR_SET_VALUE(matchDeviceGroupIds_, matchDeviceGroupIds) };
      inline Device& setMatchDeviceGroupIds(vector<string> && matchDeviceGroupIds) { DARABONBA_PTR_SET_RVALUE(matchDeviceGroupIds_, matchDeviceGroupIds) };


      // memory Field Functions 
      bool hasMemory() const { return this->memory_ != nullptr;};
      void deleteMemory() { this->memory_ = nullptr;};
      inline string getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, "") };
      inline Device& setMemory(string memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


      // nacStatus Field Functions 
      bool hasNacStatus() const { return this->nacStatus_ != nullptr;};
      void deleteNacStatus() { this->nacStatus_ = nullptr;};
      inline string getNacStatus() const { DARABONBA_PTR_GET_DEFAULT(nacStatus_, "") };
      inline Device& setNacStatus(string nacStatus) { DARABONBA_PTR_SET_VALUE(nacStatus_, nacStatus) };


      // netInterfaceInfo Field Functions 
      bool hasNetInterfaceInfo() const { return this->netInterfaceInfo_ != nullptr;};
      void deleteNetInterfaceInfo() { this->netInterfaceInfo_ = nullptr;};
      inline const vector<Device::NetInterfaceInfo> & getNetInterfaceInfo() const { DARABONBA_PTR_GET_CONST(netInterfaceInfo_, vector<Device::NetInterfaceInfo>) };
      inline vector<Device::NetInterfaceInfo> getNetInterfaceInfo() { DARABONBA_PTR_GET(netInterfaceInfo_, vector<Device::NetInterfaceInfo>) };
      inline Device& setNetInterfaceInfo(const vector<Device::NetInterfaceInfo> & netInterfaceInfo) { DARABONBA_PTR_SET_VALUE(netInterfaceInfo_, netInterfaceInfo) };
      inline Device& setNetInterfaceInfo(vector<Device::NetInterfaceInfo> && netInterfaceInfo) { DARABONBA_PTR_SET_RVALUE(netInterfaceInfo_, netInterfaceInfo) };


      // paStatus Field Functions 
      bool hasPaStatus() const { return this->paStatus_ != nullptr;};
      void deletePaStatus() { this->paStatus_ = nullptr;};
      inline string getPaStatus() const { DARABONBA_PTR_GET_DEFAULT(paStatus_, "") };
      inline Device& setPaStatus(string paStatus) { DARABONBA_PTR_SET_VALUE(paStatus_, paStatus) };


      // processes Field Functions 
      bool hasProcesses() const { return this->processes_ != nullptr;};
      void deleteProcesses() { this->processes_ = nullptr;};
      inline const vector<Device::Processes> & getProcesses() const { DARABONBA_PTR_GET_CONST(processes_, vector<Device::Processes>) };
      inline vector<Device::Processes> getProcesses() { DARABONBA_PTR_GET(processes_, vector<Device::Processes>) };
      inline Device& setProcesses(const vector<Device::Processes> & processes) { DARABONBA_PTR_SET_VALUE(processes_, processes) };
      inline Device& setProcesses(vector<Device::Processes> && processes) { DARABONBA_PTR_SET_RVALUE(processes_, processes) };


      // province Field Functions 
      bool hasProvince() const { return this->province_ != nullptr;};
      void deleteProvince() { this->province_ = nullptr;};
      inline string getProvince() const { DARABONBA_PTR_GET_DEFAULT(province_, "") };
      inline Device& setProvince(string province) { DARABONBA_PTR_SET_VALUE(province_, province) };


      // provinceEn Field Functions 
      bool hasProvinceEn() const { return this->provinceEn_ != nullptr;};
      void deleteProvinceEn() { this->provinceEn_ = nullptr;};
      inline string getProvinceEn() const { DARABONBA_PTR_GET_DEFAULT(provinceEn_, "") };
      inline Device& setProvinceEn(string provinceEn) { DARABONBA_PTR_SET_VALUE(provinceEn_, provinceEn) };


      // provinceZh Field Functions 
      bool hasProvinceZh() const { return this->provinceZh_ != nullptr;};
      void deleteProvinceZh() { this->provinceZh_ = nullptr;};
      inline string getProvinceZh() const { DARABONBA_PTR_GET_DEFAULT(provinceZh_, "") };
      inline Device& setProvinceZh(string provinceZh) { DARABONBA_PTR_SET_VALUE(provinceZh_, provinceZh) };


      // saseUserId Field Functions 
      bool hasSaseUserId() const { return this->saseUserId_ != nullptr;};
      void deleteSaseUserId() { this->saseUserId_ = nullptr;};
      inline string getSaseUserId() const { DARABONBA_PTR_GET_DEFAULT(saseUserId_, "") };
      inline Device& setSaseUserId(string saseUserId) { DARABONBA_PTR_SET_VALUE(saseUserId_, saseUserId) };


      // sharingStatus Field Functions 
      bool hasSharingStatus() const { return this->sharingStatus_ != nullptr;};
      void deleteSharingStatus() { this->sharingStatus_ = nullptr;};
      inline bool getSharingStatus() const { DARABONBA_PTR_GET_DEFAULT(sharingStatus_, false) };
      inline Device& setSharingStatus(bool sharingStatus) { DARABONBA_PTR_SET_VALUE(sharingStatus_, sharingStatus) };


      // snBaseBoard Field Functions 
      bool hasSnBaseBoard() const { return this->snBaseBoard_ != nullptr;};
      void deleteSnBaseBoard() { this->snBaseBoard_ = nullptr;};
      inline string getSnBaseBoard() const { DARABONBA_PTR_GET_DEFAULT(snBaseBoard_, "") };
      inline Device& setSnBaseBoard(string snBaseBoard) { DARABONBA_PTR_SET_VALUE(snBaseBoard_, snBaseBoard) };


      // snBios Field Functions 
      bool hasSnBios() const { return this->snBios_ != nullptr;};
      void deleteSnBios() { this->snBios_ = nullptr;};
      inline string getSnBios() const { DARABONBA_PTR_GET_DEFAULT(snBios_, "") };
      inline Device& setSnBios(string snBios) { DARABONBA_PTR_SET_VALUE(snBios_, snBios) };


      // snDiskDrive Field Functions 
      bool hasSnDiskDrive() const { return this->snDiskDrive_ != nullptr;};
      void deleteSnDiskDrive() { this->snDiskDrive_ = nullptr;};
      inline string getSnDiskDrive() const { DARABONBA_PTR_GET_DEFAULT(snDiskDrive_, "") };
      inline Device& setSnDiskDrive(string snDiskDrive) { DARABONBA_PTR_SET_VALUE(snDiskDrive_, snDiskDrive) };


      // snProcessor Field Functions 
      bool hasSnProcessor() const { return this->snProcessor_ != nullptr;};
      void deleteSnProcessor() { this->snProcessor_ = nullptr;};
      inline string getSnProcessor() const { DARABONBA_PTR_GET_DEFAULT(snProcessor_, "") };
      inline Device& setSnProcessor(string snProcessor) { DARABONBA_PTR_SET_VALUE(snProcessor_, snProcessor) };


      // snSystem Field Functions 
      bool hasSnSystem() const { return this->snSystem_ != nullptr;};
      void deleteSnSystem() { this->snSystem_ = nullptr;};
      inline string getSnSystem() const { DARABONBA_PTR_GET_DEFAULT(snSystem_, "") };
      inline Device& setSnSystem(string snSystem) { DARABONBA_PTR_SET_VALUE(snSystem_, snSystem) };


      // srcIP Field Functions 
      bool hasSrcIP() const { return this->srcIP_ != nullptr;};
      void deleteSrcIP() { this->srcIP_ = nullptr;};
      inline string getSrcIP() const { DARABONBA_PTR_GET_DEFAULT(srcIP_, "") };
      inline Device& setSrcIP(string srcIP) { DARABONBA_PTR_SET_VALUE(srcIP_, srcIP) };


      // terminalInfoCollectTime Field Functions 
      bool hasTerminalInfoCollectTime() const { return this->terminalInfoCollectTime_ != nullptr;};
      void deleteTerminalInfoCollectTime() { this->terminalInfoCollectTime_ = nullptr;};
      inline int64_t getTerminalInfoCollectTime() const { DARABONBA_PTR_GET_DEFAULT(terminalInfoCollectTime_, 0L) };
      inline Device& setTerminalInfoCollectTime(int64_t terminalInfoCollectTime) { DARABONBA_PTR_SET_VALUE(terminalInfoCollectTime_, terminalInfoCollectTime) };


      // tunnelDisabledUntil Field Functions 
      bool hasTunnelDisabledUntil() const { return this->tunnelDisabledUntil_ != nullptr;};
      void deleteTunnelDisabledUntil() { this->tunnelDisabledUntil_ = nullptr;};
      inline int64_t getTunnelDisabledUntil() const { DARABONBA_PTR_GET_DEFAULT(tunnelDisabledUntil_, 0L) };
      inline Device& setTunnelDisabledUntil(int64_t tunnelDisabledUntil) { DARABONBA_PTR_SET_VALUE(tunnelDisabledUntil_, tunnelDisabledUntil) };


      // tunnelStatus Field Functions 
      bool hasTunnelStatus() const { return this->tunnelStatus_ != nullptr;};
      void deleteTunnelStatus() { this->tunnelStatus_ = nullptr;};
      inline string getTunnelStatus() const { DARABONBA_PTR_GET_DEFAULT(tunnelStatus_, "") };
      inline Device& setTunnelStatus(string tunnelStatus) { DARABONBA_PTR_SET_VALUE(tunnelStatus_, tunnelStatus) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Device& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // username Field Functions 
      bool hasUsername() const { return this->username_ != nullptr;};
      void deleteUsername() { this->username_ = nullptr;};
      inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
      inline Device& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


      // workshop Field Functions 
      bool hasWorkshop() const { return this->workshop_ != nullptr;};
      void deleteWorkshop() { this->workshop_ = nullptr;};
      inline string getWorkshop() const { DARABONBA_PTR_GET_DEFAULT(workshop_, "") };
      inline Device& setWorkshop(string workshop) { DARABONBA_PTR_SET_VALUE(workshop_, workshop) };


    protected:
      // The status of the client. Valid values:
      // - **Online**: Online.
      // - **Offline**: Offline.
      shared_ptr<string> appStatus_ {};
      // The client version.
      shared_ptr<string> appVersion_ {};
      // The passwordless logon status of the device. Valid values:
      // - **Enabled**: Enabled.
      // - **Disabled**: Disabled.
      // - **Unprovisioned**: Unprovisioned.
      shared_ptr<string> autoLoginStatus_ {};
      // The battery health percentage.
      shared_ptr<int32_t> batteryHealthPercentage_ {};
      // The remaining battery percentage.
      shared_ptr<int32_t> batteryRemainingPercentage_ {};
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
      // The ownership of the endpoint device. Valid values:
      // - **Personal**: Personal device.
      // - **Company**: Corporate device.
      shared_ptr<string> deviceBelong_ {};
      // The model of the endpoint device.
      shared_ptr<string> deviceModel_ {};
      // The status of the endpoint device. Valid values:
      // - **Online**: Online.
      // - **Offline**: Offline.
      // - **LongTermOffline**: Long-term offline.
      // - **Locked**: Locked.
      // - **Lost**: Lost.
      // - **Unbound**: Unbound.
      shared_ptr<string> deviceStatus_ {};
      // The ID of the endpoint device.
      shared_ptr<string> deviceTag_ {};
      // The operating system type of the endpoint device. Valid values:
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
      // The available disk space, in GB.
      shared_ptr<int32_t> diskAvailable_ {};
      // The disk encryption status of the endpoint device. Valid values: Unsupported (encryption is not supported), Unencrypted (not encrypted), Encrypting (encrypting), Encrypted (encrypted), and EncryptFailed (encryption failed). Unreported, null, and unknown statuses are uniformly returned as Unencrypted.
      shared_ptr<string> diskEncryptStatus_ {};
      // The reason why disk encryption failed or is not supported on the user terminal device. This reason is returned only when DiskEncryptStatus is Unsupported or EncryptFailed. An empty string is returned for other statuses. Maximum length: 512 characters.
      shared_ptr<string> diskEncryptStatusReason_ {};
      // The used disk space, in GB.
      shared_ptr<int32_t> diskUsed_ {};
      // The office data protection status. Valid values:
      // - **Enabled**: Enabled.
      // - **Disabled**: Disabled.
      // - **Unprovisioned**: Unprovisioned.
      // - **Unauthorized**: Unauthorized.
      shared_ptr<string> dlpStatus_ {};
      // The anti-intrusion status. Valid values:
      // - **Enabled**: Enabled.
      // - **Disabled**: Disabled.
      shared_ptr<string> edrStatus_ {};
      // The list of graphics adapters for the user terminal device. Each element represents a graphics adapter. This field may not be returned if graphics adapter information is not reported.
      shared_ptr<vector<Device::GraphicsAdapterInfo>> graphicsAdapterInfo_ {};
      // The collection of historical users of the endpoint device.
      shared_ptr<vector<Device::HistoryUsers>> historyUsers_ {};
      // The name of the endpoint device.
      shared_ptr<string> hostname_ {};
      // The Internet access status. Valid values:
      // - **Enabled**: Enabled.
      // - **Disabled**: Disabled.
      // - **Unprovisioned**: Unprovisioned.
      shared_ptr<string> iaStatus_ {};
      // The internal IP address of the endpoint device.
      shared_ptr<string> innerIP_ {};
      // Indicates whether the terminal is joined to an Active Directory (AD) domain.
      shared_ptr<bool> joinAdDomain_ {};
      // The MAC address of the endpoint device.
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
      // The list of network interfaces of the endpoint device.
      shared_ptr<vector<Device::NetInterfaceInfo>> netInterfaceInfo_ {};
      // The internal network access status. Valid values:
      // - **Enabled**: Enabled.
      // - **Disabled**: Disabled.
      // - **Unprovisioned**: Unprovisioned.
      shared_ptr<string> paStatus_ {};
      // The list of processes running on the terminal.
      shared_ptr<vector<Device::Processes>> processes_ {};
      // The province to which the public IP address belongs.
      shared_ptr<string> province_ {};
      // The province in English.
      shared_ptr<string> provinceEn_ {};
      // The province in Chinese.
      shared_ptr<string> provinceZh_ {};
      // The user ID.
      shared_ptr<string> saseUserId_ {};
      // Indicates whether sharing is enabled for the device. Valid values:
      // - **true**: Enabled.
      // - **false**: Disabled.
      shared_ptr<bool> sharingStatus_ {};
      // The serial number of the baseboard.
      shared_ptr<string> snBaseBoard_ {};
      // The serial number of the BIOS.
      shared_ptr<string> snBios_ {};
      // The serial number of the hard disk.
      shared_ptr<string> snDiskDrive_ {};
      // The serial number of the processor.
      shared_ptr<string> snProcessor_ {};
      // The serial number of the system.
      shared_ptr<string> snSystem_ {};
      // The logon IP address of the endpoint device.
      shared_ptr<string> srcIP_ {};
      // The timestamp when the terminal process information was collected.
      shared_ptr<int64_t> terminalInfoCollectTime_ {};
      // The expiration time for temporarily disabling network access control, represented as a UNIX timestamp in seconds. A value of 0 is returned if temporary disablement is not configured, is enabled in advance, or has expired.
      shared_ptr<int64_t> tunnelDisabledUntil_ {};
      // The network access control configuration status of the user terminal device. This field only reflects the configuration and cannot be used to determine the actual connection status of the client. Network access control applies only to Windows, macOS, and Linux clients, and does not affect mobile devices. Valid values:
      // - **Enabled**: Enabled. The terminal connects according to the original policy.
      // - **Disabled**: Temporarily disabled. It will be automatically enabled after expiration.
      shared_ptr<string> tunnelStatus_ {};
      // The last online time of the endpoint device. Format: YYYY-MM-DD HH:mm:ss.
      shared_ptr<string> updateTime_ {};
      // The username.
      shared_ptr<string> username_ {};
      // The name of the office area.
      shared_ptr<string> workshop_ {};
    };

    virtual bool empty() const override { return this->device_ == nullptr
        && this->requestId_ == nullptr; };
    // device Field Functions 
    bool hasDevice() const { return this->device_ != nullptr;};
    void deleteDevice() { this->device_ = nullptr;};
    inline const GetUserDeviceResponseBody::Device & getDevice() const { DARABONBA_PTR_GET_CONST(device_, GetUserDeviceResponseBody::Device) };
    inline GetUserDeviceResponseBody::Device getDevice() { DARABONBA_PTR_GET(device_, GetUserDeviceResponseBody::Device) };
    inline GetUserDeviceResponseBody& setDevice(const GetUserDeviceResponseBody::Device & device) { DARABONBA_PTR_SET_VALUE(device_, device) };
    inline GetUserDeviceResponseBody& setDevice(GetUserDeviceResponseBody::Device && device) { DARABONBA_PTR_SET_RVALUE(device_, device) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetUserDeviceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The endpoint device.
    shared_ptr<GetUserDeviceResponseBody::Device> device_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
