// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETINSTANCEFEATUREGATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETINSTANCEFEATUREGATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Starrocks20221019
{
namespace Models
{
  class GetInstanceFeatureGateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetInstanceFeatureGateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrCode, errCode_);
      DARABONBA_PTR_TO_JSON(ErrMessage, errMessage_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Total, total_);
    };
    friend void from_json(const Darabonba::Json& j, GetInstanceFeatureGateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrCode, errCode_);
      DARABONBA_PTR_FROM_JSON(ErrMessage, errMessage_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
    };
    GetInstanceFeatureGateResponseBody() = default ;
    GetInstanceFeatureGateResponseBody(const GetInstanceFeatureGateResponseBody &) = default ;
    GetInstanceFeatureGateResponseBody(GetInstanceFeatureGateResponseBody &&) = default ;
    GetInstanceFeatureGateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetInstanceFeatureGateResponseBody() = default ;
    GetInstanceFeatureGateResponseBody& operator=(const GetInstanceFeatureGateResponseBody &) = default ;
    GetInstanceFeatureGateResponseBody& operator=(GetInstanceFeatureGateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ConsoleControlRestart, consoleControlRestart_);
        DARABONBA_PTR_TO_JSON(EnableManageMv, enableManageMv_);
        DARABONBA_PTR_TO_JSON(FullManagedSecurityGroup, fullManagedSecurityGroup_);
        DARABONBA_PTR_TO_JSON(MountDlfMetaToken, mountDlfMetaToken_);
        DARABONBA_PTR_TO_JSON(SupportAddConfigTypes, supportAddConfigTypes_);
        DARABONBA_PTR_TO_JSON(SupportBackup, supportBackup_);
        DARABONBA_PTR_TO_JSON(SupportConvertComputeFreeToPostPaid, supportConvertComputeFreeToPostPaid_);
        DARABONBA_PTR_TO_JSON(SupportCreateAgent, supportCreateAgent_);
        DARABONBA_PTR_TO_JSON(SupportCreateNonStandardNodeGroup, supportCreateNonStandardNodeGroup_);
        DARABONBA_PTR_TO_JSON(SupportEed, supportEed_);
        DARABONBA_PTR_TO_JSON(SupportEnableAi, supportEnableAi_);
        DARABONBA_PTR_TO_JSON(SupportEnableSSL, supportEnableSSL_);
        DARABONBA_PTR_TO_JSON(SupportFastModeModifyConfig, supportFastModeModifyConfig_);
        DARABONBA_PTR_TO_JSON(SupportFastModeModifyResource, supportFastModeModifyResource_);
        DARABONBA_PTR_TO_JSON(SupportFastRestart, supportFastRestart_);
        DARABONBA_PTR_TO_JSON(SupportFeGateway, supportFeGateway_);
        DARABONBA_PTR_TO_JSON(SupportHostAlias, supportHostAlias_);
        DARABONBA_PTR_TO_JSON(SupportModifyTimezone, supportModifyTimezone_);
        DARABONBA_PTR_TO_JSON(SupportMultiAZ, supportMultiAZ_);
        DARABONBA_PTR_TO_JSON(UseComputeNode, useComputeNode_);
        DARABONBA_PTR_TO_JSON(kvComputeGroupUnavailableReason, kvComputeGroupUnavailableReason_);
        DARABONBA_PTR_TO_JSON(managedKvVolumeSets, managedKvVolumeSets_);
        DARABONBA_PTR_TO_JSON(multimodalComputeGroupUnavailableReason, multimodalComputeGroupUnavailableReason_);
        DARABONBA_PTR_TO_JSON(supportCompactionService, supportCompactionService_);
        DARABONBA_PTR_TO_JSON(supportCompactionServiceWhiteList, supportCompactionServiceWhiteList_);
        DARABONBA_PTR_TO_JSON(supportKvComputeGroup, supportKvComputeGroup_);
        DARABONBA_PTR_TO_JSON(supportLoadBasedAutoScaling, supportLoadBasedAutoScaling_);
        DARABONBA_PTR_TO_JSON(supportMultimodalComputeGroup, supportMultimodalComputeGroup_);
        DARABONBA_PTR_TO_JSON(supportSplitKvDisks, supportSplitKvDisks_);
        DARABONBA_PTR_TO_JSON(supportedWarehouseTypes, supportedWarehouseTypes_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ConsoleControlRestart, consoleControlRestart_);
        DARABONBA_PTR_FROM_JSON(EnableManageMv, enableManageMv_);
        DARABONBA_PTR_FROM_JSON(FullManagedSecurityGroup, fullManagedSecurityGroup_);
        DARABONBA_PTR_FROM_JSON(MountDlfMetaToken, mountDlfMetaToken_);
        DARABONBA_PTR_FROM_JSON(SupportAddConfigTypes, supportAddConfigTypes_);
        DARABONBA_PTR_FROM_JSON(SupportBackup, supportBackup_);
        DARABONBA_PTR_FROM_JSON(SupportConvertComputeFreeToPostPaid, supportConvertComputeFreeToPostPaid_);
        DARABONBA_PTR_FROM_JSON(SupportCreateAgent, supportCreateAgent_);
        DARABONBA_PTR_FROM_JSON(SupportCreateNonStandardNodeGroup, supportCreateNonStandardNodeGroup_);
        DARABONBA_PTR_FROM_JSON(SupportEed, supportEed_);
        DARABONBA_PTR_FROM_JSON(SupportEnableAi, supportEnableAi_);
        DARABONBA_PTR_FROM_JSON(SupportEnableSSL, supportEnableSSL_);
        DARABONBA_PTR_FROM_JSON(SupportFastModeModifyConfig, supportFastModeModifyConfig_);
        DARABONBA_PTR_FROM_JSON(SupportFastModeModifyResource, supportFastModeModifyResource_);
        DARABONBA_PTR_FROM_JSON(SupportFastRestart, supportFastRestart_);
        DARABONBA_PTR_FROM_JSON(SupportFeGateway, supportFeGateway_);
        DARABONBA_PTR_FROM_JSON(SupportHostAlias, supportHostAlias_);
        DARABONBA_PTR_FROM_JSON(SupportModifyTimezone, supportModifyTimezone_);
        DARABONBA_PTR_FROM_JSON(SupportMultiAZ, supportMultiAZ_);
        DARABONBA_PTR_FROM_JSON(UseComputeNode, useComputeNode_);
        DARABONBA_PTR_FROM_JSON(kvComputeGroupUnavailableReason, kvComputeGroupUnavailableReason_);
        DARABONBA_PTR_FROM_JSON(managedKvVolumeSets, managedKvVolumeSets_);
        DARABONBA_PTR_FROM_JSON(multimodalComputeGroupUnavailableReason, multimodalComputeGroupUnavailableReason_);
        DARABONBA_PTR_FROM_JSON(supportCompactionService, supportCompactionService_);
        DARABONBA_PTR_FROM_JSON(supportCompactionServiceWhiteList, supportCompactionServiceWhiteList_);
        DARABONBA_PTR_FROM_JSON(supportKvComputeGroup, supportKvComputeGroup_);
        DARABONBA_PTR_FROM_JSON(supportLoadBasedAutoScaling, supportLoadBasedAutoScaling_);
        DARABONBA_PTR_FROM_JSON(supportMultimodalComputeGroup, supportMultimodalComputeGroup_);
        DARABONBA_PTR_FROM_JSON(supportSplitKvDisks, supportSplitKvDisks_);
        DARABONBA_PTR_FROM_JSON(supportedWarehouseTypes, supportedWarehouseTypes_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ManagedKvVolumeSets : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ManagedKvVolumeSets& obj) { 
          DARABONBA_PTR_TO_JSON(dataVolume, dataVolume_);
          DARABONBA_PTR_TO_JSON(setId, setId_);
          DARABONBA_PTR_TO_JSON(walVolume, walVolume_);
          DARABONBA_PTR_TO_JSON(warehouseName, warehouseName_);
        };
        friend void from_json(const Darabonba::Json& j, ManagedKvVolumeSets& obj) { 
          DARABONBA_PTR_FROM_JSON(dataVolume, dataVolume_);
          DARABONBA_PTR_FROM_JSON(setId, setId_);
          DARABONBA_PTR_FROM_JSON(walVolume, walVolume_);
          DARABONBA_PTR_FROM_JSON(warehouseName, warehouseName_);
        };
        ManagedKvVolumeSets() = default ;
        ManagedKvVolumeSets(const ManagedKvVolumeSets &) = default ;
        ManagedKvVolumeSets(ManagedKvVolumeSets &&) = default ;
        ManagedKvVolumeSets(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ManagedKvVolumeSets() = default ;
        ManagedKvVolumeSets& operator=(const ManagedKvVolumeSets &) = default ;
        ManagedKvVolumeSets& operator=(ManagedKvVolumeSets &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->dataVolume_ == nullptr
        && this->setId_ == nullptr && this->walVolume_ == nullptr && this->warehouseName_ == nullptr; };
        // dataVolume Field Functions 
        bool hasDataVolume() const { return this->dataVolume_ != nullptr;};
        void deleteDataVolume() { this->dataVolume_ = nullptr;};
        inline string getDataVolume() const { DARABONBA_PTR_GET_DEFAULT(dataVolume_, "") };
        inline ManagedKvVolumeSets& setDataVolume(string dataVolume) { DARABONBA_PTR_SET_VALUE(dataVolume_, dataVolume) };


        // setId Field Functions 
        bool hasSetId() const { return this->setId_ != nullptr;};
        void deleteSetId() { this->setId_ = nullptr;};
        inline string getSetId() const { DARABONBA_PTR_GET_DEFAULT(setId_, "") };
        inline ManagedKvVolumeSets& setSetId(string setId) { DARABONBA_PTR_SET_VALUE(setId_, setId) };


        // walVolume Field Functions 
        bool hasWalVolume() const { return this->walVolume_ != nullptr;};
        void deleteWalVolume() { this->walVolume_ = nullptr;};
        inline string getWalVolume() const { DARABONBA_PTR_GET_DEFAULT(walVolume_, "") };
        inline ManagedKvVolumeSets& setWalVolume(string walVolume) { DARABONBA_PTR_SET_VALUE(walVolume_, walVolume) };


        // warehouseName Field Functions 
        bool hasWarehouseName() const { return this->warehouseName_ != nullptr;};
        void deleteWarehouseName() { this->warehouseName_ = nullptr;};
        inline string getWarehouseName() const { DARABONBA_PTR_GET_DEFAULT(warehouseName_, "") };
        inline ManagedKvVolumeSets& setWarehouseName(string warehouseName) { DARABONBA_PTR_SET_VALUE(warehouseName_, warehouseName) };


      protected:
        // The name of the data storage volume in the volume set.
        shared_ptr<string> dataVolume_ {};
        // The ID of the reserved volume set.
        shared_ptr<string> setId_ {};
        // The name of the write-ahead log storage volume in the volume set.
        shared_ptr<string> walVolume_ {};
        // The name of the compute group associated with the volume set.
        shared_ptr<string> warehouseName_ {};
      };

      virtual bool empty() const override { return this->consoleControlRestart_ == nullptr
        && this->enableManageMv_ == nullptr && this->fullManagedSecurityGroup_ == nullptr && this->mountDlfMetaToken_ == nullptr && this->supportAddConfigTypes_ == nullptr && this->supportBackup_ == nullptr
        && this->supportConvertComputeFreeToPostPaid_ == nullptr && this->supportCreateAgent_ == nullptr && this->supportCreateNonStandardNodeGroup_ == nullptr && this->supportEed_ == nullptr && this->supportEnableAi_ == nullptr
        && this->supportEnableSSL_ == nullptr && this->supportFastModeModifyConfig_ == nullptr && this->supportFastModeModifyResource_ == nullptr && this->supportFastRestart_ == nullptr && this->supportFeGateway_ == nullptr
        && this->supportHostAlias_ == nullptr && this->supportModifyTimezone_ == nullptr && this->supportMultiAZ_ == nullptr && this->useComputeNode_ == nullptr && this->kvComputeGroupUnavailableReason_ == nullptr
        && this->managedKvVolumeSets_ == nullptr && this->multimodalComputeGroupUnavailableReason_ == nullptr && this->supportCompactionService_ == nullptr && this->supportCompactionServiceWhiteList_ == nullptr && this->supportKvComputeGroup_ == nullptr
        && this->supportLoadBasedAutoScaling_ == nullptr && this->supportMultimodalComputeGroup_ == nullptr && this->supportSplitKvDisks_ == nullptr && this->supportedWarehouseTypes_ == nullptr; };
      // consoleControlRestart Field Functions 
      bool hasConsoleControlRestart() const { return this->consoleControlRestart_ != nullptr;};
      void deleteConsoleControlRestart() { this->consoleControlRestart_ = nullptr;};
      inline bool getConsoleControlRestart() const { DARABONBA_PTR_GET_DEFAULT(consoleControlRestart_, false) };
      inline Data& setConsoleControlRestart(bool consoleControlRestart) { DARABONBA_PTR_SET_VALUE(consoleControlRestart_, consoleControlRestart) };


      // enableManageMv Field Functions 
      bool hasEnableManageMv() const { return this->enableManageMv_ != nullptr;};
      void deleteEnableManageMv() { this->enableManageMv_ = nullptr;};
      inline bool getEnableManageMv() const { DARABONBA_PTR_GET_DEFAULT(enableManageMv_, false) };
      inline Data& setEnableManageMv(bool enableManageMv) { DARABONBA_PTR_SET_VALUE(enableManageMv_, enableManageMv) };


      // fullManagedSecurityGroup Field Functions 
      bool hasFullManagedSecurityGroup() const { return this->fullManagedSecurityGroup_ != nullptr;};
      void deleteFullManagedSecurityGroup() { this->fullManagedSecurityGroup_ = nullptr;};
      inline bool getFullManagedSecurityGroup() const { DARABONBA_PTR_GET_DEFAULT(fullManagedSecurityGroup_, false) };
      inline Data& setFullManagedSecurityGroup(bool fullManagedSecurityGroup) { DARABONBA_PTR_SET_VALUE(fullManagedSecurityGroup_, fullManagedSecurityGroup) };


      // mountDlfMetaToken Field Functions 
      bool hasMountDlfMetaToken() const { return this->mountDlfMetaToken_ != nullptr;};
      void deleteMountDlfMetaToken() { this->mountDlfMetaToken_ = nullptr;};
      inline bool getMountDlfMetaToken() const { DARABONBA_PTR_GET_DEFAULT(mountDlfMetaToken_, false) };
      inline Data& setMountDlfMetaToken(bool mountDlfMetaToken) { DARABONBA_PTR_SET_VALUE(mountDlfMetaToken_, mountDlfMetaToken) };


      // supportAddConfigTypes Field Functions 
      bool hasSupportAddConfigTypes() const { return this->supportAddConfigTypes_ != nullptr;};
      void deleteSupportAddConfigTypes() { this->supportAddConfigTypes_ = nullptr;};
      inline const vector<string> & getSupportAddConfigTypes() const { DARABONBA_PTR_GET_CONST(supportAddConfigTypes_, vector<string>) };
      inline vector<string> getSupportAddConfigTypes() { DARABONBA_PTR_GET(supportAddConfigTypes_, vector<string>) };
      inline Data& setSupportAddConfigTypes(const vector<string> & supportAddConfigTypes) { DARABONBA_PTR_SET_VALUE(supportAddConfigTypes_, supportAddConfigTypes) };
      inline Data& setSupportAddConfigTypes(vector<string> && supportAddConfigTypes) { DARABONBA_PTR_SET_RVALUE(supportAddConfigTypes_, supportAddConfigTypes) };


      // supportBackup Field Functions 
      bool hasSupportBackup() const { return this->supportBackup_ != nullptr;};
      void deleteSupportBackup() { this->supportBackup_ = nullptr;};
      inline bool getSupportBackup() const { DARABONBA_PTR_GET_DEFAULT(supportBackup_, false) };
      inline Data& setSupportBackup(bool supportBackup) { DARABONBA_PTR_SET_VALUE(supportBackup_, supportBackup) };


      // supportConvertComputeFreeToPostPaid Field Functions 
      bool hasSupportConvertComputeFreeToPostPaid() const { return this->supportConvertComputeFreeToPostPaid_ != nullptr;};
      void deleteSupportConvertComputeFreeToPostPaid() { this->supportConvertComputeFreeToPostPaid_ = nullptr;};
      inline bool getSupportConvertComputeFreeToPostPaid() const { DARABONBA_PTR_GET_DEFAULT(supportConvertComputeFreeToPostPaid_, false) };
      inline Data& setSupportConvertComputeFreeToPostPaid(bool supportConvertComputeFreeToPostPaid) { DARABONBA_PTR_SET_VALUE(supportConvertComputeFreeToPostPaid_, supportConvertComputeFreeToPostPaid) };


      // supportCreateAgent Field Functions 
      bool hasSupportCreateAgent() const { return this->supportCreateAgent_ != nullptr;};
      void deleteSupportCreateAgent() { this->supportCreateAgent_ = nullptr;};
      inline bool getSupportCreateAgent() const { DARABONBA_PTR_GET_DEFAULT(supportCreateAgent_, false) };
      inline Data& setSupportCreateAgent(bool supportCreateAgent) { DARABONBA_PTR_SET_VALUE(supportCreateAgent_, supportCreateAgent) };


      // supportCreateNonStandardNodeGroup Field Functions 
      bool hasSupportCreateNonStandardNodeGroup() const { return this->supportCreateNonStandardNodeGroup_ != nullptr;};
      void deleteSupportCreateNonStandardNodeGroup() { this->supportCreateNonStandardNodeGroup_ = nullptr;};
      inline bool getSupportCreateNonStandardNodeGroup() const { DARABONBA_PTR_GET_DEFAULT(supportCreateNonStandardNodeGroup_, false) };
      inline Data& setSupportCreateNonStandardNodeGroup(bool supportCreateNonStandardNodeGroup) { DARABONBA_PTR_SET_VALUE(supportCreateNonStandardNodeGroup_, supportCreateNonStandardNodeGroup) };


      // supportEed Field Functions 
      bool hasSupportEed() const { return this->supportEed_ != nullptr;};
      void deleteSupportEed() { this->supportEed_ = nullptr;};
      inline bool getSupportEed() const { DARABONBA_PTR_GET_DEFAULT(supportEed_, false) };
      inline Data& setSupportEed(bool supportEed) { DARABONBA_PTR_SET_VALUE(supportEed_, supportEed) };


      // supportEnableAi Field Functions 
      bool hasSupportEnableAi() const { return this->supportEnableAi_ != nullptr;};
      void deleteSupportEnableAi() { this->supportEnableAi_ = nullptr;};
      inline bool getSupportEnableAi() const { DARABONBA_PTR_GET_DEFAULT(supportEnableAi_, false) };
      inline Data& setSupportEnableAi(bool supportEnableAi) { DARABONBA_PTR_SET_VALUE(supportEnableAi_, supportEnableAi) };


      // supportEnableSSL Field Functions 
      bool hasSupportEnableSSL() const { return this->supportEnableSSL_ != nullptr;};
      void deleteSupportEnableSSL() { this->supportEnableSSL_ = nullptr;};
      inline bool getSupportEnableSSL() const { DARABONBA_PTR_GET_DEFAULT(supportEnableSSL_, false) };
      inline Data& setSupportEnableSSL(bool supportEnableSSL) { DARABONBA_PTR_SET_VALUE(supportEnableSSL_, supportEnableSSL) };


      // supportFastModeModifyConfig Field Functions 
      bool hasSupportFastModeModifyConfig() const { return this->supportFastModeModifyConfig_ != nullptr;};
      void deleteSupportFastModeModifyConfig() { this->supportFastModeModifyConfig_ = nullptr;};
      inline bool getSupportFastModeModifyConfig() const { DARABONBA_PTR_GET_DEFAULT(supportFastModeModifyConfig_, false) };
      inline Data& setSupportFastModeModifyConfig(bool supportFastModeModifyConfig) { DARABONBA_PTR_SET_VALUE(supportFastModeModifyConfig_, supportFastModeModifyConfig) };


      // supportFastModeModifyResource Field Functions 
      bool hasSupportFastModeModifyResource() const { return this->supportFastModeModifyResource_ != nullptr;};
      void deleteSupportFastModeModifyResource() { this->supportFastModeModifyResource_ = nullptr;};
      inline bool getSupportFastModeModifyResource() const { DARABONBA_PTR_GET_DEFAULT(supportFastModeModifyResource_, false) };
      inline Data& setSupportFastModeModifyResource(bool supportFastModeModifyResource) { DARABONBA_PTR_SET_VALUE(supportFastModeModifyResource_, supportFastModeModifyResource) };


      // supportFastRestart Field Functions 
      bool hasSupportFastRestart() const { return this->supportFastRestart_ != nullptr;};
      void deleteSupportFastRestart() { this->supportFastRestart_ = nullptr;};
      inline bool getSupportFastRestart() const { DARABONBA_PTR_GET_DEFAULT(supportFastRestart_, false) };
      inline Data& setSupportFastRestart(bool supportFastRestart) { DARABONBA_PTR_SET_VALUE(supportFastRestart_, supportFastRestart) };


      // supportFeGateway Field Functions 
      bool hasSupportFeGateway() const { return this->supportFeGateway_ != nullptr;};
      void deleteSupportFeGateway() { this->supportFeGateway_ = nullptr;};
      inline bool getSupportFeGateway() const { DARABONBA_PTR_GET_DEFAULT(supportFeGateway_, false) };
      inline Data& setSupportFeGateway(bool supportFeGateway) { DARABONBA_PTR_SET_VALUE(supportFeGateway_, supportFeGateway) };


      // supportHostAlias Field Functions 
      bool hasSupportHostAlias() const { return this->supportHostAlias_ != nullptr;};
      void deleteSupportHostAlias() { this->supportHostAlias_ = nullptr;};
      inline bool getSupportHostAlias() const { DARABONBA_PTR_GET_DEFAULT(supportHostAlias_, false) };
      inline Data& setSupportHostAlias(bool supportHostAlias) { DARABONBA_PTR_SET_VALUE(supportHostAlias_, supportHostAlias) };


      // supportModifyTimezone Field Functions 
      bool hasSupportModifyTimezone() const { return this->supportModifyTimezone_ != nullptr;};
      void deleteSupportModifyTimezone() { this->supportModifyTimezone_ = nullptr;};
      inline bool getSupportModifyTimezone() const { DARABONBA_PTR_GET_DEFAULT(supportModifyTimezone_, false) };
      inline Data& setSupportModifyTimezone(bool supportModifyTimezone) { DARABONBA_PTR_SET_VALUE(supportModifyTimezone_, supportModifyTimezone) };


      // supportMultiAZ Field Functions 
      bool hasSupportMultiAZ() const { return this->supportMultiAZ_ != nullptr;};
      void deleteSupportMultiAZ() { this->supportMultiAZ_ = nullptr;};
      inline bool getSupportMultiAZ() const { DARABONBA_PTR_GET_DEFAULT(supportMultiAZ_, false) };
      inline Data& setSupportMultiAZ(bool supportMultiAZ) { DARABONBA_PTR_SET_VALUE(supportMultiAZ_, supportMultiAZ) };


      // useComputeNode Field Functions 
      bool hasUseComputeNode() const { return this->useComputeNode_ != nullptr;};
      void deleteUseComputeNode() { this->useComputeNode_ = nullptr;};
      inline bool getUseComputeNode() const { DARABONBA_PTR_GET_DEFAULT(useComputeNode_, false) };
      inline Data& setUseComputeNode(bool useComputeNode) { DARABONBA_PTR_SET_VALUE(useComputeNode_, useComputeNode) };


      // kvComputeGroupUnavailableReason Field Functions 
      bool hasKvComputeGroupUnavailableReason() const { return this->kvComputeGroupUnavailableReason_ != nullptr;};
      void deleteKvComputeGroupUnavailableReason() { this->kvComputeGroupUnavailableReason_ = nullptr;};
      inline string getKvComputeGroupUnavailableReason() const { DARABONBA_PTR_GET_DEFAULT(kvComputeGroupUnavailableReason_, "") };
      inline Data& setKvComputeGroupUnavailableReason(string kvComputeGroupUnavailableReason) { DARABONBA_PTR_SET_VALUE(kvComputeGroupUnavailableReason_, kvComputeGroupUnavailableReason) };


      // managedKvVolumeSets Field Functions 
      bool hasManagedKvVolumeSets() const { return this->managedKvVolumeSets_ != nullptr;};
      void deleteManagedKvVolumeSets() { this->managedKvVolumeSets_ = nullptr;};
      inline const vector<Data::ManagedKvVolumeSets> & getManagedKvVolumeSets() const { DARABONBA_PTR_GET_CONST(managedKvVolumeSets_, vector<Data::ManagedKvVolumeSets>) };
      inline vector<Data::ManagedKvVolumeSets> getManagedKvVolumeSets() { DARABONBA_PTR_GET(managedKvVolumeSets_, vector<Data::ManagedKvVolumeSets>) };
      inline Data& setManagedKvVolumeSets(const vector<Data::ManagedKvVolumeSets> & managedKvVolumeSets) { DARABONBA_PTR_SET_VALUE(managedKvVolumeSets_, managedKvVolumeSets) };
      inline Data& setManagedKvVolumeSets(vector<Data::ManagedKvVolumeSets> && managedKvVolumeSets) { DARABONBA_PTR_SET_RVALUE(managedKvVolumeSets_, managedKvVolumeSets) };


      // multimodalComputeGroupUnavailableReason Field Functions 
      bool hasMultimodalComputeGroupUnavailableReason() const { return this->multimodalComputeGroupUnavailableReason_ != nullptr;};
      void deleteMultimodalComputeGroupUnavailableReason() { this->multimodalComputeGroupUnavailableReason_ = nullptr;};
      inline string getMultimodalComputeGroupUnavailableReason() const { DARABONBA_PTR_GET_DEFAULT(multimodalComputeGroupUnavailableReason_, "") };
      inline Data& setMultimodalComputeGroupUnavailableReason(string multimodalComputeGroupUnavailableReason) { DARABONBA_PTR_SET_VALUE(multimodalComputeGroupUnavailableReason_, multimodalComputeGroupUnavailableReason) };


      // supportCompactionService Field Functions 
      bool hasSupportCompactionService() const { return this->supportCompactionService_ != nullptr;};
      void deleteSupportCompactionService() { this->supportCompactionService_ = nullptr;};
      inline bool getSupportCompactionService() const { DARABONBA_PTR_GET_DEFAULT(supportCompactionService_, false) };
      inline Data& setSupportCompactionService(bool supportCompactionService) { DARABONBA_PTR_SET_VALUE(supportCompactionService_, supportCompactionService) };


      // supportCompactionServiceWhiteList Field Functions 
      bool hasSupportCompactionServiceWhiteList() const { return this->supportCompactionServiceWhiteList_ != nullptr;};
      void deleteSupportCompactionServiceWhiteList() { this->supportCompactionServiceWhiteList_ = nullptr;};
      inline bool getSupportCompactionServiceWhiteList() const { DARABONBA_PTR_GET_DEFAULT(supportCompactionServiceWhiteList_, false) };
      inline Data& setSupportCompactionServiceWhiteList(bool supportCompactionServiceWhiteList) { DARABONBA_PTR_SET_VALUE(supportCompactionServiceWhiteList_, supportCompactionServiceWhiteList) };


      // supportKvComputeGroup Field Functions 
      bool hasSupportKvComputeGroup() const { return this->supportKvComputeGroup_ != nullptr;};
      void deleteSupportKvComputeGroup() { this->supportKvComputeGroup_ = nullptr;};
      inline bool getSupportKvComputeGroup() const { DARABONBA_PTR_GET_DEFAULT(supportKvComputeGroup_, false) };
      inline Data& setSupportKvComputeGroup(bool supportKvComputeGroup) { DARABONBA_PTR_SET_VALUE(supportKvComputeGroup_, supportKvComputeGroup) };


      // supportLoadBasedAutoScaling Field Functions 
      bool hasSupportLoadBasedAutoScaling() const { return this->supportLoadBasedAutoScaling_ != nullptr;};
      void deleteSupportLoadBasedAutoScaling() { this->supportLoadBasedAutoScaling_ = nullptr;};
      inline bool getSupportLoadBasedAutoScaling() const { DARABONBA_PTR_GET_DEFAULT(supportLoadBasedAutoScaling_, false) };
      inline Data& setSupportLoadBasedAutoScaling(bool supportLoadBasedAutoScaling) { DARABONBA_PTR_SET_VALUE(supportLoadBasedAutoScaling_, supportLoadBasedAutoScaling) };


      // supportMultimodalComputeGroup Field Functions 
      bool hasSupportMultimodalComputeGroup() const { return this->supportMultimodalComputeGroup_ != nullptr;};
      void deleteSupportMultimodalComputeGroup() { this->supportMultimodalComputeGroup_ = nullptr;};
      inline bool getSupportMultimodalComputeGroup() const { DARABONBA_PTR_GET_DEFAULT(supportMultimodalComputeGroup_, false) };
      inline Data& setSupportMultimodalComputeGroup(bool supportMultimodalComputeGroup) { DARABONBA_PTR_SET_VALUE(supportMultimodalComputeGroup_, supportMultimodalComputeGroup) };


      // supportSplitKvDisks Field Functions 
      bool hasSupportSplitKvDisks() const { return this->supportSplitKvDisks_ != nullptr;};
      void deleteSupportSplitKvDisks() { this->supportSplitKvDisks_ = nullptr;};
      inline bool getSupportSplitKvDisks() const { DARABONBA_PTR_GET_DEFAULT(supportSplitKvDisks_, false) };
      inline Data& setSupportSplitKvDisks(bool supportSplitKvDisks) { DARABONBA_PTR_SET_VALUE(supportSplitKvDisks_, supportSplitKvDisks) };


      // supportedWarehouseTypes Field Functions 
      bool hasSupportedWarehouseTypes() const { return this->supportedWarehouseTypes_ != nullptr;};
      void deleteSupportedWarehouseTypes() { this->supportedWarehouseTypes_ = nullptr;};
      inline const vector<string> & getSupportedWarehouseTypes() const { DARABONBA_PTR_GET_CONST(supportedWarehouseTypes_, vector<string>) };
      inline vector<string> getSupportedWarehouseTypes() { DARABONBA_PTR_GET(supportedWarehouseTypes_, vector<string>) };
      inline Data& setSupportedWarehouseTypes(const vector<string> & supportedWarehouseTypes) { DARABONBA_PTR_SET_VALUE(supportedWarehouseTypes_, supportedWarehouseTypes) };
      inline Data& setSupportedWarehouseTypes(vector<string> && supportedWarehouseTypes) { DARABONBA_PTR_SET_RVALUE(supportedWarehouseTypes_, supportedWarehouseTypes) };


    protected:
      // Specifies whether controlling the restart process from the console is supported.
      shared_ptr<bool> consoleControlRestart_ {};
      // Specifies whether managing materialized views is supported.
      shared_ptr<bool> enableManageMv_ {};
      // Specifies whether fully managed security groups are supported.
      shared_ptr<bool> fullManagedSecurityGroup_ {};
      // Specifies whether mounting DLF meta tokens is supported.
      shared_ptr<bool> mountDlfMetaToken_ {};
      // The list of added configuration types.
      shared_ptr<vector<string>> supportAddConfigTypes_ {};
      // Specifies whether data backup is supported. Valid values:
      // 
      // - **1**: Data backup is supported.
      // - **2**: Data backup is not supported.
      shared_ptr<bool> supportBackup_ {};
      // Specifies whether instances with free compute resources can be converted to pay-as-you-go instances. A value of true indicates that the conversion is supported. A value of false indicates that the conversion is not supported.
      shared_ptr<bool> supportConvertComputeFreeToPostPaid_ {};
      // Specifies whether creating agents is supported.
      shared_ptr<bool> supportCreateAgent_ {};
      // Specifies whether creating compute groups of instance types other than standard is supported.
      shared_ptr<bool> supportCreateNonStandardNodeGroup_ {};
      // Specifies whether elastic ephemeral disks are supported.
      shared_ptr<bool> supportEed_ {};
      // Specifies whether AI functions are supported.
      shared_ptr<bool> supportEnableAi_ {};
      // Specifies whether enabling SSL is supported.
      shared_ptr<bool> supportEnableSSL_ {};
      // Specifies whether fast restart is supported during configuration changes.
      shared_ptr<bool> supportFastModeModifyConfig_ {};
      // Specifies whether modifying resources by using fast restart is supported.
      shared_ptr<bool> supportFastModeModifyResource_ {};
      // Specifies whether fast restart is supported.
      shared_ptr<bool> supportFastRestart_ {};
      // Specifies whether FE gateways are supported.
      shared_ptr<bool> supportFeGateway_ {};
      // Specifies whether custom domain names are supported.
      shared_ptr<bool> supportHostAlias_ {};
      // Specifies whether modifying the time zone is supported.
      shared_ptr<bool> supportModifyTimezone_ {};
      // Specifies whether deploying Observers across multiple zones is supported.
      shared_ptr<bool> supportMultiAZ_ {};
      // Specifies whether using compute nodes is supported.
      shared_ptr<bool> useComputeNode_ {};
      // The reason code for why KV compute groups cannot be created. This parameter is empty if KV compute groups are supported.
      shared_ptr<string> kvComputeGroupUnavailableReason_ {};
      // The list of reserved managed KV volume sets. This list is not returned in the current version.
      shared_ptr<vector<Data::ManagedKvVolumeSets>> managedKvVolumeSets_ {};
      // The reason code for why multimodal compute groups cannot be created. This parameter is empty if multimodal compute groups are supported.
      shared_ptr<string> multimodalComputeGroupUnavailableReason_ {};
      // Specifies whether Compaction Service is supported.
      shared_ptr<bool> supportCompactionService_ {};
      // Specifies whether the Compaction Service whitelist feature is supported.
      shared_ptr<bool> supportCompactionServiceWhiteList_ {};
      // Specifies whether the current instance supports creating KV compute groups.
      shared_ptr<bool> supportKvComputeGroup_ {};
      // Specifies whether load-based auto scaling rules are supported.
      shared_ptr<bool> supportLoadBasedAutoScaling_ {};
      // Specifies whether the current instance supports creating multimodal compute groups.
      shared_ptr<bool> supportMultimodalComputeGroup_ {};
      // Specifies whether the software version of the current instance supports configuring separate data disks and write-ahead log disks for KV compute groups.
      shared_ptr<bool> supportSplitKvDisks_ {};
      // The types of compute groups that can be created in the current DPI engine version.
      shared_ptr<vector<string>> supportedWarehouseTypes_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->data_ == nullptr && this->errCode_ == nullptr && this->errMessage_ == nullptr && this->httpStatusCode_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->total_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline GetInstanceFeatureGateResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetInstanceFeatureGateResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetInstanceFeatureGateResponseBody::Data) };
    inline GetInstanceFeatureGateResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetInstanceFeatureGateResponseBody::Data) };
    inline GetInstanceFeatureGateResponseBody& setData(const GetInstanceFeatureGateResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetInstanceFeatureGateResponseBody& setData(GetInstanceFeatureGateResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errCode Field Functions 
    bool hasErrCode() const { return this->errCode_ != nullptr;};
    void deleteErrCode() { this->errCode_ = nullptr;};
    inline string getErrCode() const { DARABONBA_PTR_GET_DEFAULT(errCode_, "") };
    inline GetInstanceFeatureGateResponseBody& setErrCode(string errCode) { DARABONBA_PTR_SET_VALUE(errCode_, errCode) };


    // errMessage Field Functions 
    bool hasErrMessage() const { return this->errMessage_ != nullptr;};
    void deleteErrMessage() { this->errMessage_ = nullptr;};
    inline string getErrMessage() const { DARABONBA_PTR_GET_DEFAULT(errMessage_, "") };
    inline GetInstanceFeatureGateResponseBody& setErrMessage(string errMessage) { DARABONBA_PTR_SET_VALUE(errMessage_, errMessage) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetInstanceFeatureGateResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetInstanceFeatureGateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetInstanceFeatureGateResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline GetInstanceFeatureGateResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // AccessDeniedDetail
    shared_ptr<string> accessDeniedDetail_ {};
    // The returned data.
    shared_ptr<GetInstanceFeatureGateResponseBody::Data> data_ {};
    // The error code.
    shared_ptr<string> errCode_ {};
    // The error message.
    shared_ptr<string> errMessage_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of instances.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Starrocks20221019
#endif
