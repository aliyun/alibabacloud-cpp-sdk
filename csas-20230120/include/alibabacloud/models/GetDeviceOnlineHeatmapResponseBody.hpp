// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDEVICEONLINEHEATMAPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDEVICEONLINEHEATMAPRESPONSEBODY_HPP_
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
  class GetDeviceOnlineHeatmapResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDeviceOnlineHeatmapResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DeviceOnlineDetails, deviceOnlineDetails_);
      DARABONBA_PTR_TO_JSON(DeviceOnlineHeatmap, deviceOnlineHeatmap_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetDeviceOnlineHeatmapResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DeviceOnlineDetails, deviceOnlineDetails_);
      DARABONBA_PTR_FROM_JSON(DeviceOnlineHeatmap, deviceOnlineHeatmap_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetDeviceOnlineHeatmapResponseBody() = default ;
    GetDeviceOnlineHeatmapResponseBody(const GetDeviceOnlineHeatmapResponseBody &) = default ;
    GetDeviceOnlineHeatmapResponseBody(GetDeviceOnlineHeatmapResponseBody &&) = default ;
    GetDeviceOnlineHeatmapResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDeviceOnlineHeatmapResponseBody() = default ;
    GetDeviceOnlineHeatmapResponseBody& operator=(const GetDeviceOnlineHeatmapResponseBody &) = default ;
    GetDeviceOnlineHeatmapResponseBody& operator=(GetDeviceOnlineHeatmapResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DeviceOnlineDetails : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DeviceOnlineDetails& obj) { 
        DARABONBA_PTR_TO_JSON(AppStatus, appStatus_);
        DARABONBA_PTR_TO_JSON(AppVersion, appVersion_);
        DARABONBA_PTR_TO_JSON(AutoLoginStatus, autoLoginStatus_);
        DARABONBA_PTR_TO_JSON(DevTag, devTag_);
        DARABONBA_PTR_TO_JSON(DevType, devType_);
        DARABONBA_PTR_TO_JSON(DlpStatus, dlpStatus_);
        DARABONBA_PTR_TO_JSON(EdrStatus, edrStatus_);
        DARABONBA_PTR_TO_JSON(Hostname, hostname_);
        DARABONBA_PTR_TO_JSON(IaStatus, iaStatus_);
        DARABONBA_PTR_TO_JSON(MinuteTs, minuteTs_);
        DARABONBA_PTR_TO_JSON(NacStatus, nacStatus_);
        DARABONBA_PTR_TO_JSON(PaStatus, paStatus_);
        DARABONBA_PTR_TO_JSON(SaseUserId, saseUserId_);
        DARABONBA_PTR_TO_JSON(UsedCpu, usedCpu_);
        DARABONBA_PTR_TO_JSON(UsedMemory, usedMemory_);
        DARABONBA_PTR_TO_JSON(Username, username_);
      };
      friend void from_json(const Darabonba::Json& j, DeviceOnlineDetails& obj) { 
        DARABONBA_PTR_FROM_JSON(AppStatus, appStatus_);
        DARABONBA_PTR_FROM_JSON(AppVersion, appVersion_);
        DARABONBA_PTR_FROM_JSON(AutoLoginStatus, autoLoginStatus_);
        DARABONBA_PTR_FROM_JSON(DevTag, devTag_);
        DARABONBA_PTR_FROM_JSON(DevType, devType_);
        DARABONBA_PTR_FROM_JSON(DlpStatus, dlpStatus_);
        DARABONBA_PTR_FROM_JSON(EdrStatus, edrStatus_);
        DARABONBA_PTR_FROM_JSON(Hostname, hostname_);
        DARABONBA_PTR_FROM_JSON(IaStatus, iaStatus_);
        DARABONBA_PTR_FROM_JSON(MinuteTs, minuteTs_);
        DARABONBA_PTR_FROM_JSON(NacStatus, nacStatus_);
        DARABONBA_PTR_FROM_JSON(PaStatus, paStatus_);
        DARABONBA_PTR_FROM_JSON(SaseUserId, saseUserId_);
        DARABONBA_PTR_FROM_JSON(UsedCpu, usedCpu_);
        DARABONBA_PTR_FROM_JSON(UsedMemory, usedMemory_);
        DARABONBA_PTR_FROM_JSON(Username, username_);
      };
      DeviceOnlineDetails() = default ;
      DeviceOnlineDetails(const DeviceOnlineDetails &) = default ;
      DeviceOnlineDetails(DeviceOnlineDetails &&) = default ;
      DeviceOnlineDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DeviceOnlineDetails() = default ;
      DeviceOnlineDetails& operator=(const DeviceOnlineDetails &) = default ;
      DeviceOnlineDetails& operator=(DeviceOnlineDetails &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->appStatus_ == nullptr
        && this->appVersion_ == nullptr && this->autoLoginStatus_ == nullptr && this->devTag_ == nullptr && this->devType_ == nullptr && this->dlpStatus_ == nullptr
        && this->edrStatus_ == nullptr && this->hostname_ == nullptr && this->iaStatus_ == nullptr && this->minuteTs_ == nullptr && this->nacStatus_ == nullptr
        && this->paStatus_ == nullptr && this->saseUserId_ == nullptr && this->usedCpu_ == nullptr && this->usedMemory_ == nullptr && this->username_ == nullptr; };
      // appStatus Field Functions 
      bool hasAppStatus() const { return this->appStatus_ != nullptr;};
      void deleteAppStatus() { this->appStatus_ = nullptr;};
      inline string getAppStatus() const { DARABONBA_PTR_GET_DEFAULT(appStatus_, "") };
      inline DeviceOnlineDetails& setAppStatus(string appStatus) { DARABONBA_PTR_SET_VALUE(appStatus_, appStatus) };


      // appVersion Field Functions 
      bool hasAppVersion() const { return this->appVersion_ != nullptr;};
      void deleteAppVersion() { this->appVersion_ = nullptr;};
      inline string getAppVersion() const { DARABONBA_PTR_GET_DEFAULT(appVersion_, "") };
      inline DeviceOnlineDetails& setAppVersion(string appVersion) { DARABONBA_PTR_SET_VALUE(appVersion_, appVersion) };


      // autoLoginStatus Field Functions 
      bool hasAutoLoginStatus() const { return this->autoLoginStatus_ != nullptr;};
      void deleteAutoLoginStatus() { this->autoLoginStatus_ = nullptr;};
      inline string getAutoLoginStatus() const { DARABONBA_PTR_GET_DEFAULT(autoLoginStatus_, "") };
      inline DeviceOnlineDetails& setAutoLoginStatus(string autoLoginStatus) { DARABONBA_PTR_SET_VALUE(autoLoginStatus_, autoLoginStatus) };


      // devTag Field Functions 
      bool hasDevTag() const { return this->devTag_ != nullptr;};
      void deleteDevTag() { this->devTag_ = nullptr;};
      inline string getDevTag() const { DARABONBA_PTR_GET_DEFAULT(devTag_, "") };
      inline DeviceOnlineDetails& setDevTag(string devTag) { DARABONBA_PTR_SET_VALUE(devTag_, devTag) };


      // devType Field Functions 
      bool hasDevType() const { return this->devType_ != nullptr;};
      void deleteDevType() { this->devType_ = nullptr;};
      inline string getDevType() const { DARABONBA_PTR_GET_DEFAULT(devType_, "") };
      inline DeviceOnlineDetails& setDevType(string devType) { DARABONBA_PTR_SET_VALUE(devType_, devType) };


      // dlpStatus Field Functions 
      bool hasDlpStatus() const { return this->dlpStatus_ != nullptr;};
      void deleteDlpStatus() { this->dlpStatus_ = nullptr;};
      inline string getDlpStatus() const { DARABONBA_PTR_GET_DEFAULT(dlpStatus_, "") };
      inline DeviceOnlineDetails& setDlpStatus(string dlpStatus) { DARABONBA_PTR_SET_VALUE(dlpStatus_, dlpStatus) };


      // edrStatus Field Functions 
      bool hasEdrStatus() const { return this->edrStatus_ != nullptr;};
      void deleteEdrStatus() { this->edrStatus_ = nullptr;};
      inline string getEdrStatus() const { DARABONBA_PTR_GET_DEFAULT(edrStatus_, "") };
      inline DeviceOnlineDetails& setEdrStatus(string edrStatus) { DARABONBA_PTR_SET_VALUE(edrStatus_, edrStatus) };


      // hostname Field Functions 
      bool hasHostname() const { return this->hostname_ != nullptr;};
      void deleteHostname() { this->hostname_ = nullptr;};
      inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
      inline DeviceOnlineDetails& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


      // iaStatus Field Functions 
      bool hasIaStatus() const { return this->iaStatus_ != nullptr;};
      void deleteIaStatus() { this->iaStatus_ = nullptr;};
      inline string getIaStatus() const { DARABONBA_PTR_GET_DEFAULT(iaStatus_, "") };
      inline DeviceOnlineDetails& setIaStatus(string iaStatus) { DARABONBA_PTR_SET_VALUE(iaStatus_, iaStatus) };


      // minuteTs Field Functions 
      bool hasMinuteTs() const { return this->minuteTs_ != nullptr;};
      void deleteMinuteTs() { this->minuteTs_ = nullptr;};
      inline int64_t getMinuteTs() const { DARABONBA_PTR_GET_DEFAULT(minuteTs_, 0L) };
      inline DeviceOnlineDetails& setMinuteTs(int64_t minuteTs) { DARABONBA_PTR_SET_VALUE(minuteTs_, minuteTs) };


      // nacStatus Field Functions 
      bool hasNacStatus() const { return this->nacStatus_ != nullptr;};
      void deleteNacStatus() { this->nacStatus_ = nullptr;};
      inline string getNacStatus() const { DARABONBA_PTR_GET_DEFAULT(nacStatus_, "") };
      inline DeviceOnlineDetails& setNacStatus(string nacStatus) { DARABONBA_PTR_SET_VALUE(nacStatus_, nacStatus) };


      // paStatus Field Functions 
      bool hasPaStatus() const { return this->paStatus_ != nullptr;};
      void deletePaStatus() { this->paStatus_ = nullptr;};
      inline string getPaStatus() const { DARABONBA_PTR_GET_DEFAULT(paStatus_, "") };
      inline DeviceOnlineDetails& setPaStatus(string paStatus) { DARABONBA_PTR_SET_VALUE(paStatus_, paStatus) };


      // saseUserId Field Functions 
      bool hasSaseUserId() const { return this->saseUserId_ != nullptr;};
      void deleteSaseUserId() { this->saseUserId_ = nullptr;};
      inline string getSaseUserId() const { DARABONBA_PTR_GET_DEFAULT(saseUserId_, "") };
      inline DeviceOnlineDetails& setSaseUserId(string saseUserId) { DARABONBA_PTR_SET_VALUE(saseUserId_, saseUserId) };


      // usedCpu Field Functions 
      bool hasUsedCpu() const { return this->usedCpu_ != nullptr;};
      void deleteUsedCpu() { this->usedCpu_ = nullptr;};
      inline double getUsedCpu() const { DARABONBA_PTR_GET_DEFAULT(usedCpu_, 0.0) };
      inline DeviceOnlineDetails& setUsedCpu(double usedCpu) { DARABONBA_PTR_SET_VALUE(usedCpu_, usedCpu) };


      // usedMemory Field Functions 
      bool hasUsedMemory() const { return this->usedMemory_ != nullptr;};
      void deleteUsedMemory() { this->usedMemory_ = nullptr;};
      inline double getUsedMemory() const { DARABONBA_PTR_GET_DEFAULT(usedMemory_, 0.0) };
      inline DeviceOnlineDetails& setUsedMemory(double usedMemory) { DARABONBA_PTR_SET_VALUE(usedMemory_, usedMemory) };


      // username Field Functions 
      bool hasUsername() const { return this->username_ != nullptr;};
      void deleteUsername() { this->username_ = nullptr;};
      inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
      inline DeviceOnlineDetails& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


    protected:
      // The status of the endpoint client. Valid values:
      // - **Online**: The client is online.
      // - **Offline**: The client is offline.
      // The online tick for the device in the heatmap may still be present when a device heartbeat is received.
      shared_ptr<string> appStatus_ {};
      // The version number of the SASE endpoint client.
      shared_ptr<string> appVersion_ {};
      // The status of the client auto-login feature. Valid values:
      // - **Enabled**: In effect.
      // - **Disabled**: Not in effect.
      // - **Unprovisioned**: Not provisioned.
      shared_ptr<string> autoLoginStatus_ {};
      // The ID of the user endpoint device associated with the heartbeat for the minute.
      shared_ptr<string> devTag_ {};
      // The operating system type of the user endpoint device.
      shared_ptr<string> devType_ {};
      // The status of the data loss prevention (DLP) feature. Valid values:
      // - **Enabled**: In effect.
      // - **Disabled**: Not in effect.
      // - **Unprovisioned**: Not provisioned.
      // - **Unauthorized**: Not authorized.
      shared_ptr<string> dlpStatus_ {};
      // The status of the anti-intrusion feature. Valid values:
      // - **Enabled**: In effect.
      // - **Disabled**: Not in effect. This value is also returned when the online status of endpoint protection cannot be obtained.
      shared_ptr<string> edrStatus_ {};
      // The hostname of the user endpoint device.
      shared_ptr<string> hostname_ {};
      // The status of the Internet access feature. Valid values:
      // - **Enabled**: In effect.
      // - **Disabled**: Not in effect.
      // - **Unprovisioned**: Not provisioned.
      shared_ptr<string> iaStatus_ {};
      // The UNIX millisecond timestamp of the start of the minute. Online records are grouped into the query date based on UTC+8.
      shared_ptr<int64_t> minuteTs_ {};
      // The status of the network access control (NAC) feature. Valid values:
      // - **Enabled**: In effect.
      // - **Disabled**: Not in effect.
      // - **Unprovisioned**: Not provisioned.
      shared_ptr<string> nacStatus_ {};
      // The status of the private network access feature. Valid values:
      // - **Enabled**: In effect.
      // - **Disabled**: Not in effect.
      // - **Unprovisioned**: Not provisioned.
      shared_ptr<string> paStatus_ {};
      // The ID of the SASE user associated with the heartbeat for the minute.
      shared_ptr<string> saseUserId_ {};
      // The CPU utilization, represented as a decimal from 0 to 1, with up to four decimal places. For example, 0.1429 indicates 14.29%. No value is available if no valid proportion is collected.
      shared_ptr<double> usedCpu_ {};
      // The memory utilization, represented as a decimal from 0 to 1, with up to four decimal places. For example, 0.5313 indicates 53.13%. No value is available if no valid proportion is collected.
      shared_ptr<double> usedMemory_ {};
      // The username associated with the heartbeat for the minute.
      shared_ptr<string> username_ {};
    };

    virtual bool empty() const override { return this->deviceOnlineDetails_ == nullptr
        && this->deviceOnlineHeatmap_ == nullptr && this->requestId_ == nullptr; };
    // deviceOnlineDetails Field Functions 
    bool hasDeviceOnlineDetails() const { return this->deviceOnlineDetails_ != nullptr;};
    void deleteDeviceOnlineDetails() { this->deviceOnlineDetails_ = nullptr;};
    inline const vector<GetDeviceOnlineHeatmapResponseBody::DeviceOnlineDetails> & getDeviceOnlineDetails() const { DARABONBA_PTR_GET_CONST(deviceOnlineDetails_, vector<GetDeviceOnlineHeatmapResponseBody::DeviceOnlineDetails>) };
    inline vector<GetDeviceOnlineHeatmapResponseBody::DeviceOnlineDetails> getDeviceOnlineDetails() { DARABONBA_PTR_GET(deviceOnlineDetails_, vector<GetDeviceOnlineHeatmapResponseBody::DeviceOnlineDetails>) };
    inline GetDeviceOnlineHeatmapResponseBody& setDeviceOnlineDetails(const vector<GetDeviceOnlineHeatmapResponseBody::DeviceOnlineDetails> & deviceOnlineDetails) { DARABONBA_PTR_SET_VALUE(deviceOnlineDetails_, deviceOnlineDetails) };
    inline GetDeviceOnlineHeatmapResponseBody& setDeviceOnlineDetails(vector<GetDeviceOnlineHeatmapResponseBody::DeviceOnlineDetails> && deviceOnlineDetails) { DARABONBA_PTR_SET_RVALUE(deviceOnlineDetails_, deviceOnlineDetails) };


    // deviceOnlineHeatmap Field Functions 
    bool hasDeviceOnlineHeatmap() const { return this->deviceOnlineHeatmap_ != nullptr;};
    void deleteDeviceOnlineHeatmap() { this->deviceOnlineHeatmap_ = nullptr;};
    inline const vector<vector<int64_t>> & getDeviceOnlineHeatmap() const { DARABONBA_PTR_GET_CONST(deviceOnlineHeatmap_, vector<vector<int64_t>>) };
    inline vector<vector<int64_t>> getDeviceOnlineHeatmap() { DARABONBA_PTR_GET(deviceOnlineHeatmap_, vector<vector<int64_t>>) };
    inline GetDeviceOnlineHeatmapResponseBody& setDeviceOnlineHeatmap(const vector<vector<int64_t>> & deviceOnlineHeatmap) { DARABONBA_PTR_SET_VALUE(deviceOnlineHeatmap_, deviceOnlineHeatmap) };
    inline GetDeviceOnlineHeatmapResponseBody& setDeviceOnlineHeatmap(vector<vector<int64_t>> && deviceOnlineHeatmap) { DARABONBA_PTR_SET_RVALUE(deviceOnlineHeatmap_, deviceOnlineHeatmap) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDeviceOnlineHeatmapResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The minute-level heartbeat details of the user endpoint device, sorted in ascending order by minute timestamp. A maximum of one record is retained per minute for the same device. Some online minutes may only have heatmap ticks without heartbeat details. An empty array is returned if no heartbeat details exist within the query range.
    shared_ptr<vector<GetDeviceOnlineHeatmapResponseBody::DeviceOnlineDetails>> deviceOnlineDetails_ {};
    // The distribution of online periods.
    shared_ptr<vector<vector<int64_t>>> deviceOnlineHeatmap_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
