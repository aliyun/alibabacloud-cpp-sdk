// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CACHESERVICE_HPP_
#define ALIBABACLOUD_MODELS_CACHESERVICE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/CacheInfo.hpp>
#include <alibabacloud/models/UserVpc.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiStudio20220112
{
namespace Models
{
  class CacheService : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CacheService& obj) { 
      DARABONBA_PTR_TO_JSON(CacheInfos, cacheInfos_);
      DARABONBA_PTR_TO_JSON(CacheServiceId, cacheServiceId_);
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(CreatedBy, createdBy_);
      DARABONBA_PTR_TO_JSON(GmtCreated, gmtCreated_);
      DARABONBA_PTR_TO_JSON(IsSharded, isSharded_);
      DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
      DARABONBA_PTR_TO_JSON(QuotaId, quotaId_);
      DARABONBA_PTR_TO_JSON(Settings, settings_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(SupportRDMA, supportRDMA_);
      DARABONBA_PTR_TO_JSON(SupportedClientQuotaIds, supportedClientQuotaIds_);
      DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
      DARABONBA_PTR_TO_JSON(UserVpc, userVpc_);
    };
    friend void from_json(const Darabonba::Json& j, CacheService& obj) { 
      DARABONBA_PTR_FROM_JSON(CacheInfos, cacheInfos_);
      DARABONBA_PTR_FROM_JSON(CacheServiceId, cacheServiceId_);
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(CreatedBy, createdBy_);
      DARABONBA_PTR_FROM_JSON(GmtCreated, gmtCreated_);
      DARABONBA_PTR_FROM_JSON(IsSharded, isSharded_);
      DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
      DARABONBA_PTR_FROM_JSON(QuotaId, quotaId_);
      DARABONBA_PTR_FROM_JSON(Settings, settings_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(SupportRDMA, supportRDMA_);
      DARABONBA_PTR_FROM_JSON(SupportedClientQuotaIds, supportedClientQuotaIds_);
      DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
      DARABONBA_PTR_FROM_JSON(UserVpc, userVpc_);
    };
    CacheService() = default ;
    CacheService(const CacheService &) = default ;
    CacheService(CacheService &&) = default ;
    CacheService(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CacheService() = default ;
    CacheService& operator=(const CacheService &) = default ;
    CacheService& operator=(CacheService &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Settings : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Settings& obj) { 
        DARABONBA_PTR_TO_JSON(SupportMetadataCache, supportMetadataCache_);
      };
      friend void from_json(const Darabonba::Json& j, Settings& obj) { 
        DARABONBA_PTR_FROM_JSON(SupportMetadataCache, supportMetadataCache_);
      };
      Settings() = default ;
      Settings(const Settings &) = default ;
      Settings(Settings &&) = default ;
      Settings(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Settings() = default ;
      Settings& operator=(const Settings &) = default ;
      Settings& operator=(Settings &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->supportMetadataCache_ == nullptr; };
      // supportMetadataCache Field Functions 
      bool hasSupportMetadataCache() const { return this->supportMetadataCache_ != nullptr;};
      void deleteSupportMetadataCache() { this->supportMetadataCache_ = nullptr;};
      inline bool getSupportMetadataCache() const { DARABONBA_PTR_GET_DEFAULT(supportMetadataCache_, false) };
      inline Settings& setSupportMetadataCache(bool supportMetadataCache) { DARABONBA_PTR_SET_VALUE(supportMetadataCache_, supportMetadataCache) };


    protected:
      // Specifies whether the distributed metadata cache is enabled. Default value: false.
      shared_ptr<bool> supportMetadataCache_ {};
    };

    virtual bool empty() const override { return this->cacheInfos_ == nullptr
        && this->cacheServiceId_ == nullptr && this->clusterId_ == nullptr && this->createdBy_ == nullptr && this->gmtCreated_ == nullptr && this->isSharded_ == nullptr
        && this->networkType_ == nullptr && this->quotaId_ == nullptr && this->settings_ == nullptr && this->status_ == nullptr && this->supportRDMA_ == nullptr
        && this->supportedClientQuotaIds_ == nullptr && this->tenantId_ == nullptr && this->userId_ == nullptr && this->userVpc_ == nullptr; };
    // cacheInfos Field Functions 
    bool hasCacheInfos() const { return this->cacheInfos_ != nullptr;};
    void deleteCacheInfos() { this->cacheInfos_ = nullptr;};
    inline const vector<CacheInfo> & getCacheInfos() const { DARABONBA_PTR_GET_CONST(cacheInfos_, vector<CacheInfo>) };
    inline vector<CacheInfo> getCacheInfos() { DARABONBA_PTR_GET(cacheInfos_, vector<CacheInfo>) };
    inline CacheService& setCacheInfos(const vector<CacheInfo> & cacheInfos) { DARABONBA_PTR_SET_VALUE(cacheInfos_, cacheInfos) };
    inline CacheService& setCacheInfos(vector<CacheInfo> && cacheInfos) { DARABONBA_PTR_SET_RVALUE(cacheInfos_, cacheInfos) };


    // cacheServiceId Field Functions 
    bool hasCacheServiceId() const { return this->cacheServiceId_ != nullptr;};
    void deleteCacheServiceId() { this->cacheServiceId_ = nullptr;};
    inline string getCacheServiceId() const { DARABONBA_PTR_GET_DEFAULT(cacheServiceId_, "") };
    inline CacheService& setCacheServiceId(string cacheServiceId) { DARABONBA_PTR_SET_VALUE(cacheServiceId_, cacheServiceId) };


    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline CacheService& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // createdBy Field Functions 
    bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
    void deleteCreatedBy() { this->createdBy_ = nullptr;};
    inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
    inline CacheService& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


    // gmtCreated Field Functions 
    bool hasGmtCreated() const { return this->gmtCreated_ != nullptr;};
    void deleteGmtCreated() { this->gmtCreated_ = nullptr;};
    inline string getGmtCreated() const { DARABONBA_PTR_GET_DEFAULT(gmtCreated_, "") };
    inline CacheService& setGmtCreated(string gmtCreated) { DARABONBA_PTR_SET_VALUE(gmtCreated_, gmtCreated) };


    // isSharded Field Functions 
    bool hasIsSharded() const { return this->isSharded_ != nullptr;};
    void deleteIsSharded() { this->isSharded_ = nullptr;};
    inline bool getIsSharded() const { DARABONBA_PTR_GET_DEFAULT(isSharded_, false) };
    inline CacheService& setIsSharded(bool isSharded) { DARABONBA_PTR_SET_VALUE(isSharded_, isSharded) };


    // networkType Field Functions 
    bool hasNetworkType() const { return this->networkType_ != nullptr;};
    void deleteNetworkType() { this->networkType_ = nullptr;};
    inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
    inline CacheService& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


    // quotaId Field Functions 
    bool hasQuotaId() const { return this->quotaId_ != nullptr;};
    void deleteQuotaId() { this->quotaId_ = nullptr;};
    inline string getQuotaId() const { DARABONBA_PTR_GET_DEFAULT(quotaId_, "") };
    inline CacheService& setQuotaId(string quotaId) { DARABONBA_PTR_SET_VALUE(quotaId_, quotaId) };


    // settings Field Functions 
    bool hasSettings() const { return this->settings_ != nullptr;};
    void deleteSettings() { this->settings_ = nullptr;};
    inline const CacheService::Settings & getSettings() const { DARABONBA_PTR_GET_CONST(settings_, CacheService::Settings) };
    inline CacheService::Settings getSettings() { DARABONBA_PTR_GET(settings_, CacheService::Settings) };
    inline CacheService& setSettings(const CacheService::Settings & settings) { DARABONBA_PTR_SET_VALUE(settings_, settings) };
    inline CacheService& setSettings(CacheService::Settings && settings) { DARABONBA_PTR_SET_RVALUE(settings_, settings) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CacheService& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // supportRDMA Field Functions 
    bool hasSupportRDMA() const { return this->supportRDMA_ != nullptr;};
    void deleteSupportRDMA() { this->supportRDMA_ = nullptr;};
    inline bool getSupportRDMA() const { DARABONBA_PTR_GET_DEFAULT(supportRDMA_, false) };
    inline CacheService& setSupportRDMA(bool supportRDMA) { DARABONBA_PTR_SET_VALUE(supportRDMA_, supportRDMA) };


    // supportedClientQuotaIds Field Functions 
    bool hasSupportedClientQuotaIds() const { return this->supportedClientQuotaIds_ != nullptr;};
    void deleteSupportedClientQuotaIds() { this->supportedClientQuotaIds_ = nullptr;};
    inline const vector<string> & getSupportedClientQuotaIds() const { DARABONBA_PTR_GET_CONST(supportedClientQuotaIds_, vector<string>) };
    inline vector<string> getSupportedClientQuotaIds() { DARABONBA_PTR_GET(supportedClientQuotaIds_, vector<string>) };
    inline CacheService& setSupportedClientQuotaIds(const vector<string> & supportedClientQuotaIds) { DARABONBA_PTR_SET_VALUE(supportedClientQuotaIds_, supportedClientQuotaIds) };
    inline CacheService& setSupportedClientQuotaIds(vector<string> && supportedClientQuotaIds) { DARABONBA_PTR_SET_RVALUE(supportedClientQuotaIds_, supportedClientQuotaIds) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline CacheService& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline CacheService& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    // userVpc Field Functions 
    bool hasUserVpc() const { return this->userVpc_ != nullptr;};
    void deleteUserVpc() { this->userVpc_ = nullptr;};
    inline const UserVpc & getUserVpc() const { DARABONBA_PTR_GET_CONST(userVpc_, UserVpc) };
    inline UserVpc getUserVpc() { DARABONBA_PTR_GET(userVpc_, UserVpc) };
    inline CacheService& setUserVpc(const UserVpc & userVpc) { DARABONBA_PTR_SET_VALUE(userVpc_, userVpc) };
    inline CacheService& setUserVpc(UserVpc && userVpc) { DARABONBA_PTR_SET_RVALUE(userVpc_, userVpc) };


  protected:
    // The list of cache information for data sources connected to the cache service. Each element corresponds to a data source and its access port.
    shared_ptr<vector<CacheInfo>> cacheInfos_ {};
    // The ID of the cache service, which uniquely identifies the cache service.
    shared_ptr<string> cacheServiceId_ {};
    // The ID of the cluster where the cache service is deployed.
    shared_ptr<string> clusterId_ {};
    // The ID of the resource quota that created the cache service.
    shared_ptr<string> createdBy_ {};
    // The creation time of the cache service, in UTC and ISO 8601 format.
    shared_ptr<string> gmtCreated_ {};
    // Indicates whether the service discovery of the cache service is in shard mode.
    shared_ptr<bool> isSharded_ {};
    // The type of RDMA network interface controller (NIC) used by the cache service. This parameter is returned only when SupportRDMA is true. Valid values: eic for EIC NIC, and mlx for Mellanox NIC. If RDMA is disabled, this parameter is empty.
    shared_ptr<string> networkType_ {};
    // The ID of the resource quota to which the cache service belongs.
    shared_ptr<string> quotaId_ {};
    // The cache service configuration.
    shared_ptr<CacheService::Settings> settings_ {};
    // The current status of the cache service.
    shared_ptr<string> status_ {};
    // Indicates whether the cache service supports access over an RDMA network.
    shared_ptr<bool> supportRDMA_ {};
    // The list of client quota IDs that are allowed to access the cache service.
    shared_ptr<vector<string>> supportedClientQuotaIds_ {};
    // The ID of the tenant to which the cache service belongs, which is the Alibaba Cloud account ID.
    shared_ptr<string> tenantId_ {};
    // The ID of the user who created the cache service.
    shared_ptr<string> userId_ {};
    // The user VPC network information where the cache service is deployed, including configurations such as the VPC, vSwitch, and security group.
    shared_ptr<UserVpc> userVpc_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiStudio20220112
#endif
