// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEGATEWAYFILESHAREREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEGATEWAYFILESHAREREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class UpdateGatewayFileShareRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateGatewayFileShareRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessBasedEnumeration, accessBasedEnumeration_);
      DARABONBA_PTR_TO_JSON(BackendLimit, backendLimit_);
      DARABONBA_PTR_TO_JSON(Browsable, browsable_);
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
      DARABONBA_PTR_TO_JSON(IndexId, indexId_);
      DARABONBA_PTR_TO_JSON(KmsRotatePeriod, kmsRotatePeriod_);
      DARABONBA_PTR_TO_JSON(LagPeriod, lagPeriod_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(NfsV4Optimization, nfsV4Optimization_);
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
      DARABONBA_PTR_TO_JSON(Squash, squash_);
      DARABONBA_PTR_TO_JSON(TransferAcceleration, transferAcceleration_);
      DARABONBA_PTR_TO_JSON(WindowsAcl, windowsAcl_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateGatewayFileShareRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessBasedEnumeration, accessBasedEnumeration_);
      DARABONBA_PTR_FROM_JSON(BackendLimit, backendLimit_);
      DARABONBA_PTR_FROM_JSON(Browsable, browsable_);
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
      DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
      DARABONBA_PTR_FROM_JSON(KmsRotatePeriod, kmsRotatePeriod_);
      DARABONBA_PTR_FROM_JSON(LagPeriod, lagPeriod_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(NfsV4Optimization, nfsV4Optimization_);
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
      DARABONBA_PTR_FROM_JSON(Squash, squash_);
      DARABONBA_PTR_FROM_JSON(TransferAcceleration, transferAcceleration_);
      DARABONBA_PTR_FROM_JSON(WindowsAcl, windowsAcl_);
    };
    UpdateGatewayFileShareRequest() = default ;
    UpdateGatewayFileShareRequest(const UpdateGatewayFileShareRequest &) = default ;
    UpdateGatewayFileShareRequest(UpdateGatewayFileShareRequest &&) = default ;
    UpdateGatewayFileShareRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateGatewayFileShareRequest() = default ;
    UpdateGatewayFileShareRequest& operator=(const UpdateGatewayFileShareRequest &) = default ;
    UpdateGatewayFileShareRequest& operator=(UpdateGatewayFileShareRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessBasedEnumeration_ == nullptr
        && this->backendLimit_ == nullptr && this->browsable_ == nullptr && this->bypassCacheRead_ == nullptr && this->cacheMode_ == nullptr && this->clientSideCmk_ == nullptr
        && this->clientSideEncryption_ == nullptr && this->directIO_ == nullptr && this->downloadLimit_ == nullptr && this->fastReclaim_ == nullptr && this->frontendLimit_ == nullptr
        && this->gatewayId_ == nullptr && this->ignoreDelete_ == nullptr && this->inPlace_ == nullptr && this->indexId_ == nullptr && this->kmsRotatePeriod_ == nullptr
        && this->lagPeriod_ == nullptr && this->name_ == nullptr && this->nfsV4Optimization_ == nullptr && this->pollingInterval_ == nullptr && this->readOnlyClientList_ == nullptr
        && this->readOnlyUserList_ == nullptr && this->readWriteClientList_ == nullptr && this->readWriteUserList_ == nullptr && this->remoteSync_ == nullptr && this->remoteSyncDownload_ == nullptr
        && this->securityToken_ == nullptr && this->serverSideAlgorithm_ == nullptr && this->serverSideCmk_ == nullptr && this->serverSideEncryption_ == nullptr && this->squash_ == nullptr
        && this->transferAcceleration_ == nullptr && this->windowsAcl_ == nullptr; };
    // accessBasedEnumeration Field Functions 
    bool hasAccessBasedEnumeration() const { return this->accessBasedEnumeration_ != nullptr;};
    void deleteAccessBasedEnumeration() { this->accessBasedEnumeration_ = nullptr;};
    inline bool getAccessBasedEnumeration() const { DARABONBA_PTR_GET_DEFAULT(accessBasedEnumeration_, false) };
    inline UpdateGatewayFileShareRequest& setAccessBasedEnumeration(bool accessBasedEnumeration) { DARABONBA_PTR_SET_VALUE(accessBasedEnumeration_, accessBasedEnumeration) };


    // backendLimit Field Functions 
    bool hasBackendLimit() const { return this->backendLimit_ != nullptr;};
    void deleteBackendLimit() { this->backendLimit_ = nullptr;};
    inline int32_t getBackendLimit() const { DARABONBA_PTR_GET_DEFAULT(backendLimit_, 0) };
    inline UpdateGatewayFileShareRequest& setBackendLimit(int32_t backendLimit) { DARABONBA_PTR_SET_VALUE(backendLimit_, backendLimit) };


    // browsable Field Functions 
    bool hasBrowsable() const { return this->browsable_ != nullptr;};
    void deleteBrowsable() { this->browsable_ = nullptr;};
    inline bool getBrowsable() const { DARABONBA_PTR_GET_DEFAULT(browsable_, false) };
    inline UpdateGatewayFileShareRequest& setBrowsable(bool browsable) { DARABONBA_PTR_SET_VALUE(browsable_, browsable) };


    // bypassCacheRead Field Functions 
    bool hasBypassCacheRead() const { return this->bypassCacheRead_ != nullptr;};
    void deleteBypassCacheRead() { this->bypassCacheRead_ = nullptr;};
    inline bool getBypassCacheRead() const { DARABONBA_PTR_GET_DEFAULT(bypassCacheRead_, false) };
    inline UpdateGatewayFileShareRequest& setBypassCacheRead(bool bypassCacheRead) { DARABONBA_PTR_SET_VALUE(bypassCacheRead_, bypassCacheRead) };


    // cacheMode Field Functions 
    bool hasCacheMode() const { return this->cacheMode_ != nullptr;};
    void deleteCacheMode() { this->cacheMode_ = nullptr;};
    inline string getCacheMode() const { DARABONBA_PTR_GET_DEFAULT(cacheMode_, "") };
    inline UpdateGatewayFileShareRequest& setCacheMode(string cacheMode) { DARABONBA_PTR_SET_VALUE(cacheMode_, cacheMode) };


    // clientSideCmk Field Functions 
    bool hasClientSideCmk() const { return this->clientSideCmk_ != nullptr;};
    void deleteClientSideCmk() { this->clientSideCmk_ = nullptr;};
    inline string getClientSideCmk() const { DARABONBA_PTR_GET_DEFAULT(clientSideCmk_, "") };
    inline UpdateGatewayFileShareRequest& setClientSideCmk(string clientSideCmk) { DARABONBA_PTR_SET_VALUE(clientSideCmk_, clientSideCmk) };


    // clientSideEncryption Field Functions 
    bool hasClientSideEncryption() const { return this->clientSideEncryption_ != nullptr;};
    void deleteClientSideEncryption() { this->clientSideEncryption_ = nullptr;};
    inline bool getClientSideEncryption() const { DARABONBA_PTR_GET_DEFAULT(clientSideEncryption_, false) };
    inline UpdateGatewayFileShareRequest& setClientSideEncryption(bool clientSideEncryption) { DARABONBA_PTR_SET_VALUE(clientSideEncryption_, clientSideEncryption) };


    // directIO Field Functions 
    bool hasDirectIO() const { return this->directIO_ != nullptr;};
    void deleteDirectIO() { this->directIO_ = nullptr;};
    inline bool getDirectIO() const { DARABONBA_PTR_GET_DEFAULT(directIO_, false) };
    inline UpdateGatewayFileShareRequest& setDirectIO(bool directIO) { DARABONBA_PTR_SET_VALUE(directIO_, directIO) };


    // downloadLimit Field Functions 
    bool hasDownloadLimit() const { return this->downloadLimit_ != nullptr;};
    void deleteDownloadLimit() { this->downloadLimit_ = nullptr;};
    inline int32_t getDownloadLimit() const { DARABONBA_PTR_GET_DEFAULT(downloadLimit_, 0) };
    inline UpdateGatewayFileShareRequest& setDownloadLimit(int32_t downloadLimit) { DARABONBA_PTR_SET_VALUE(downloadLimit_, downloadLimit) };


    // fastReclaim Field Functions 
    bool hasFastReclaim() const { return this->fastReclaim_ != nullptr;};
    void deleteFastReclaim() { this->fastReclaim_ = nullptr;};
    inline bool getFastReclaim() const { DARABONBA_PTR_GET_DEFAULT(fastReclaim_, false) };
    inline UpdateGatewayFileShareRequest& setFastReclaim(bool fastReclaim) { DARABONBA_PTR_SET_VALUE(fastReclaim_, fastReclaim) };


    // frontendLimit Field Functions 
    bool hasFrontendLimit() const { return this->frontendLimit_ != nullptr;};
    void deleteFrontendLimit() { this->frontendLimit_ = nullptr;};
    inline int32_t getFrontendLimit() const { DARABONBA_PTR_GET_DEFAULT(frontendLimit_, 0) };
    inline UpdateGatewayFileShareRequest& setFrontendLimit(int32_t frontendLimit) { DARABONBA_PTR_SET_VALUE(frontendLimit_, frontendLimit) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline UpdateGatewayFileShareRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // ignoreDelete Field Functions 
    bool hasIgnoreDelete() const { return this->ignoreDelete_ != nullptr;};
    void deleteIgnoreDelete() { this->ignoreDelete_ = nullptr;};
    inline bool getIgnoreDelete() const { DARABONBA_PTR_GET_DEFAULT(ignoreDelete_, false) };
    inline UpdateGatewayFileShareRequest& setIgnoreDelete(bool ignoreDelete) { DARABONBA_PTR_SET_VALUE(ignoreDelete_, ignoreDelete) };


    // inPlace Field Functions 
    bool hasInPlace() const { return this->inPlace_ != nullptr;};
    void deleteInPlace() { this->inPlace_ = nullptr;};
    inline bool getInPlace() const { DARABONBA_PTR_GET_DEFAULT(inPlace_, false) };
    inline UpdateGatewayFileShareRequest& setInPlace(bool inPlace) { DARABONBA_PTR_SET_VALUE(inPlace_, inPlace) };


    // indexId Field Functions 
    bool hasIndexId() const { return this->indexId_ != nullptr;};
    void deleteIndexId() { this->indexId_ = nullptr;};
    inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
    inline UpdateGatewayFileShareRequest& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


    // kmsRotatePeriod Field Functions 
    bool hasKmsRotatePeriod() const { return this->kmsRotatePeriod_ != nullptr;};
    void deleteKmsRotatePeriod() { this->kmsRotatePeriod_ = nullptr;};
    inline int64_t getKmsRotatePeriod() const { DARABONBA_PTR_GET_DEFAULT(kmsRotatePeriod_, 0L) };
    inline UpdateGatewayFileShareRequest& setKmsRotatePeriod(int64_t kmsRotatePeriod) { DARABONBA_PTR_SET_VALUE(kmsRotatePeriod_, kmsRotatePeriod) };


    // lagPeriod Field Functions 
    bool hasLagPeriod() const { return this->lagPeriod_ != nullptr;};
    void deleteLagPeriod() { this->lagPeriod_ = nullptr;};
    inline int64_t getLagPeriod() const { DARABONBA_PTR_GET_DEFAULT(lagPeriod_, 0L) };
    inline UpdateGatewayFileShareRequest& setLagPeriod(int64_t lagPeriod) { DARABONBA_PTR_SET_VALUE(lagPeriod_, lagPeriod) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateGatewayFileShareRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // nfsV4Optimization Field Functions 
    bool hasNfsV4Optimization() const { return this->nfsV4Optimization_ != nullptr;};
    void deleteNfsV4Optimization() { this->nfsV4Optimization_ = nullptr;};
    inline bool getNfsV4Optimization() const { DARABONBA_PTR_GET_DEFAULT(nfsV4Optimization_, false) };
    inline UpdateGatewayFileShareRequest& setNfsV4Optimization(bool nfsV4Optimization) { DARABONBA_PTR_SET_VALUE(nfsV4Optimization_, nfsV4Optimization) };


    // pollingInterval Field Functions 
    bool hasPollingInterval() const { return this->pollingInterval_ != nullptr;};
    void deletePollingInterval() { this->pollingInterval_ = nullptr;};
    inline int32_t getPollingInterval() const { DARABONBA_PTR_GET_DEFAULT(pollingInterval_, 0) };
    inline UpdateGatewayFileShareRequest& setPollingInterval(int32_t pollingInterval) { DARABONBA_PTR_SET_VALUE(pollingInterval_, pollingInterval) };


    // readOnlyClientList Field Functions 
    bool hasReadOnlyClientList() const { return this->readOnlyClientList_ != nullptr;};
    void deleteReadOnlyClientList() { this->readOnlyClientList_ = nullptr;};
    inline string getReadOnlyClientList() const { DARABONBA_PTR_GET_DEFAULT(readOnlyClientList_, "") };
    inline UpdateGatewayFileShareRequest& setReadOnlyClientList(string readOnlyClientList) { DARABONBA_PTR_SET_VALUE(readOnlyClientList_, readOnlyClientList) };


    // readOnlyUserList Field Functions 
    bool hasReadOnlyUserList() const { return this->readOnlyUserList_ != nullptr;};
    void deleteReadOnlyUserList() { this->readOnlyUserList_ = nullptr;};
    inline string getReadOnlyUserList() const { DARABONBA_PTR_GET_DEFAULT(readOnlyUserList_, "") };
    inline UpdateGatewayFileShareRequest& setReadOnlyUserList(string readOnlyUserList) { DARABONBA_PTR_SET_VALUE(readOnlyUserList_, readOnlyUserList) };


    // readWriteClientList Field Functions 
    bool hasReadWriteClientList() const { return this->readWriteClientList_ != nullptr;};
    void deleteReadWriteClientList() { this->readWriteClientList_ = nullptr;};
    inline string getReadWriteClientList() const { DARABONBA_PTR_GET_DEFAULT(readWriteClientList_, "") };
    inline UpdateGatewayFileShareRequest& setReadWriteClientList(string readWriteClientList) { DARABONBA_PTR_SET_VALUE(readWriteClientList_, readWriteClientList) };


    // readWriteUserList Field Functions 
    bool hasReadWriteUserList() const { return this->readWriteUserList_ != nullptr;};
    void deleteReadWriteUserList() { this->readWriteUserList_ = nullptr;};
    inline string getReadWriteUserList() const { DARABONBA_PTR_GET_DEFAULT(readWriteUserList_, "") };
    inline UpdateGatewayFileShareRequest& setReadWriteUserList(string readWriteUserList) { DARABONBA_PTR_SET_VALUE(readWriteUserList_, readWriteUserList) };


    // remoteSync Field Functions 
    bool hasRemoteSync() const { return this->remoteSync_ != nullptr;};
    void deleteRemoteSync() { this->remoteSync_ = nullptr;};
    inline bool getRemoteSync() const { DARABONBA_PTR_GET_DEFAULT(remoteSync_, false) };
    inline UpdateGatewayFileShareRequest& setRemoteSync(bool remoteSync) { DARABONBA_PTR_SET_VALUE(remoteSync_, remoteSync) };


    // remoteSyncDownload Field Functions 
    bool hasRemoteSyncDownload() const { return this->remoteSyncDownload_ != nullptr;};
    void deleteRemoteSyncDownload() { this->remoteSyncDownload_ = nullptr;};
    inline bool getRemoteSyncDownload() const { DARABONBA_PTR_GET_DEFAULT(remoteSyncDownload_, false) };
    inline UpdateGatewayFileShareRequest& setRemoteSyncDownload(bool remoteSyncDownload) { DARABONBA_PTR_SET_VALUE(remoteSyncDownload_, remoteSyncDownload) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline UpdateGatewayFileShareRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // serverSideAlgorithm Field Functions 
    bool hasServerSideAlgorithm() const { return this->serverSideAlgorithm_ != nullptr;};
    void deleteServerSideAlgorithm() { this->serverSideAlgorithm_ = nullptr;};
    inline string getServerSideAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(serverSideAlgorithm_, "") };
    inline UpdateGatewayFileShareRequest& setServerSideAlgorithm(string serverSideAlgorithm) { DARABONBA_PTR_SET_VALUE(serverSideAlgorithm_, serverSideAlgorithm) };


    // serverSideCmk Field Functions 
    bool hasServerSideCmk() const { return this->serverSideCmk_ != nullptr;};
    void deleteServerSideCmk() { this->serverSideCmk_ = nullptr;};
    inline string getServerSideCmk() const { DARABONBA_PTR_GET_DEFAULT(serverSideCmk_, "") };
    inline UpdateGatewayFileShareRequest& setServerSideCmk(string serverSideCmk) { DARABONBA_PTR_SET_VALUE(serverSideCmk_, serverSideCmk) };


    // serverSideEncryption Field Functions 
    bool hasServerSideEncryption() const { return this->serverSideEncryption_ != nullptr;};
    void deleteServerSideEncryption() { this->serverSideEncryption_ = nullptr;};
    inline bool getServerSideEncryption() const { DARABONBA_PTR_GET_DEFAULT(serverSideEncryption_, false) };
    inline UpdateGatewayFileShareRequest& setServerSideEncryption(bool serverSideEncryption) { DARABONBA_PTR_SET_VALUE(serverSideEncryption_, serverSideEncryption) };


    // squash Field Functions 
    bool hasSquash() const { return this->squash_ != nullptr;};
    void deleteSquash() { this->squash_ = nullptr;};
    inline string getSquash() const { DARABONBA_PTR_GET_DEFAULT(squash_, "") };
    inline UpdateGatewayFileShareRequest& setSquash(string squash) { DARABONBA_PTR_SET_VALUE(squash_, squash) };


    // transferAcceleration Field Functions 
    bool hasTransferAcceleration() const { return this->transferAcceleration_ != nullptr;};
    void deleteTransferAcceleration() { this->transferAcceleration_ = nullptr;};
    inline bool getTransferAcceleration() const { DARABONBA_PTR_GET_DEFAULT(transferAcceleration_, false) };
    inline UpdateGatewayFileShareRequest& setTransferAcceleration(bool transferAcceleration) { DARABONBA_PTR_SET_VALUE(transferAcceleration_, transferAcceleration) };


    // windowsAcl Field Functions 
    bool hasWindowsAcl() const { return this->windowsAcl_ != nullptr;};
    void deleteWindowsAcl() { this->windowsAcl_ = nullptr;};
    inline bool getWindowsAcl() const { DARABONBA_PTR_GET_DEFAULT(windowsAcl_, false) };
    inline UpdateGatewayFileShareRequest& setWindowsAcl(bool windowsAcl) { DARABONBA_PTR_SET_VALUE(windowsAcl_, windowsAcl) };


  protected:
    // Specifies whether to enable Windows access-based enumeration (ABE) over the SMB protocol. This parameter takes effect only when the \`WindowsAcl\` parameter is set to \`true\`. Valid values:
    // 
    // - false (default): No.
    // 
    // - true: Yes.
    // 
    // > * This parameter is available for file gateways that run version 1.0.45 or later.
    shared_ptr<bool> accessBasedEnumeration_ {};
    // The maximum upload speed of the file share, in MB/s. Valid values: 0 to 1280. A value of 0 indicates no limit.
    // 
    // > If you also set FrontendLimit, the value of BackendLimit cannot be less than the value of FrontendLimit.
    shared_ptr<int32_t> backendLimit_ {};
    // Specifies whether the file share is browsable over the SMB protocol. A browsable file share can be discovered in Network Neighborhood. Valid values:
    // 
    // - true (default): Yes.
    // 
    // - false: No.
    // 
    // > * This parameter is invalid for the NFS protocol.
    shared_ptr<bool> browsable_ {};
    // Specifies whether to enable direct OSS reads for the file share. If enabled, data is read directly from OSS without passing through the gateway cache. Valid values:
    // 
    // - false (default): No.
    // 
    // - true: Yes.
    // 
    // > * This feature is not recommended for most use cases.
    shared_ptr<bool> bypassCacheRead_ {};
    // The cache mode of the file share. Call the DescribeGatewayFileShares operation to obtain the cache mode. This parameter cannot be modified.
    shared_ptr<string> cacheMode_ {};
    // Deprecated.
    shared_ptr<string> clientSideCmk_ {};
    // Deprecated.
    shared_ptr<bool> clientSideEncryption_ {};
    // Specifies whether to enable Direct I/O (DirectIO) for data transfer on the file share. Valid values:
    // 
    // - false (default): No.
    // 
    // - true: Yes.
    shared_ptr<bool> directIO_ {};
    // The maximum download speed of the file share, in MB/s. Valid values: 0 to 12800. A value of 0 indicates no limit. This parameter can be set only if the file share is in replication mode and file data download is enabled. This parameter is available for file gateways that run version 1.3.0 or later.
    // 
    // > This parameter is valid only when remote sync is enabled for the file share or the file share is added to an express synchronization group.
    shared_ptr<int32_t> downloadLimit_ {};
    // Specifies whether to enable upload optimization for the file share. This feature is suitable for scenarios where data is only backed up to the cloud. Valid values:
    // 
    // - false (default): No.
    // 
    // - true: Yes.
    // 
    // > This parameter is available for file gateways that run version 1.0.39 or later.
    shared_ptr<bool> fastReclaim_ {};
    // The maximum write speed of the file share, in MB/s. Valid values: 0 to 1280. A value of 0 indicates no limit.
    shared_ptr<int32_t> frontendLimit_ {};
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // Specifies whether to ignore file deletions. If this feature is enabled, deleting a file on the gateway does not delete the corresponding file in OSS. Valid values:
    // 
    // - false (default): No.
    // 
    // - true: Yes.
    // 
    // > This parameter is available for file gateways that run version 1.0.40 or later.
    shared_ptr<bool> ignoreDelete_ {};
    // This parameter is deprecated. Do not set this parameter.
    shared_ptr<bool> inPlace_ {};
    // The ID of the file share. Call the DescribeGatewayFileShares operation to obtain the ID.
    // 
    // This parameter is required.
    shared_ptr<string> indexId_ {};
    // Deprecated.
    shared_ptr<int64_t> kmsRotatePeriod_ {};
    // The synchronization latency, in seconds. This is the delay for synchronizing the gateway\"s local cache with OSS. Valid values: 5 to 120. The default value is 5.
    // 
    // > - This parameter is available for file gateways that run version 1.0.40 or later.
    shared_ptr<int64_t> lagPeriod_ {};
    // The name of the file share. Call the DescribeGatewayFileShares operation to obtain the name. This parameter cannot be modified.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // Specifies whether to enable NFSv4 optimization to improve mount and upload efficiency over the NFS protocol. Valid values:
    // 
    // - false (default): No.
    // 
    // - true: Yes.
    // 
    // > * After you enable this feature, you cannot mount the file share using NFSv3. This parameter is available for file gateways that run version 1.2.0 or later.
    shared_ptr<bool> nfsV4Optimization_ {};
    // The remote sync interval, in seconds. This parameter is required if you enable remote sync. Valid values: 15 to 36000.
    // 
    // > If the file share is in replication mode and remote sync is enabled to download file data, the valid values are 3600 to 36000.
    shared_ptr<int32_t> pollingInterval_ {};
    // The list of clients that have read-only permissions on the file share over the NFS protocol. The clients can be IP addresses or IP address ranges. Separate multiple clients with commas (,).
    shared_ptr<string> readOnlyClientList_ {};
    // The list of users who have read-only permissions on the file share over the SMB protocol. Separate multiple users with commas (,).
    // 
    // > - This parameter is invalid for the NFS protocol.
    shared_ptr<string> readOnlyUserList_ {};
    // The list of clients that have read and write permissions on the file share over the NFS protocol. The clients can be IP addresses or IP address ranges. Separate multiple clients with commas (,).
    shared_ptr<string> readWriteClientList_ {};
    // The list of users who have read and write permissions on the file share over the SMB protocol. Separate multiple users with commas (,).
    // 
    // > - This parameter is invalid for the NFS protocol.
    shared_ptr<string> readWriteUserList_ {};
    // Specifies whether to enable remote sync for the file share. Valid values:
    // 
    // - false (default): No.
    // 
    // - true: Yes.
    shared_ptr<bool> remoteSync_ {};
    // Specifies whether to download file data in replication mode. This parameter is available for file gateways that run version 1.2.0 or later. Valid values:
    // 
    // - false (default): No.
    // 
    // - true: Yes.
    // 
    // > This parameter is valid only when remote sync is enabled for the file share or the file share is added to an express synchronization group.
    shared_ptr<bool> remoteSyncDownload_ {};
    shared_ptr<string> securityToken_ {};
    // Deprecated.
    shared_ptr<string> serverSideAlgorithm_ {};
    // Deprecated.
    shared_ptr<string> serverSideCmk_ {};
    // Deprecated.
    shared_ptr<bool> serverSideEncryption_ {};
    // The user mapping for the file share over the NFS protocol. The default value is none. Valid values:
    // 
    // - none
    // 
    // - root_squash
    // 
    // - all_squash
    // 
    // - all_anonymous
    shared_ptr<string> squash_ {};
    // Specifies whether to enable transfer acceleration for the file share. The corresponding OSS bucket must also have transfer acceleration enabled.
    // 
    // > - This parameter is available for file gateways that run version 1.3.0 or later.
    shared_ptr<bool> transferAcceleration_ {};
    // Specifies whether to enable access control through a Windows access control list (ACL) over the SMB protocol. This feature requires an Active Directory (AD) domain. Valid values:
    // 
    // - false (default): No.
    // 
    // - true: Yes.
    // 
    // > This parameter is available for file gateways that run version 1.0.45 or later.
    shared_ptr<bool> windowsAcl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
