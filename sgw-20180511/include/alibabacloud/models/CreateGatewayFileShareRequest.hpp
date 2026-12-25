// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEGATEWAYFILESHAREREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEGATEWAYFILESHAREREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class CreateGatewayFileShareRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateGatewayFileShareRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessBasedEnumeration, accessBasedEnumeration_);
      DARABONBA_PTR_TO_JSON(BackendLimit, backendLimit_);
      DARABONBA_PTR_TO_JSON(BindIPAddr, bindIPAddr_);
      DARABONBA_PTR_TO_JSON(Browsable, browsable_);
      DARABONBA_PTR_TO_JSON(BucketInfos, bucketInfos_);
      DARABONBA_PTR_TO_JSON(BucketStub, bucketStub_);
      DARABONBA_PTR_TO_JSON(BypassCacheRead, bypassCacheRead_);
      DARABONBA_PTR_TO_JSON(CacheMode, cacheMode_);
      DARABONBA_PTR_TO_JSON(ClientSideCmk, clientSideCmk_);
      DARABONBA_PTR_TO_JSON(ClientSideEncryption, clientSideEncryption_);
      DARABONBA_PTR_TO_JSON(DirectIO, directIO_);
      DARABONBA_PTR_TO_JSON(DownloadLimit, downloadLimit_);
      DARABONBA_PTR_TO_JSON(FastReclaim, fastReclaim_);
      DARABONBA_PTR_TO_JSON(FrontendLimit, frontendLimit_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(IgnoreDelete, ignoreDelete_);
      DARABONBA_PTR_TO_JSON(InPlace, inPlace_);
      DARABONBA_PTR_TO_JSON(KmsRotatePeriod, kmsRotatePeriod_);
      DARABONBA_PTR_TO_JSON(LagPeriod, lagPeriod_);
      DARABONBA_PTR_TO_JSON(LocalFilePath, localFilePath_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(NfsV4Optimization, nfsV4Optimization_);
      DARABONBA_PTR_TO_JSON(OssBucketName, ossBucketName_);
      DARABONBA_PTR_TO_JSON(OssBucketRegionId, ossBucketRegionId_);
      DARABONBA_PTR_TO_JSON(OssBucketSsl, ossBucketSsl_);
      DARABONBA_PTR_TO_JSON(OssEndpoint, ossEndpoint_);
      DARABONBA_PTR_TO_JSON(PartialSyncPaths, partialSyncPaths_);
      DARABONBA_PTR_TO_JSON(PathPrefix, pathPrefix_);
      DARABONBA_PTR_TO_JSON(PollingInterval, pollingInterval_);
      DARABONBA_PTR_TO_JSON(ReadOnlyClientList, readOnlyClientList_);
      DARABONBA_PTR_TO_JSON(ReadOnlyUserList, readOnlyUserList_);
      DARABONBA_PTR_TO_JSON(ReadWriteClientList, readWriteClientList_);
      DARABONBA_PTR_TO_JSON(ReadWriteUserList, readWriteUserList_);
      DARABONBA_PTR_TO_JSON(RemoteSync, remoteSync_);
      DARABONBA_PTR_TO_JSON(RemoteSyncDownload, remoteSyncDownload_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(ServerSideAlgorithm, serverSideAlgorithm_);
      DARABONBA_PTR_TO_JSON(ServerSideCmk, serverSideCmk_);
      DARABONBA_PTR_TO_JSON(ServerSideEncryption, serverSideEncryption_);
      DARABONBA_PTR_TO_JSON(ShareProtocol, shareProtocol_);
      DARABONBA_PTR_TO_JSON(Squash, squash_);
      DARABONBA_PTR_TO_JSON(SupportArchive, supportArchive_);
      DARABONBA_PTR_TO_JSON(TransferAcceleration, transferAcceleration_);
      DARABONBA_PTR_TO_JSON(WindowsAcl, windowsAcl_);
    };
    friend void from_json(const Darabonba::Json& j, CreateGatewayFileShareRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessBasedEnumeration, accessBasedEnumeration_);
      DARABONBA_PTR_FROM_JSON(BackendLimit, backendLimit_);
      DARABONBA_PTR_FROM_JSON(BindIPAddr, bindIPAddr_);
      DARABONBA_PTR_FROM_JSON(Browsable, browsable_);
      DARABONBA_PTR_FROM_JSON(BucketInfos, bucketInfos_);
      DARABONBA_PTR_FROM_JSON(BucketStub, bucketStub_);
      DARABONBA_PTR_FROM_JSON(BypassCacheRead, bypassCacheRead_);
      DARABONBA_PTR_FROM_JSON(CacheMode, cacheMode_);
      DARABONBA_PTR_FROM_JSON(ClientSideCmk, clientSideCmk_);
      DARABONBA_PTR_FROM_JSON(ClientSideEncryption, clientSideEncryption_);
      DARABONBA_PTR_FROM_JSON(DirectIO, directIO_);
      DARABONBA_PTR_FROM_JSON(DownloadLimit, downloadLimit_);
      DARABONBA_PTR_FROM_JSON(FastReclaim, fastReclaim_);
      DARABONBA_PTR_FROM_JSON(FrontendLimit, frontendLimit_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(IgnoreDelete, ignoreDelete_);
      DARABONBA_PTR_FROM_JSON(InPlace, inPlace_);
      DARABONBA_PTR_FROM_JSON(KmsRotatePeriod, kmsRotatePeriod_);
      DARABONBA_PTR_FROM_JSON(LagPeriod, lagPeriod_);
      DARABONBA_PTR_FROM_JSON(LocalFilePath, localFilePath_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(NfsV4Optimization, nfsV4Optimization_);
      DARABONBA_PTR_FROM_JSON(OssBucketName, ossBucketName_);
      DARABONBA_PTR_FROM_JSON(OssBucketRegionId, ossBucketRegionId_);
      DARABONBA_PTR_FROM_JSON(OssBucketSsl, ossBucketSsl_);
      DARABONBA_PTR_FROM_JSON(OssEndpoint, ossEndpoint_);
      DARABONBA_PTR_FROM_JSON(PartialSyncPaths, partialSyncPaths_);
      DARABONBA_PTR_FROM_JSON(PathPrefix, pathPrefix_);
      DARABONBA_PTR_FROM_JSON(PollingInterval, pollingInterval_);
      DARABONBA_PTR_FROM_JSON(ReadOnlyClientList, readOnlyClientList_);
      DARABONBA_PTR_FROM_JSON(ReadOnlyUserList, readOnlyUserList_);
      DARABONBA_PTR_FROM_JSON(ReadWriteClientList, readWriteClientList_);
      DARABONBA_PTR_FROM_JSON(ReadWriteUserList, readWriteUserList_);
      DARABONBA_PTR_FROM_JSON(RemoteSync, remoteSync_);
      DARABONBA_PTR_FROM_JSON(RemoteSyncDownload, remoteSyncDownload_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(ServerSideAlgorithm, serverSideAlgorithm_);
      DARABONBA_PTR_FROM_JSON(ServerSideCmk, serverSideCmk_);
      DARABONBA_PTR_FROM_JSON(ServerSideEncryption, serverSideEncryption_);
      DARABONBA_PTR_FROM_JSON(ShareProtocol, shareProtocol_);
      DARABONBA_PTR_FROM_JSON(Squash, squash_);
      DARABONBA_PTR_FROM_JSON(SupportArchive, supportArchive_);
      DARABONBA_PTR_FROM_JSON(TransferAcceleration, transferAcceleration_);
      DARABONBA_PTR_FROM_JSON(WindowsAcl, windowsAcl_);
    };
    CreateGatewayFileShareRequest() = default ;
    CreateGatewayFileShareRequest(const CreateGatewayFileShareRequest &) = default ;
    CreateGatewayFileShareRequest(CreateGatewayFileShareRequest &&) = default ;
    CreateGatewayFileShareRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateGatewayFileShareRequest() = default ;
    CreateGatewayFileShareRequest& operator=(const CreateGatewayFileShareRequest &) = default ;
    CreateGatewayFileShareRequest& operator=(CreateGatewayFileShareRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class BucketInfos : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BucketInfos& obj) { 
        DARABONBA_PTR_TO_JSON(Endpoint, endpoint_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(PathPrefix, pathPrefix_);
      };
      friend void from_json(const Darabonba::Json& j, BucketInfos& obj) { 
        DARABONBA_PTR_FROM_JSON(Endpoint, endpoint_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(PathPrefix, pathPrefix_);
      };
      BucketInfos() = default ;
      BucketInfos(const BucketInfos &) = default ;
      BucketInfos(BucketInfos &&) = default ;
      BucketInfos(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BucketInfos() = default ;
      BucketInfos& operator=(const BucketInfos &) = default ;
      BucketInfos& operator=(BucketInfos &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->endpoint_ == nullptr
        && this->name_ == nullptr && this->pathPrefix_ == nullptr; };
      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
      inline BucketInfos& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline BucketInfos& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // pathPrefix Field Functions 
      bool hasPathPrefix() const { return this->pathPrefix_ != nullptr;};
      void deletePathPrefix() { this->pathPrefix_ = nullptr;};
      inline string getPathPrefix() const { DARABONBA_PTR_GET_DEFAULT(pathPrefix_, "") };
      inline BucketInfos& setPathPrefix(string pathPrefix) { DARABONBA_PTR_SET_VALUE(pathPrefix_, pathPrefix) };


    protected:
      // **[Deprecated]** This parameter is deprecated.
      shared_ptr<string> endpoint_ {};
      // **[Deprecated]** This parameter is deprecated.
      shared_ptr<string> name_ {};
      // **[Deprecated]** This parameter is deprecated.
      shared_ptr<string> pathPrefix_ {};
    };

    virtual bool empty() const override { return this->accessBasedEnumeration_ == nullptr
        && this->backendLimit_ == nullptr && this->bindIPAddr_ == nullptr && this->browsable_ == nullptr && this->bucketInfos_ == nullptr && this->bucketStub_ == nullptr
        && this->bypassCacheRead_ == nullptr && this->cacheMode_ == nullptr && this->clientSideCmk_ == nullptr && this->clientSideEncryption_ == nullptr && this->directIO_ == nullptr
        && this->downloadLimit_ == nullptr && this->fastReclaim_ == nullptr && this->frontendLimit_ == nullptr && this->gatewayId_ == nullptr && this->ignoreDelete_ == nullptr
        && this->inPlace_ == nullptr && this->kmsRotatePeriod_ == nullptr && this->lagPeriod_ == nullptr && this->localFilePath_ == nullptr && this->name_ == nullptr
        && this->nfsV4Optimization_ == nullptr && this->ossBucketName_ == nullptr && this->ossBucketRegionId_ == nullptr && this->ossBucketSsl_ == nullptr && this->ossEndpoint_ == nullptr
        && this->partialSyncPaths_ == nullptr && this->pathPrefix_ == nullptr && this->pollingInterval_ == nullptr && this->readOnlyClientList_ == nullptr && this->readOnlyUserList_ == nullptr
        && this->readWriteClientList_ == nullptr && this->readWriteUserList_ == nullptr && this->remoteSync_ == nullptr && this->remoteSyncDownload_ == nullptr && this->securityToken_ == nullptr
        && this->serverSideAlgorithm_ == nullptr && this->serverSideCmk_ == nullptr && this->serverSideEncryption_ == nullptr && this->shareProtocol_ == nullptr && this->squash_ == nullptr
        && this->supportArchive_ == nullptr && this->transferAcceleration_ == nullptr && this->windowsAcl_ == nullptr; };
    // accessBasedEnumeration Field Functions 
    bool hasAccessBasedEnumeration() const { return this->accessBasedEnumeration_ != nullptr;};
    void deleteAccessBasedEnumeration() { this->accessBasedEnumeration_ = nullptr;};
    inline bool getAccessBasedEnumeration() const { DARABONBA_PTR_GET_DEFAULT(accessBasedEnumeration_, false) };
    inline CreateGatewayFileShareRequest& setAccessBasedEnumeration(bool accessBasedEnumeration) { DARABONBA_PTR_SET_VALUE(accessBasedEnumeration_, accessBasedEnumeration) };


    // backendLimit Field Functions 
    bool hasBackendLimit() const { return this->backendLimit_ != nullptr;};
    void deleteBackendLimit() { this->backendLimit_ = nullptr;};
    inline int32_t getBackendLimit() const { DARABONBA_PTR_GET_DEFAULT(backendLimit_, 0) };
    inline CreateGatewayFileShareRequest& setBackendLimit(int32_t backendLimit) { DARABONBA_PTR_SET_VALUE(backendLimit_, backendLimit) };


    // bindIPAddr Field Functions 
    bool hasBindIPAddr() const { return this->bindIPAddr_ != nullptr;};
    void deleteBindIPAddr() { this->bindIPAddr_ = nullptr;};
    inline string getBindIPAddr() const { DARABONBA_PTR_GET_DEFAULT(bindIPAddr_, "") };
    inline CreateGatewayFileShareRequest& setBindIPAddr(string bindIPAddr) { DARABONBA_PTR_SET_VALUE(bindIPAddr_, bindIPAddr) };


    // browsable Field Functions 
    bool hasBrowsable() const { return this->browsable_ != nullptr;};
    void deleteBrowsable() { this->browsable_ = nullptr;};
    inline bool getBrowsable() const { DARABONBA_PTR_GET_DEFAULT(browsable_, false) };
    inline CreateGatewayFileShareRequest& setBrowsable(bool browsable) { DARABONBA_PTR_SET_VALUE(browsable_, browsable) };


    // bucketInfos Field Functions 
    bool hasBucketInfos() const { return this->bucketInfos_ != nullptr;};
    void deleteBucketInfos() { this->bucketInfos_ = nullptr;};
    inline const vector<CreateGatewayFileShareRequest::BucketInfos> & getBucketInfos() const { DARABONBA_PTR_GET_CONST(bucketInfos_, vector<CreateGatewayFileShareRequest::BucketInfos>) };
    inline vector<CreateGatewayFileShareRequest::BucketInfos> getBucketInfos() { DARABONBA_PTR_GET(bucketInfos_, vector<CreateGatewayFileShareRequest::BucketInfos>) };
    inline CreateGatewayFileShareRequest& setBucketInfos(const vector<CreateGatewayFileShareRequest::BucketInfos> & bucketInfos) { DARABONBA_PTR_SET_VALUE(bucketInfos_, bucketInfos) };
    inline CreateGatewayFileShareRequest& setBucketInfos(vector<CreateGatewayFileShareRequest::BucketInfos> && bucketInfos) { DARABONBA_PTR_SET_RVALUE(bucketInfos_, bucketInfos) };


    // bucketStub Field Functions 
    bool hasBucketStub() const { return this->bucketStub_ != nullptr;};
    void deleteBucketStub() { this->bucketStub_ = nullptr;};
    inline bool getBucketStub() const { DARABONBA_PTR_GET_DEFAULT(bucketStub_, false) };
    inline CreateGatewayFileShareRequest& setBucketStub(bool bucketStub) { DARABONBA_PTR_SET_VALUE(bucketStub_, bucketStub) };


    // bypassCacheRead Field Functions 
    bool hasBypassCacheRead() const { return this->bypassCacheRead_ != nullptr;};
    void deleteBypassCacheRead() { this->bypassCacheRead_ = nullptr;};
    inline bool getBypassCacheRead() const { DARABONBA_PTR_GET_DEFAULT(bypassCacheRead_, false) };
    inline CreateGatewayFileShareRequest& setBypassCacheRead(bool bypassCacheRead) { DARABONBA_PTR_SET_VALUE(bypassCacheRead_, bypassCacheRead) };


    // cacheMode Field Functions 
    bool hasCacheMode() const { return this->cacheMode_ != nullptr;};
    void deleteCacheMode() { this->cacheMode_ = nullptr;};
    inline string getCacheMode() const { DARABONBA_PTR_GET_DEFAULT(cacheMode_, "") };
    inline CreateGatewayFileShareRequest& setCacheMode(string cacheMode) { DARABONBA_PTR_SET_VALUE(cacheMode_, cacheMode) };


    // clientSideCmk Field Functions 
    bool hasClientSideCmk() const { return this->clientSideCmk_ != nullptr;};
    void deleteClientSideCmk() { this->clientSideCmk_ = nullptr;};
    inline string getClientSideCmk() const { DARABONBA_PTR_GET_DEFAULT(clientSideCmk_, "") };
    inline CreateGatewayFileShareRequest& setClientSideCmk(string clientSideCmk) { DARABONBA_PTR_SET_VALUE(clientSideCmk_, clientSideCmk) };


    // clientSideEncryption Field Functions 
    bool hasClientSideEncryption() const { return this->clientSideEncryption_ != nullptr;};
    void deleteClientSideEncryption() { this->clientSideEncryption_ = nullptr;};
    inline bool getClientSideEncryption() const { DARABONBA_PTR_GET_DEFAULT(clientSideEncryption_, false) };
    inline CreateGatewayFileShareRequest& setClientSideEncryption(bool clientSideEncryption) { DARABONBA_PTR_SET_VALUE(clientSideEncryption_, clientSideEncryption) };


    // directIO Field Functions 
    bool hasDirectIO() const { return this->directIO_ != nullptr;};
    void deleteDirectIO() { this->directIO_ = nullptr;};
    inline bool getDirectIO() const { DARABONBA_PTR_GET_DEFAULT(directIO_, false) };
    inline CreateGatewayFileShareRequest& setDirectIO(bool directIO) { DARABONBA_PTR_SET_VALUE(directIO_, directIO) };


    // downloadLimit Field Functions 
    bool hasDownloadLimit() const { return this->downloadLimit_ != nullptr;};
    void deleteDownloadLimit() { this->downloadLimit_ = nullptr;};
    inline int32_t getDownloadLimit() const { DARABONBA_PTR_GET_DEFAULT(downloadLimit_, 0) };
    inline CreateGatewayFileShareRequest& setDownloadLimit(int32_t downloadLimit) { DARABONBA_PTR_SET_VALUE(downloadLimit_, downloadLimit) };


    // fastReclaim Field Functions 
    bool hasFastReclaim() const { return this->fastReclaim_ != nullptr;};
    void deleteFastReclaim() { this->fastReclaim_ = nullptr;};
    inline bool getFastReclaim() const { DARABONBA_PTR_GET_DEFAULT(fastReclaim_, false) };
    inline CreateGatewayFileShareRequest& setFastReclaim(bool fastReclaim) { DARABONBA_PTR_SET_VALUE(fastReclaim_, fastReclaim) };


    // frontendLimit Field Functions 
    bool hasFrontendLimit() const { return this->frontendLimit_ != nullptr;};
    void deleteFrontendLimit() { this->frontendLimit_ = nullptr;};
    inline int32_t getFrontendLimit() const { DARABONBA_PTR_GET_DEFAULT(frontendLimit_, 0) };
    inline CreateGatewayFileShareRequest& setFrontendLimit(int32_t frontendLimit) { DARABONBA_PTR_SET_VALUE(frontendLimit_, frontendLimit) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline CreateGatewayFileShareRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // ignoreDelete Field Functions 
    bool hasIgnoreDelete() const { return this->ignoreDelete_ != nullptr;};
    void deleteIgnoreDelete() { this->ignoreDelete_ = nullptr;};
    inline bool getIgnoreDelete() const { DARABONBA_PTR_GET_DEFAULT(ignoreDelete_, false) };
    inline CreateGatewayFileShareRequest& setIgnoreDelete(bool ignoreDelete) { DARABONBA_PTR_SET_VALUE(ignoreDelete_, ignoreDelete) };


    // inPlace Field Functions 
    bool hasInPlace() const { return this->inPlace_ != nullptr;};
    void deleteInPlace() { this->inPlace_ = nullptr;};
    inline bool getInPlace() const { DARABONBA_PTR_GET_DEFAULT(inPlace_, false) };
    inline CreateGatewayFileShareRequest& setInPlace(bool inPlace) { DARABONBA_PTR_SET_VALUE(inPlace_, inPlace) };


    // kmsRotatePeriod Field Functions 
    bool hasKmsRotatePeriod() const { return this->kmsRotatePeriod_ != nullptr;};
    void deleteKmsRotatePeriod() { this->kmsRotatePeriod_ = nullptr;};
    inline int64_t getKmsRotatePeriod() const { DARABONBA_PTR_GET_DEFAULT(kmsRotatePeriod_, 0L) };
    inline CreateGatewayFileShareRequest& setKmsRotatePeriod(int64_t kmsRotatePeriod) { DARABONBA_PTR_SET_VALUE(kmsRotatePeriod_, kmsRotatePeriod) };


    // lagPeriod Field Functions 
    bool hasLagPeriod() const { return this->lagPeriod_ != nullptr;};
    void deleteLagPeriod() { this->lagPeriod_ = nullptr;};
    inline int64_t getLagPeriod() const { DARABONBA_PTR_GET_DEFAULT(lagPeriod_, 0L) };
    inline CreateGatewayFileShareRequest& setLagPeriod(int64_t lagPeriod) { DARABONBA_PTR_SET_VALUE(lagPeriod_, lagPeriod) };


    // localFilePath Field Functions 
    bool hasLocalFilePath() const { return this->localFilePath_ != nullptr;};
    void deleteLocalFilePath() { this->localFilePath_ = nullptr;};
    inline string getLocalFilePath() const { DARABONBA_PTR_GET_DEFAULT(localFilePath_, "") };
    inline CreateGatewayFileShareRequest& setLocalFilePath(string localFilePath) { DARABONBA_PTR_SET_VALUE(localFilePath_, localFilePath) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateGatewayFileShareRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // nfsV4Optimization Field Functions 
    bool hasNfsV4Optimization() const { return this->nfsV4Optimization_ != nullptr;};
    void deleteNfsV4Optimization() { this->nfsV4Optimization_ = nullptr;};
    inline bool getNfsV4Optimization() const { DARABONBA_PTR_GET_DEFAULT(nfsV4Optimization_, false) };
    inline CreateGatewayFileShareRequest& setNfsV4Optimization(bool nfsV4Optimization) { DARABONBA_PTR_SET_VALUE(nfsV4Optimization_, nfsV4Optimization) };


    // ossBucketName Field Functions 
    bool hasOssBucketName() const { return this->ossBucketName_ != nullptr;};
    void deleteOssBucketName() { this->ossBucketName_ = nullptr;};
    inline string getOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(ossBucketName_, "") };
    inline CreateGatewayFileShareRequest& setOssBucketName(string ossBucketName) { DARABONBA_PTR_SET_VALUE(ossBucketName_, ossBucketName) };


    // ossBucketRegionId Field Functions 
    bool hasOssBucketRegionId() const { return this->ossBucketRegionId_ != nullptr;};
    void deleteOssBucketRegionId() { this->ossBucketRegionId_ = nullptr;};
    inline string getOssBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(ossBucketRegionId_, "") };
    inline CreateGatewayFileShareRequest& setOssBucketRegionId(string ossBucketRegionId) { DARABONBA_PTR_SET_VALUE(ossBucketRegionId_, ossBucketRegionId) };


    // ossBucketSsl Field Functions 
    bool hasOssBucketSsl() const { return this->ossBucketSsl_ != nullptr;};
    void deleteOssBucketSsl() { this->ossBucketSsl_ = nullptr;};
    inline bool getOssBucketSsl() const { DARABONBA_PTR_GET_DEFAULT(ossBucketSsl_, false) };
    inline CreateGatewayFileShareRequest& setOssBucketSsl(bool ossBucketSsl) { DARABONBA_PTR_SET_VALUE(ossBucketSsl_, ossBucketSsl) };


    // ossEndpoint Field Functions 
    bool hasOssEndpoint() const { return this->ossEndpoint_ != nullptr;};
    void deleteOssEndpoint() { this->ossEndpoint_ = nullptr;};
    inline string getOssEndpoint() const { DARABONBA_PTR_GET_DEFAULT(ossEndpoint_, "") };
    inline CreateGatewayFileShareRequest& setOssEndpoint(string ossEndpoint) { DARABONBA_PTR_SET_VALUE(ossEndpoint_, ossEndpoint) };


    // partialSyncPaths Field Functions 
    bool hasPartialSyncPaths() const { return this->partialSyncPaths_ != nullptr;};
    void deletePartialSyncPaths() { this->partialSyncPaths_ = nullptr;};
    inline string getPartialSyncPaths() const { DARABONBA_PTR_GET_DEFAULT(partialSyncPaths_, "") };
    inline CreateGatewayFileShareRequest& setPartialSyncPaths(string partialSyncPaths) { DARABONBA_PTR_SET_VALUE(partialSyncPaths_, partialSyncPaths) };


    // pathPrefix Field Functions 
    bool hasPathPrefix() const { return this->pathPrefix_ != nullptr;};
    void deletePathPrefix() { this->pathPrefix_ = nullptr;};
    inline string getPathPrefix() const { DARABONBA_PTR_GET_DEFAULT(pathPrefix_, "") };
    inline CreateGatewayFileShareRequest& setPathPrefix(string pathPrefix) { DARABONBA_PTR_SET_VALUE(pathPrefix_, pathPrefix) };


    // pollingInterval Field Functions 
    bool hasPollingInterval() const { return this->pollingInterval_ != nullptr;};
    void deletePollingInterval() { this->pollingInterval_ = nullptr;};
    inline int32_t getPollingInterval() const { DARABONBA_PTR_GET_DEFAULT(pollingInterval_, 0) };
    inline CreateGatewayFileShareRequest& setPollingInterval(int32_t pollingInterval) { DARABONBA_PTR_SET_VALUE(pollingInterval_, pollingInterval) };


    // readOnlyClientList Field Functions 
    bool hasReadOnlyClientList() const { return this->readOnlyClientList_ != nullptr;};
    void deleteReadOnlyClientList() { this->readOnlyClientList_ = nullptr;};
    inline string getReadOnlyClientList() const { DARABONBA_PTR_GET_DEFAULT(readOnlyClientList_, "") };
    inline CreateGatewayFileShareRequest& setReadOnlyClientList(string readOnlyClientList) { DARABONBA_PTR_SET_VALUE(readOnlyClientList_, readOnlyClientList) };


    // readOnlyUserList Field Functions 
    bool hasReadOnlyUserList() const { return this->readOnlyUserList_ != nullptr;};
    void deleteReadOnlyUserList() { this->readOnlyUserList_ = nullptr;};
    inline string getReadOnlyUserList() const { DARABONBA_PTR_GET_DEFAULT(readOnlyUserList_, "") };
    inline CreateGatewayFileShareRequest& setReadOnlyUserList(string readOnlyUserList) { DARABONBA_PTR_SET_VALUE(readOnlyUserList_, readOnlyUserList) };


    // readWriteClientList Field Functions 
    bool hasReadWriteClientList() const { return this->readWriteClientList_ != nullptr;};
    void deleteReadWriteClientList() { this->readWriteClientList_ = nullptr;};
    inline string getReadWriteClientList() const { DARABONBA_PTR_GET_DEFAULT(readWriteClientList_, "") };
    inline CreateGatewayFileShareRequest& setReadWriteClientList(string readWriteClientList) { DARABONBA_PTR_SET_VALUE(readWriteClientList_, readWriteClientList) };


    // readWriteUserList Field Functions 
    bool hasReadWriteUserList() const { return this->readWriteUserList_ != nullptr;};
    void deleteReadWriteUserList() { this->readWriteUserList_ = nullptr;};
    inline string getReadWriteUserList() const { DARABONBA_PTR_GET_DEFAULT(readWriteUserList_, "") };
    inline CreateGatewayFileShareRequest& setReadWriteUserList(string readWriteUserList) { DARABONBA_PTR_SET_VALUE(readWriteUserList_, readWriteUserList) };


    // remoteSync Field Functions 
    bool hasRemoteSync() const { return this->remoteSync_ != nullptr;};
    void deleteRemoteSync() { this->remoteSync_ = nullptr;};
    inline bool getRemoteSync() const { DARABONBA_PTR_GET_DEFAULT(remoteSync_, false) };
    inline CreateGatewayFileShareRequest& setRemoteSync(bool remoteSync) { DARABONBA_PTR_SET_VALUE(remoteSync_, remoteSync) };


    // remoteSyncDownload Field Functions 
    bool hasRemoteSyncDownload() const { return this->remoteSyncDownload_ != nullptr;};
    void deleteRemoteSyncDownload() { this->remoteSyncDownload_ = nullptr;};
    inline bool getRemoteSyncDownload() const { DARABONBA_PTR_GET_DEFAULT(remoteSyncDownload_, false) };
    inline CreateGatewayFileShareRequest& setRemoteSyncDownload(bool remoteSyncDownload) { DARABONBA_PTR_SET_VALUE(remoteSyncDownload_, remoteSyncDownload) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline CreateGatewayFileShareRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // serverSideAlgorithm Field Functions 
    bool hasServerSideAlgorithm() const { return this->serverSideAlgorithm_ != nullptr;};
    void deleteServerSideAlgorithm() { this->serverSideAlgorithm_ = nullptr;};
    inline string getServerSideAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(serverSideAlgorithm_, "") };
    inline CreateGatewayFileShareRequest& setServerSideAlgorithm(string serverSideAlgorithm) { DARABONBA_PTR_SET_VALUE(serverSideAlgorithm_, serverSideAlgorithm) };


    // serverSideCmk Field Functions 
    bool hasServerSideCmk() const { return this->serverSideCmk_ != nullptr;};
    void deleteServerSideCmk() { this->serverSideCmk_ = nullptr;};
    inline string getServerSideCmk() const { DARABONBA_PTR_GET_DEFAULT(serverSideCmk_, "") };
    inline CreateGatewayFileShareRequest& setServerSideCmk(string serverSideCmk) { DARABONBA_PTR_SET_VALUE(serverSideCmk_, serverSideCmk) };


    // serverSideEncryption Field Functions 
    bool hasServerSideEncryption() const { return this->serverSideEncryption_ != nullptr;};
    void deleteServerSideEncryption() { this->serverSideEncryption_ = nullptr;};
    inline bool getServerSideEncryption() const { DARABONBA_PTR_GET_DEFAULT(serverSideEncryption_, false) };
    inline CreateGatewayFileShareRequest& setServerSideEncryption(bool serverSideEncryption) { DARABONBA_PTR_SET_VALUE(serverSideEncryption_, serverSideEncryption) };


    // shareProtocol Field Functions 
    bool hasShareProtocol() const { return this->shareProtocol_ != nullptr;};
    void deleteShareProtocol() { this->shareProtocol_ = nullptr;};
    inline string getShareProtocol() const { DARABONBA_PTR_GET_DEFAULT(shareProtocol_, "") };
    inline CreateGatewayFileShareRequest& setShareProtocol(string shareProtocol) { DARABONBA_PTR_SET_VALUE(shareProtocol_, shareProtocol) };


    // squash Field Functions 
    bool hasSquash() const { return this->squash_ != nullptr;};
    void deleteSquash() { this->squash_ = nullptr;};
    inline string getSquash() const { DARABONBA_PTR_GET_DEFAULT(squash_, "") };
    inline CreateGatewayFileShareRequest& setSquash(string squash) { DARABONBA_PTR_SET_VALUE(squash_, squash) };


    // supportArchive Field Functions 
    bool hasSupportArchive() const { return this->supportArchive_ != nullptr;};
    void deleteSupportArchive() { this->supportArchive_ = nullptr;};
    inline bool getSupportArchive() const { DARABONBA_PTR_GET_DEFAULT(supportArchive_, false) };
    inline CreateGatewayFileShareRequest& setSupportArchive(bool supportArchive) { DARABONBA_PTR_SET_VALUE(supportArchive_, supportArchive) };


    // transferAcceleration Field Functions 
    bool hasTransferAcceleration() const { return this->transferAcceleration_ != nullptr;};
    void deleteTransferAcceleration() { this->transferAcceleration_ = nullptr;};
    inline bool getTransferAcceleration() const { DARABONBA_PTR_GET_DEFAULT(transferAcceleration_, false) };
    inline CreateGatewayFileShareRequest& setTransferAcceleration(bool transferAcceleration) { DARABONBA_PTR_SET_VALUE(transferAcceleration_, transferAcceleration) };


    // windowsAcl Field Functions 
    bool hasWindowsAcl() const { return this->windowsAcl_ != nullptr;};
    void deleteWindowsAcl() { this->windowsAcl_ = nullptr;};
    inline bool getWindowsAcl() const { DARABONBA_PTR_GET_DEFAULT(windowsAcl_, false) };
    inline CreateGatewayFileShareRequest& setWindowsAcl(bool windowsAcl) { DARABONBA_PTR_SET_VALUE(windowsAcl_, windowsAcl) };


  protected:
    // Specifies whether Windows access-based enumeration (ABE) is enabled for the file share over the SMB protocol. This feature takes effect only when the WindowsAcl parameter is set to true. Valid values:
    // 
    // - false (default): no
    // - true: yes
    // 
    // > This parameter is supported by gateways of version 1.0.45 or later.
    shared_ptr<bool> accessBasedEnumeration_ {};
    // The maximum upload speed of the file share. Unit: MB/s. Valid values: 0 to 1280. Default value: 0, which indicates no limit.
    // > If the maximum write speed is limited, the maximum upload speed cannot be less than the maximum write speed.
    shared_ptr<int32_t> backendLimit_ {};
    // The virtual mount IP address bound to the share. This parameter is used only for high-availability gateways.
    shared_ptr<string> bindIPAddr_ {};
    // Specifies whether the file share is browsable over the SMB protocol, which means whether it can be discovered in Network Neighborhood. Valid values:
    // 
    // - true (default): yes
    // 
    // - false: no
    // 
    // > 
    // > - This parameter is invalid for the NFS protocol.
    shared_ptr<bool> browsable_ {};
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<vector<CreateGatewayFileShareRequest::BucketInfos>> bucketInfos_ {};
    // Specifies whether to enable multi-bucket aggregation. A value of false indicates that multi-bucket aggregation is disabled.
    shared_ptr<bool> bucketStub_ {};
    // Specifies whether to read data directly from OSS. Valid values:
    // 
    // - true: yes
    // 
    // - false (default): no
    shared_ptr<bool> bypassCacheRead_ {};
    // The cache mode of the file share. Valid values:
    // 
    // - Cache: cache mode
    // 
    // - Sync: replication mode
    shared_ptr<string> cacheMode_ {};
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<string> clientSideCmk_ {};
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<bool> clientSideEncryption_ {};
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<bool> directIO_ {};
    // The maximum download speed of the file share. Unit: MB/s. Valid values: 0 to 1280. A value of 0 indicates no limit.
    // >- This parameter can be configured only in replication mode when file data download is enabled. - This parameter takes effect only when reverse synchronization is enabled for the file share or the file share is added to an express synchronization group. - This parameter is supported by gateways of version 1.3.0 or later.
    shared_ptr<int32_t> downloadLimit_ {};
    // Specifies whether upload optimization is enabled for the file share. This feature is suitable for scenarios where data is used for pure backup to the cloud. Valid values:
    // 
    // - false (default): no
    // - true: yes
    // 
    // > This parameter is supported by gateways of version 1.0.39 or later.
    shared_ptr<bool> fastReclaim_ {};
    // The maximum write speed of the file share. Unit: MB/s. Valid values: 0 to 1280. Default value: 0, which indicates no limit.
    shared_ptr<int32_t> frontendLimit_ {};
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // Specifies whether delete operations are ignored for the file share. If this feature is enabled, deleting a file on the gateway does not delete the corresponding file in OSS. Valid values:
    // 
    // - false (default): no
    // - true: yes
    // 
    // > This parameter is supported by gateways of version 1.0.40 or later.
    shared_ptr<bool> ignoreDelete_ {};
    // **[Deprecated]** This parameter is deprecated. Do not set this parameter.
    shared_ptr<bool> inPlace_ {};
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<int64_t> kmsRotatePeriod_ {};
    // The synchronization latency, which is the delay for synchronizing data from the local cache of the gateway to OSS. Unit: seconds. Valid values: 5 to 120. Default value: 5.
    // > This parameter is supported by gateways of version 1.0.40 or later.
    shared_ptr<int64_t> lagPeriod_ {};
    // The internal device name of the cache disk used by the file share. You can call the DescribeGatewayCaches operation to obtain the device name.
    // 
    // This parameter is required.
    shared_ptr<string> localFilePath_ {};
    // The name of the file share. The name must be 1 to 255 characters in length and can contain uppercase and lowercase letters, digits, periods (.), underscores (_), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // Specifies whether NFS v4 optimization is enabled for the file share over the NFS protocol to improve the efficiency of mounting and uploading. Valid values:
    // 
    // - false (default): no
    // 
    // - true: yes
    // 
    // > After this feature is enabled, mounting over NFS v3 is not supported. This parameter is supported by gateways of version 1.2.0 or later.
    shared_ptr<bool> nfsV4Optimization_ {};
    // The name of the OSS bucket that corresponds to the file share.
    // 
    // >
    // > - File shares do not support OSS buckets of the Cold Archive storage class or OSS buckets that have the back-to-origin feature enabled.
    // > - If the multi-bucket aggregation feature is enabled, separate multiple bucket names with commas (,).
    // 
    // This parameter is required.
    shared_ptr<string> ossBucketName_ {};
    // The region where the OSS bucket that corresponds to the file share is located.
    // > 
    // > - If the gateway version is 2.0.0 or later and this parameter is correctly specified, the gateway uses the OSS v4 signature algorithm to access data in the OSS bucket.
    // > - If the gateway version is earlier than 2.0.0 or this parameter is not correctly specified, the gateway uses the OSS v1 signature algorithm to access data in the OSS bucket.
    shared_ptr<string> ossBucketRegionId_ {};
    // Specifies whether SSL access to the OSS bucket is enabled for the file share. Valid values:
    // 
    // - true (default): yes
    // 
    // - false: no
    shared_ptr<bool> ossBucketSsl_ {};
    // The endpoint of the region where the OSS bucket that corresponds to the file share is located.
    // > You can use an internal network or public endpoint. If the OSS bucket and the gateway are in the same region, use an internal network endpoint, such as oss-cn-hangzhou-internal.aliyuncs.com.
    // 
    // This parameter is required.
    shared_ptr<string> ossEndpoint_ {};
    // The collection of directory paths that use replication mode. Only the specified directories use replication mode.
    // > To configure this parameter, contact Alibaba Cloud to apply for whitelist access.
    shared_ptr<string> partialSyncPaths_ {};
    // The subdirectory path in the OSS bucket that corresponds to the file share. If this parameter is left empty, the root directory of the bucket is used.
    shared_ptr<string> pathPrefix_ {};
    // The reverse synchronization interval for the file share. Valid values: 15 to 36000.
    // 
    // > If replication mode and reverse synchronization with file data download are enabled, the valid values are 3600 to 36000.
    shared_ptr<int32_t> pollingInterval_ {};
    // The list of clients that have read-only permissions on the file share over the NFS protocol. You can specify IP addresses or IP address ranges. Separate multiple clients with commas (,).
    shared_ptr<string> readOnlyClientList_ {};
    // The list of users who have read-only permissions on the file share over the SMB protocol. Separate multiple users with commas (,).
    // 
    // > 
    // > - This parameter is invalid for the NFS protocol.
    shared_ptr<string> readOnlyUserList_ {};
    // The list of clients that have read and write permissions on the file share over the NFS protocol. You can specify IP addresses or IP address ranges. Separate multiple clients with commas (,).
    shared_ptr<string> readWriteClientList_ {};
    // The list of users who have read and write permissions on the file share over the SMB protocol. Separate multiple users with commas (,).
    // >
    // > - This parameter is invalid for the NFS protocol.
    shared_ptr<string> readWriteUserList_ {};
    // Specifies whether reverse synchronization is enabled for the file share. Valid values:
    // 
    // - false (default): no
    // 
    // - true: yes
    shared_ptr<bool> remoteSync_ {};
    // Specifies whether to download file data in replication mode. Valid values:
    // 
    // - false (default): no
    // - true: yes
    // 
    // > This parameter takes effect only when reverse synchronization is enabled for the share or the share is added to an express synchronization group.
    shared_ptr<bool> remoteSyncDownload_ {};
    shared_ptr<string> securityToken_ {};
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<string> serverSideAlgorithm_ {};
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<string> serverSideCmk_ {};
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<bool> serverSideEncryption_ {};
    // The file share protocol. Valid values:
    // 
    // - NFS
    // 
    // - SMB
    // 
    // This parameter is required.
    shared_ptr<string> shareProtocol_ {};
    // The user mapping for the file share over the NFS protocol. Valid values:
    // 
    // - none (default)
    // 
    // - root_squash
    // 
    // - all_squash
    // 
    // - all_anonymous
    shared_ptr<string> squash_ {};
    // **[Deprecated]** This parameter is deprecated. Do not set this parameter.
    shared_ptr<bool> supportArchive_ {};
    // Specifies whether the transfer acceleration feature is enabled for the file share. This feature requires that transfer acceleration is enabled for the corresponding OSS bucket.
    // > This parameter is supported by gateways of version 1.3.0 or later.
    shared_ptr<bool> transferAcceleration_ {};
    // Specifies whether permission control by using Windows access control lists (ACLs) is enabled for the file share over the SMB protocol. This feature requires an Active Directory (AD) domain. Valid values:
    // 
    // - false (default): no
    // - true: yes
    // 
    // > This parameter is supported by gateways of version 1.0.45 or later.
    shared_ptr<bool> windowsAcl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
