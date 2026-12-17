// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETATTACKSURFACESTATISTICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETATTACKSURFACESTATISTICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetAttackSurfaceStatisticsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAttackSurfaceStatisticsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Statistics, statistics_);
    };
    friend void from_json(const Darabonba::Json& j, GetAttackSurfaceStatisticsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Statistics, statistics_);
    };
    GetAttackSurfaceStatisticsResponseBody() = default ;
    GetAttackSurfaceStatisticsResponseBody(const GetAttackSurfaceStatisticsResponseBody &) = default ;
    GetAttackSurfaceStatisticsResponseBody(GetAttackSurfaceStatisticsResponseBody &&) = default ;
    GetAttackSurfaceStatisticsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAttackSurfaceStatisticsResponseBody() = default ;
    GetAttackSurfaceStatisticsResponseBody& operator=(const GetAttackSurfaceStatisticsResponseBody &) = default ;
    GetAttackSurfaceStatisticsResponseBody& operator=(GetAttackSurfaceStatisticsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Statistics : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Statistics& obj) { 
        DARABONBA_PTR_TO_JSON(AssetInfo, assetInfo_);
        DARABONBA_PTR_TO_JSON(AssetTypeCatalog, assetTypeCatalog_);
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(PathInfo, pathInfo_);
        DARABONBA_PTR_TO_JSON(Ratio, ratio_);
        DARABONBA_PTR_TO_JSON(Scene, scene_);
        DARABONBA_PTR_TO_JSON(StatusInfo, statusInfo_);
      };
      friend void from_json(const Darabonba::Json& j, Statistics& obj) { 
        DARABONBA_PTR_FROM_JSON(AssetInfo, assetInfo_);
        DARABONBA_PTR_FROM_JSON(AssetTypeCatalog, assetTypeCatalog_);
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(PathInfo, pathInfo_);
        DARABONBA_PTR_FROM_JSON(Ratio, ratio_);
        DARABONBA_PTR_FROM_JSON(Scene, scene_);
        DARABONBA_PTR_FROM_JSON(StatusInfo, statusInfo_);
      };
      Statistics() = default ;
      Statistics(const Statistics &) = default ;
      Statistics(Statistics &&) = default ;
      Statistics(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Statistics() = default ;
      Statistics& operator=(const Statistics &) = default ;
      Statistics& operator=(Statistics &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class StatusInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const StatusInfo& obj) { 
          DARABONBA_PTR_TO_JSON(ConfirmedCnt, confirmedCnt_);
          DARABONBA_PTR_TO_JSON(UnconfirmedCnt, unconfirmedCnt_);
          DARABONBA_PTR_TO_JSON(UninvestigatedCnt, uninvestigatedCnt_);
        };
        friend void from_json(const Darabonba::Json& j, StatusInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(ConfirmedCnt, confirmedCnt_);
          DARABONBA_PTR_FROM_JSON(UnconfirmedCnt, unconfirmedCnt_);
          DARABONBA_PTR_FROM_JSON(UninvestigatedCnt, uninvestigatedCnt_);
        };
        StatusInfo() = default ;
        StatusInfo(const StatusInfo &) = default ;
        StatusInfo(StatusInfo &&) = default ;
        StatusInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~StatusInfo() = default ;
        StatusInfo& operator=(const StatusInfo &) = default ;
        StatusInfo& operator=(StatusInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->confirmedCnt_ == nullptr
        && this->unconfirmedCnt_ == nullptr && this->uninvestigatedCnt_ == nullptr; };
        // confirmedCnt Field Functions 
        bool hasConfirmedCnt() const { return this->confirmedCnt_ != nullptr;};
        void deleteConfirmedCnt() { this->confirmedCnt_ = nullptr;};
        inline int32_t getConfirmedCnt() const { DARABONBA_PTR_GET_DEFAULT(confirmedCnt_, 0) };
        inline StatusInfo& setConfirmedCnt(int32_t confirmedCnt) { DARABONBA_PTR_SET_VALUE(confirmedCnt_, confirmedCnt) };


        // unconfirmedCnt Field Functions 
        bool hasUnconfirmedCnt() const { return this->unconfirmedCnt_ != nullptr;};
        void deleteUnconfirmedCnt() { this->unconfirmedCnt_ = nullptr;};
        inline int32_t getUnconfirmedCnt() const { DARABONBA_PTR_GET_DEFAULT(unconfirmedCnt_, 0) };
        inline StatusInfo& setUnconfirmedCnt(int32_t unconfirmedCnt) { DARABONBA_PTR_SET_VALUE(unconfirmedCnt_, unconfirmedCnt) };


        // uninvestigatedCnt Field Functions 
        bool hasUninvestigatedCnt() const { return this->uninvestigatedCnt_ != nullptr;};
        void deleteUninvestigatedCnt() { this->uninvestigatedCnt_ = nullptr;};
        inline int32_t getUninvestigatedCnt() const { DARABONBA_PTR_GET_DEFAULT(uninvestigatedCnt_, 0) };
        inline StatusInfo& setUninvestigatedCnt(int32_t uninvestigatedCnt) { DARABONBA_PTR_SET_VALUE(uninvestigatedCnt_, uninvestigatedCnt) };


      protected:
        // The number of confirmed (ASSIGNED) events.
        shared_ptr<int32_t> confirmedCnt_ {};
        // The number of unconfirmed (UNCONFIRMED) events.
        shared_ptr<int32_t> unconfirmedCnt_ {};
        // The number of events under investigation (UNDER_INVESTIGATION).
        shared_ptr<int32_t> uninvestigatedCnt_ {};
      };

      class PathInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PathInfo& obj) { 
          DARABONBA_PTR_TO_JSON(EventId, eventId_);
          DARABONBA_PTR_TO_JSON(PathCnt, pathCnt_);
          DARABONBA_PTR_TO_JSON(PathScore, pathScore_);
          DARABONBA_PTR_TO_JSON(PathType, pathType_);
          DARABONBA_PTR_TO_JSON(RiskAssetId, riskAssetId_);
          DARABONBA_PTR_TO_JSON(RiskCnt, riskCnt_);
          DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
        };
        friend void from_json(const Darabonba::Json& j, PathInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(EventId, eventId_);
          DARABONBA_PTR_FROM_JSON(PathCnt, pathCnt_);
          DARABONBA_PTR_FROM_JSON(PathScore, pathScore_);
          DARABONBA_PTR_FROM_JSON(PathType, pathType_);
          DARABONBA_PTR_FROM_JSON(RiskAssetId, riskAssetId_);
          DARABONBA_PTR_FROM_JSON(RiskCnt, riskCnt_);
          DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
        };
        PathInfo() = default ;
        PathInfo(const PathInfo &) = default ;
        PathInfo(PathInfo &&) = default ;
        PathInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PathInfo() = default ;
        PathInfo& operator=(const PathInfo &) = default ;
        PathInfo& operator=(PathInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->eventId_ == nullptr
        && this->pathCnt_ == nullptr && this->pathScore_ == nullptr && this->pathType_ == nullptr && this->riskAssetId_ == nullptr && this->riskCnt_ == nullptr
        && this->riskLevel_ == nullptr; };
        // eventId Field Functions 
        bool hasEventId() const { return this->eventId_ != nullptr;};
        void deleteEventId() { this->eventId_ = nullptr;};
        inline int64_t getEventId() const { DARABONBA_PTR_GET_DEFAULT(eventId_, 0L) };
        inline PathInfo& setEventId(int64_t eventId) { DARABONBA_PTR_SET_VALUE(eventId_, eventId) };


        // pathCnt Field Functions 
        bool hasPathCnt() const { return this->pathCnt_ != nullptr;};
        void deletePathCnt() { this->pathCnt_ = nullptr;};
        inline int32_t getPathCnt() const { DARABONBA_PTR_GET_DEFAULT(pathCnt_, 0) };
        inline PathInfo& setPathCnt(int32_t pathCnt) { DARABONBA_PTR_SET_VALUE(pathCnt_, pathCnt) };


        // pathScore Field Functions 
        bool hasPathScore() const { return this->pathScore_ != nullptr;};
        void deletePathScore() { this->pathScore_ = nullptr;};
        inline float getPathScore() const { DARABONBA_PTR_GET_DEFAULT(pathScore_, 0.0) };
        inline PathInfo& setPathScore(float pathScore) { DARABONBA_PTR_SET_VALUE(pathScore_, pathScore) };


        // pathType Field Functions 
        bool hasPathType() const { return this->pathType_ != nullptr;};
        void deletePathType() { this->pathType_ = nullptr;};
        inline const vector<string> & getPathType() const { DARABONBA_PTR_GET_CONST(pathType_, vector<string>) };
        inline vector<string> getPathType() { DARABONBA_PTR_GET(pathType_, vector<string>) };
        inline PathInfo& setPathType(const vector<string> & pathType) { DARABONBA_PTR_SET_VALUE(pathType_, pathType) };
        inline PathInfo& setPathType(vector<string> && pathType) { DARABONBA_PTR_SET_RVALUE(pathType_, pathType) };


        // riskAssetId Field Functions 
        bool hasRiskAssetId() const { return this->riskAssetId_ != nullptr;};
        void deleteRiskAssetId() { this->riskAssetId_ = nullptr;};
        inline int64_t getRiskAssetId() const { DARABONBA_PTR_GET_DEFAULT(riskAssetId_, 0L) };
        inline PathInfo& setRiskAssetId(int64_t riskAssetId) { DARABONBA_PTR_SET_VALUE(riskAssetId_, riskAssetId) };


        // riskCnt Field Functions 
        bool hasRiskCnt() const { return this->riskCnt_ != nullptr;};
        void deleteRiskCnt() { this->riskCnt_ = nullptr;};
        inline int32_t getRiskCnt() const { DARABONBA_PTR_GET_DEFAULT(riskCnt_, 0) };
        inline PathInfo& setRiskCnt(int32_t riskCnt) { DARABONBA_PTR_SET_VALUE(riskCnt_, riskCnt) };


        // riskLevel Field Functions 
        bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
        void deleteRiskLevel() { this->riskLevel_ = nullptr;};
        inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
        inline PathInfo& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


      protected:
        // The ID of the attack path event.
        // > You can call the [ListAttackPathEvent](~~ListAttackPathEvent~~) operation to query the event ID.
        shared_ptr<int64_t> eventId_ {};
        // The number of attack paths.
        shared_ptr<int32_t> pathCnt_ {};
        // The path score. The value is a decimal number ranging from 0 to 10 and is rounded to two decimal places. A larger value indicates a higher path risk.
        shared_ptr<float> pathScore_ {};
        // The list of path types.
        shared_ptr<vector<string>> pathType_ {};
        // The ID of the risky asset.
        shared_ptr<int64_t> riskAssetId_ {};
        // The number of risks.
        shared_ptr<int32_t> riskCnt_ {};
        // The risk level. Valid values:
        // - **high**: high-risk
        // - **medium**: medium-risk
        // - **low**: low-risk
        shared_ptr<string> riskLevel_ {};
      };

      class AssetTypeCatalog : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AssetTypeCatalog& obj) { 
          DARABONBA_PTR_TO_JSON(AssetTypes, assetTypes_);
          DARABONBA_PTR_TO_JSON(Vendor, vendor_);
        };
        friend void from_json(const Darabonba::Json& j, AssetTypeCatalog& obj) { 
          DARABONBA_PTR_FROM_JSON(AssetTypes, assetTypes_);
          DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
        };
        AssetTypeCatalog() = default ;
        AssetTypeCatalog(const AssetTypeCatalog &) = default ;
        AssetTypeCatalog(AssetTypeCatalog &&) = default ;
        AssetTypeCatalog(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AssetTypeCatalog() = default ;
        AssetTypeCatalog& operator=(const AssetTypeCatalog &) = default ;
        AssetTypeCatalog& operator=(AssetTypeCatalog &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->assetTypes_ == nullptr
        && this->vendor_ == nullptr; };
        // assetTypes Field Functions 
        bool hasAssetTypes() const { return this->assetTypes_ != nullptr;};
        void deleteAssetTypes() { this->assetTypes_ = nullptr;};
        inline const vector<int32_t> & getAssetTypes() const { DARABONBA_PTR_GET_CONST(assetTypes_, vector<int32_t>) };
        inline vector<int32_t> getAssetTypes() { DARABONBA_PTR_GET(assetTypes_, vector<int32_t>) };
        inline AssetTypeCatalog& setAssetTypes(const vector<int32_t> & assetTypes) { DARABONBA_PTR_SET_VALUE(assetTypes_, assetTypes) };
        inline AssetTypeCatalog& setAssetTypes(vector<int32_t> && assetTypes) { DARABONBA_PTR_SET_RVALUE(assetTypes_, assetTypes) };


        // vendor Field Functions 
        bool hasVendor() const { return this->vendor_ != nullptr;};
        void deleteVendor() { this->vendor_ = nullptr;};
        inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
        inline AssetTypeCatalog& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


      protected:
        // The list of asset types.
        shared_ptr<vector<int32_t>> assetTypes_ {};
        // The vendor of the cloud service asset.
        shared_ptr<int32_t> vendor_ {};
      };

      class AssetInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AssetInfo& obj) { 
          DARABONBA_PTR_TO_JSON(AssetType, assetType_);
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
          DARABONBA_PTR_TO_JSON(Vendor, vendor_);
        };
        friend void from_json(const Darabonba::Json& j, AssetInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(AssetType, assetType_);
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
          DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
        };
        AssetInfo() = default ;
        AssetInfo(const AssetInfo &) = default ;
        AssetInfo(AssetInfo &&) = default ;
        AssetInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AssetInfo() = default ;
        AssetInfo& operator=(const AssetInfo &) = default ;
        AssetInfo& operator=(AssetInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->assetType_ == nullptr
        && this->instanceId_ == nullptr && this->instanceName_ == nullptr && this->vendor_ == nullptr; };
        // assetType Field Functions 
        bool hasAssetType() const { return this->assetType_ != nullptr;};
        void deleteAssetType() { this->assetType_ = nullptr;};
        inline int32_t getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, 0) };
        inline AssetInfo& setAssetType(int32_t assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline AssetInfo& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // instanceName Field Functions 
        bool hasInstanceName() const { return this->instanceName_ != nullptr;};
        void deleteInstanceName() { this->instanceName_ = nullptr;};
        inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
        inline AssetInfo& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


        // vendor Field Functions 
        bool hasVendor() const { return this->vendor_ != nullptr;};
        void deleteVendor() { this->vendor_ = nullptr;};
        inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
        inline AssetInfo& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


      protected:
        // The type of the cloud service asset.
        shared_ptr<int32_t> assetType_ {};
        // The ID of the cloud service asset instance.
        shared_ptr<string> instanceId_ {};
        // The name of the instance.
        shared_ptr<string> instanceName_ {};
        // The vendor of the cloud service asset.
        shared_ptr<int32_t> vendor_ {};
      };

      virtual bool empty() const override { return this->assetInfo_ == nullptr
        && this->assetTypeCatalog_ == nullptr && this->count_ == nullptr && this->key_ == nullptr && this->pathInfo_ == nullptr && this->ratio_ == nullptr
        && this->scene_ == nullptr && this->statusInfo_ == nullptr; };
      // assetInfo Field Functions 
      bool hasAssetInfo() const { return this->assetInfo_ != nullptr;};
      void deleteAssetInfo() { this->assetInfo_ = nullptr;};
      inline const Statistics::AssetInfo & getAssetInfo() const { DARABONBA_PTR_GET_CONST(assetInfo_, Statistics::AssetInfo) };
      inline Statistics::AssetInfo getAssetInfo() { DARABONBA_PTR_GET(assetInfo_, Statistics::AssetInfo) };
      inline Statistics& setAssetInfo(const Statistics::AssetInfo & assetInfo) { DARABONBA_PTR_SET_VALUE(assetInfo_, assetInfo) };
      inline Statistics& setAssetInfo(Statistics::AssetInfo && assetInfo) { DARABONBA_PTR_SET_RVALUE(assetInfo_, assetInfo) };


      // assetTypeCatalog Field Functions 
      bool hasAssetTypeCatalog() const { return this->assetTypeCatalog_ != nullptr;};
      void deleteAssetTypeCatalog() { this->assetTypeCatalog_ = nullptr;};
      inline const Statistics::AssetTypeCatalog & getAssetTypeCatalog() const { DARABONBA_PTR_GET_CONST(assetTypeCatalog_, Statistics::AssetTypeCatalog) };
      inline Statistics::AssetTypeCatalog getAssetTypeCatalog() { DARABONBA_PTR_GET(assetTypeCatalog_, Statistics::AssetTypeCatalog) };
      inline Statistics& setAssetTypeCatalog(const Statistics::AssetTypeCatalog & assetTypeCatalog) { DARABONBA_PTR_SET_VALUE(assetTypeCatalog_, assetTypeCatalog) };
      inline Statistics& setAssetTypeCatalog(Statistics::AssetTypeCatalog && assetTypeCatalog) { DARABONBA_PTR_SET_RVALUE(assetTypeCatalog_, assetTypeCatalog) };


      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline Statistics& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Statistics& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // pathInfo Field Functions 
      bool hasPathInfo() const { return this->pathInfo_ != nullptr;};
      void deletePathInfo() { this->pathInfo_ = nullptr;};
      inline const Statistics::PathInfo & getPathInfo() const { DARABONBA_PTR_GET_CONST(pathInfo_, Statistics::PathInfo) };
      inline Statistics::PathInfo getPathInfo() { DARABONBA_PTR_GET(pathInfo_, Statistics::PathInfo) };
      inline Statistics& setPathInfo(const Statistics::PathInfo & pathInfo) { DARABONBA_PTR_SET_VALUE(pathInfo_, pathInfo) };
      inline Statistics& setPathInfo(Statistics::PathInfo && pathInfo) { DARABONBA_PTR_SET_RVALUE(pathInfo_, pathInfo) };


      // ratio Field Functions 
      bool hasRatio() const { return this->ratio_ != nullptr;};
      void deleteRatio() { this->ratio_ = nullptr;};
      inline float getRatio() const { DARABONBA_PTR_GET_DEFAULT(ratio_, 0.0) };
      inline Statistics& setRatio(float ratio) { DARABONBA_PTR_SET_VALUE(ratio_, ratio) };


      // scene Field Functions 
      bool hasScene() const { return this->scene_ != nullptr;};
      void deleteScene() { this->scene_ = nullptr;};
      inline string getScene() const { DARABONBA_PTR_GET_DEFAULT(scene_, "") };
      inline Statistics& setScene(string scene) { DARABONBA_PTR_SET_VALUE(scene_, scene) };


      // statusInfo Field Functions 
      bool hasStatusInfo() const { return this->statusInfo_ != nullptr;};
      void deleteStatusInfo() { this->statusInfo_ = nullptr;};
      inline const Statistics::StatusInfo & getStatusInfo() const { DARABONBA_PTR_GET_CONST(statusInfo_, Statistics::StatusInfo) };
      inline Statistics::StatusInfo getStatusInfo() { DARABONBA_PTR_GET(statusInfo_, Statistics::StatusInfo) };
      inline Statistics& setStatusInfo(const Statistics::StatusInfo & statusInfo) { DARABONBA_PTR_SET_VALUE(statusInfo_, statusInfo) };
      inline Statistics& setStatusInfo(Statistics::StatusInfo && statusInfo) { DARABONBA_PTR_SET_RVALUE(statusInfo_, statusInfo) };


    protected:
      // The asset information.
      shared_ptr<Statistics::AssetInfo> assetInfo_ {};
      // The asset type catalog information.
      shared_ptr<Statistics::AssetTypeCatalog> assetTypeCatalog_ {};
      // The statistical count.
      shared_ptr<int32_t> count_ {};
      // The key of the statistical item. The value varies based on the statistical scenario. For example, the value can be Shadow, OuterCloud, or InnerCloud in the domain name asset or public IP address distribution scenario.
      shared_ptr<string> key_ {};
      // The attack path information.
      shared_ptr<Statistics::PathInfo> pathInfo_ {};
      // The statistical ratio. The value is a decimal number ranging from 0 to 1.
      shared_ptr<float> ratio_ {};
      // The statistical scenario.
      shared_ptr<string> scene_ {};
      // The attack path event status statistics.
      shared_ptr<Statistics::StatusInfo> statusInfo_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->statistics_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAttackSurfaceStatisticsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // statistics Field Functions 
    bool hasStatistics() const { return this->statistics_ != nullptr;};
    void deleteStatistics() { this->statistics_ = nullptr;};
    inline const vector<GetAttackSurfaceStatisticsResponseBody::Statistics> & getStatistics() const { DARABONBA_PTR_GET_CONST(statistics_, vector<GetAttackSurfaceStatisticsResponseBody::Statistics>) };
    inline vector<GetAttackSurfaceStatisticsResponseBody::Statistics> getStatistics() { DARABONBA_PTR_GET(statistics_, vector<GetAttackSurfaceStatisticsResponseBody::Statistics>) };
    inline GetAttackSurfaceStatisticsResponseBody& setStatistics(const vector<GetAttackSurfaceStatisticsResponseBody::Statistics> & statistics) { DARABONBA_PTR_SET_VALUE(statistics_, statistics) };
    inline GetAttackSurfaceStatisticsResponseBody& setStatistics(vector<GetAttackSurfaceStatisticsResponseBody::Statistics> && statistics) { DARABONBA_PTR_SET_RVALUE(statistics_, statistics) };


  protected:
    // The ID of the request. This ID is generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
    // The list of attack surface statistics information.
    shared_ptr<vector<GetAttackSurfaceStatisticsResponseBody::Statistics>> statistics_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
