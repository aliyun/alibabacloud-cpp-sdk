// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVPNGATEWAYDIAGNOSERESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETVPNGATEWAYDIAGNOSERESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vpc20160428
{
namespace Models
{
  class GetVpnGatewayDiagnoseResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVpnGatewayDiagnoseResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_TO_JSON(DiagnoseId, diagnoseId_);
      DARABONBA_PTR_TO_JSON(DiagnoseResult, diagnoseResult_);
      DARABONBA_PTR_TO_JSON(FinishTime, finishTime_);
      DARABONBA_PTR_TO_JSON(FinishedCount, finishedCount_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResourceInstanceId, resourceInstanceId_);
      DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(VpnGatewayId, vpnGatewayId_);
    };
    friend void from_json(const Darabonba::Json& j, GetVpnGatewayDiagnoseResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_FROM_JSON(DiagnoseId, diagnoseId_);
      DARABONBA_PTR_FROM_JSON(DiagnoseResult, diagnoseResult_);
      DARABONBA_PTR_FROM_JSON(FinishTime, finishTime_);
      DARABONBA_PTR_FROM_JSON(FinishedCount, finishedCount_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResourceInstanceId, resourceInstanceId_);
      DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(VpnGatewayId, vpnGatewayId_);
    };
    GetVpnGatewayDiagnoseResultResponseBody() = default ;
    GetVpnGatewayDiagnoseResultResponseBody(const GetVpnGatewayDiagnoseResultResponseBody &) = default ;
    GetVpnGatewayDiagnoseResultResponseBody(GetVpnGatewayDiagnoseResultResponseBody &&) = default ;
    GetVpnGatewayDiagnoseResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVpnGatewayDiagnoseResultResponseBody() = default ;
    GetVpnGatewayDiagnoseResultResponseBody& operator=(const GetVpnGatewayDiagnoseResultResponseBody &) = default ;
    GetVpnGatewayDiagnoseResultResponseBody& operator=(GetVpnGatewayDiagnoseResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DiagnoseResult : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DiagnoseResult& obj) { 
        DARABONBA_PTR_TO_JSON(DiagnoseName, diagnoseName_);
        DARABONBA_PTR_TO_JSON(DiagnoseResultDescription, diagnoseResultDescription_);
        DARABONBA_PTR_TO_JSON(DiagnoseResultLevel, diagnoseResultLevel_);
      };
      friend void from_json(const Darabonba::Json& j, DiagnoseResult& obj) { 
        DARABONBA_PTR_FROM_JSON(DiagnoseName, diagnoseName_);
        DARABONBA_PTR_FROM_JSON(DiagnoseResultDescription, diagnoseResultDescription_);
        DARABONBA_PTR_FROM_JSON(DiagnoseResultLevel, diagnoseResultLevel_);
      };
      DiagnoseResult() = default ;
      DiagnoseResult(const DiagnoseResult &) = default ;
      DiagnoseResult(DiagnoseResult &&) = default ;
      DiagnoseResult(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DiagnoseResult() = default ;
      DiagnoseResult& operator=(const DiagnoseResult &) = default ;
      DiagnoseResult& operator=(DiagnoseResult &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->diagnoseName_ == nullptr
        && this->diagnoseResultDescription_ == nullptr && this->diagnoseResultLevel_ == nullptr; };
      // diagnoseName Field Functions 
      bool hasDiagnoseName() const { return this->diagnoseName_ != nullptr;};
      void deleteDiagnoseName() { this->diagnoseName_ = nullptr;};
      inline string getDiagnoseName() const { DARABONBA_PTR_GET_DEFAULT(diagnoseName_, "") };
      inline DiagnoseResult& setDiagnoseName(string diagnoseName) { DARABONBA_PTR_SET_VALUE(diagnoseName_, diagnoseName) };


      // diagnoseResultDescription Field Functions 
      bool hasDiagnoseResultDescription() const { return this->diagnoseResultDescription_ != nullptr;};
      void deleteDiagnoseResultDescription() { this->diagnoseResultDescription_ = nullptr;};
      inline string getDiagnoseResultDescription() const { DARABONBA_PTR_GET_DEFAULT(diagnoseResultDescription_, "") };
      inline DiagnoseResult& setDiagnoseResultDescription(string diagnoseResultDescription) { DARABONBA_PTR_SET_VALUE(diagnoseResultDescription_, diagnoseResultDescription) };


      // diagnoseResultLevel Field Functions 
      bool hasDiagnoseResultLevel() const { return this->diagnoseResultLevel_ != nullptr;};
      void deleteDiagnoseResultLevel() { this->diagnoseResultLevel_ = nullptr;};
      inline string getDiagnoseResultLevel() const { DARABONBA_PTR_GET_DEFAULT(diagnoseResultLevel_, "") };
      inline DiagnoseResult& setDiagnoseResultLevel(string diagnoseResultLevel) { DARABONBA_PTR_SET_VALUE(diagnoseResultLevel_, diagnoseResultLevel) };


    protected:
      // The diagnosis item.
      // 
      // - **RouteEntryConflict**: route conflict.
      // - **VpnRouteQuota**: destination route quota of the VPN gateway.
      // - **VpnIPsecQuota**: IPsec-VPN connection quota of the VPN gateway.
      // - **VpnPbrRouteQuota**: policy-based route quota of the VPN gateway.
      // - **VcoConfigConsistency**: IPsec-VPN connection configuration consistency.
      // - **VcoUserInternetIpConnectivity**: public network connectivity of the customer gateway.
      // - **VcoPrivateConnectivity**: private network connectivity.
      // 
      // For more information about each diagnosis item, see [Background information about one-click diagnosis](https://help.aliyun.com/document_detail/190330.html).
      shared_ptr<string> diagnoseName_ {};
      // The diagnosis result of the diagnosis item.
      // 
      // The operation returns different information for each diagnosis item. Details:
      // 
      // - **RouteEntryConflict**: The system returns information about the corresponding route conflict.
      // - **VpnRouteQuota**:
      //     - **quotaName**: The ID of the destination route quota.
      //     - **quantity**: The number of destination route entries that the current VPN gateway instance supports.
      //     - **used**: The number of destination route entries that are created for the current VPN gateway instance.
      // - **VpnIPsecQuota**:
      //     - **quotaName**: The ID of the IPsec-VPN connection quota.
      //     - **quantity**: The number of IPsec-VPN connections that the current VPN gateway instance supports.
      //     - **used**: The number of IPsec-VPN connections that are created for the current VPN gateway instance.
      // - **VpnPbrRouteQuota**:
      //     - **quotaName**: The ID of the policy-based route quota.
      //     - **quantity**: The number of policy-based route entries that the current VPN gateway instance supports.
      //     - **used**: The number of policy-based route entries that are created for the current VPN gateway instance.
      // - **VcoConfigConsistency**:
      //     - **vcoLackConf**: The system cannot obtain the configuration of the peer of the IPsec-VPN connection.
      //     - **vcoRunningConf**: The configuration added to the peer of the IPsec-VPN connection.
      //     - **vcoDiffConf**: The list of inconsistent configurations between the local end and the peer end of the IPsec-VPN connection.
      //     - **vcoConf**: The configuration added to the local end of the IPsec-VPN connection.
      // - **VcoUserInternetIpConnectivity**:
      //     - **targetIp**: The public IP address of the customer gateway.
      //     - **rtt**: The latency when the system accesses the public IP address of the customer gateway. Unit: ms.
      //     - **lossRate**: The packet loss rate when the system accesses the public IP address of the customer gateway.
      // - **VcoPrivateConnectivity**:
      //     - **targetIp**: The source IP address.
      //     - **srcIp**: The destination IP address.
      //     - **rtt**: The latency when the source IP address accesses the destination IP address. Unit: ms.
      //     - **lossRate**: The packet loss rate when the source IP address accesses the destination IP address.
      shared_ptr<string> diagnoseResultDescription_ {};
      // The diagnosis result level of the diagnosis item.
      // 
      // - **normal**: Normal.
      // - **warning**: Warning.
      // - **error**: Error.
      // 
      // For more information about the diagnosis result level of each diagnosis item, see [Background information about one-click diagnosis](https://help.aliyun.com/document_detail/190330.html).
      shared_ptr<string> diagnoseResultLevel_ {};
    };

    virtual bool empty() const override { return this->beginTime_ == nullptr
        && this->diagnoseId_ == nullptr && this->diagnoseResult_ == nullptr && this->finishTime_ == nullptr && this->finishedCount_ == nullptr && this->requestId_ == nullptr
        && this->resourceInstanceId_ == nullptr && this->resourceType_ == nullptr && this->totalCount_ == nullptr && this->vpnGatewayId_ == nullptr; };
    // beginTime Field Functions 
    bool hasBeginTime() const { return this->beginTime_ != nullptr;};
    void deleteBeginTime() { this->beginTime_ = nullptr;};
    inline string getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, "") };
    inline GetVpnGatewayDiagnoseResultResponseBody& setBeginTime(string beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


    // diagnoseId Field Functions 
    bool hasDiagnoseId() const { return this->diagnoseId_ != nullptr;};
    void deleteDiagnoseId() { this->diagnoseId_ = nullptr;};
    inline string getDiagnoseId() const { DARABONBA_PTR_GET_DEFAULT(diagnoseId_, "") };
    inline GetVpnGatewayDiagnoseResultResponseBody& setDiagnoseId(string diagnoseId) { DARABONBA_PTR_SET_VALUE(diagnoseId_, diagnoseId) };


    // diagnoseResult Field Functions 
    bool hasDiagnoseResult() const { return this->diagnoseResult_ != nullptr;};
    void deleteDiagnoseResult() { this->diagnoseResult_ = nullptr;};
    inline const vector<GetVpnGatewayDiagnoseResultResponseBody::DiagnoseResult> & getDiagnoseResult() const { DARABONBA_PTR_GET_CONST(diagnoseResult_, vector<GetVpnGatewayDiagnoseResultResponseBody::DiagnoseResult>) };
    inline vector<GetVpnGatewayDiagnoseResultResponseBody::DiagnoseResult> getDiagnoseResult() { DARABONBA_PTR_GET(diagnoseResult_, vector<GetVpnGatewayDiagnoseResultResponseBody::DiagnoseResult>) };
    inline GetVpnGatewayDiagnoseResultResponseBody& setDiagnoseResult(const vector<GetVpnGatewayDiagnoseResultResponseBody::DiagnoseResult> & diagnoseResult) { DARABONBA_PTR_SET_VALUE(diagnoseResult_, diagnoseResult) };
    inline GetVpnGatewayDiagnoseResultResponseBody& setDiagnoseResult(vector<GetVpnGatewayDiagnoseResultResponseBody::DiagnoseResult> && diagnoseResult) { DARABONBA_PTR_SET_RVALUE(diagnoseResult_, diagnoseResult) };


    // finishTime Field Functions 
    bool hasFinishTime() const { return this->finishTime_ != nullptr;};
    void deleteFinishTime() { this->finishTime_ = nullptr;};
    inline string getFinishTime() const { DARABONBA_PTR_GET_DEFAULT(finishTime_, "") };
    inline GetVpnGatewayDiagnoseResultResponseBody& setFinishTime(string finishTime) { DARABONBA_PTR_SET_VALUE(finishTime_, finishTime) };


    // finishedCount Field Functions 
    bool hasFinishedCount() const { return this->finishedCount_ != nullptr;};
    void deleteFinishedCount() { this->finishedCount_ = nullptr;};
    inline int32_t getFinishedCount() const { DARABONBA_PTR_GET_DEFAULT(finishedCount_, 0) };
    inline GetVpnGatewayDiagnoseResultResponseBody& setFinishedCount(int32_t finishedCount) { DARABONBA_PTR_SET_VALUE(finishedCount_, finishedCount) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetVpnGatewayDiagnoseResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resourceInstanceId Field Functions 
    bool hasResourceInstanceId() const { return this->resourceInstanceId_ != nullptr;};
    void deleteResourceInstanceId() { this->resourceInstanceId_ = nullptr;};
    inline string getResourceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(resourceInstanceId_, "") };
    inline GetVpnGatewayDiagnoseResultResponseBody& setResourceInstanceId(string resourceInstanceId) { DARABONBA_PTR_SET_VALUE(resourceInstanceId_, resourceInstanceId) };


    // resourceType Field Functions 
    bool hasResourceType() const { return this->resourceType_ != nullptr;};
    void deleteResourceType() { this->resourceType_ = nullptr;};
    inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
    inline GetVpnGatewayDiagnoseResultResponseBody& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline GetVpnGatewayDiagnoseResultResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // vpnGatewayId Field Functions 
    bool hasVpnGatewayId() const { return this->vpnGatewayId_ != nullptr;};
    void deleteVpnGatewayId() { this->vpnGatewayId_ = nullptr;};
    inline string getVpnGatewayId() const { DARABONBA_PTR_GET_DEFAULT(vpnGatewayId_, "") };
    inline GetVpnGatewayDiagnoseResultResponseBody& setVpnGatewayId(string vpnGatewayId) { DARABONBA_PTR_SET_VALUE(vpnGatewayId_, vpnGatewayId) };


  protected:
    // The time when the diagnosis started.
    // 
    // The time follows the ISO 8601 standard in the `YYYY-MM-DDThh:mm:ssZ` format. The time is displayed in UTC.
    shared_ptr<string> beginTime_ {};
    // The diagnosis ID.
    shared_ptr<string> diagnoseId_ {};
    // The list of diagnosis items.
    shared_ptr<vector<GetVpnGatewayDiagnoseResultResponseBody::DiagnoseResult>> diagnoseResult_ {};
    // The time when the diagnosis ended.
    // 
    // The time follows the ISO 8601 standard in the `YYYY-MM-DDThh:mm:ssZ` format. The time is displayed in UTC.
    shared_ptr<string> finishTime_ {};
    // The number of diagnosis items that have been diagnosed.
    shared_ptr<int32_t> finishedCount_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The ID of the diagnosed resource.
    shared_ptr<string> resourceInstanceId_ {};
    // The type of the diagnosed resource.
    // 
    // Valid values: **IPsec**, which indicates an IPsec-VPN connection.
    shared_ptr<string> resourceType_ {};
    // The total number of diagnosis items.
    shared_ptr<int32_t> totalCount_ {};
    // The VPN gateway instance ID.
    shared_ptr<string> vpnGatewayId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vpc20160428
#endif
