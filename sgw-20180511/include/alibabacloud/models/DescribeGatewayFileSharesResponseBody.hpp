// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYFILESHARESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYFILESHARESRESPONSEBODY_HPP_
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
  class DescribeGatewayFileSharesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayFileSharesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(FileShares, fileShares_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayFileSharesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(FileShares, fileShares_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeGatewayFileSharesResponseBody() = default ;
    DescribeGatewayFileSharesResponseBody(const DescribeGatewayFileSharesResponseBody &) = default ;
    DescribeGatewayFileSharesResponseBody(DescribeGatewayFileSharesResponseBody &&) = default ;
    DescribeGatewayFileSharesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayFileSharesResponseBody() = default ;
    DescribeGatewayFileSharesResponseBody& operator=(const DescribeGatewayFileSharesResponseBody &) = default ;
    DescribeGatewayFileSharesResponseBody& operator=(DescribeGatewayFileSharesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class FileShares : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FileShares& obj) { 
        DARABONBA_PTR_TO_JSON(FileShare, fileShare_);
      };
      friend void from_json(const Darabonba::Json& j, FileShares& obj) { 
        DARABONBA_PTR_FROM_JSON(FileShare, fileShare_);
      };
      FileShares() = default ;
      FileShares(const FileShares &) = default ;
      FileShares(FileShares &&) = default ;
      FileShares(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FileShares() = default ;
      FileShares& operator=(const FileShares &) = default ;
      FileShares& operator=(FileShares &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class FileShare : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const FileShare& obj) { 
          DARABONBA_PTR_TO_JSON(AccessBasedEnumeration, accessBasedEnumeration_);
          DARABONBA_PTR_TO_JSON(ActiveMessages, activeMessages_);
          DARABONBA_PTR_TO_JSON(Address, address_);
          DARABONBA_PTR_TO_JSON(BeLimit, beLimit_);
          DARABONBA_PTR_TO_JSON(BindIPAddr, bindIPAddr_);
          DARABONBA_PTR_TO_JSON(Browsable, browsable_);
          DARABONBA_PTR_TO_JSON(BucketInfos, bucketInfos_);
          DARABONBA_PTR_TO_JSON(BucketsStub, bucketsStub_);
          DARABONBA_PTR_TO_JSON(BypassCacheRead, bypassCacheRead_);
          DARABONBA_PTR_TO_JSON(CacheMode, cacheMode_);
          DARABONBA_PTR_TO_JSON(ClientSideCmk, clientSideCmk_);
          DARABONBA_PTR_TO_JSON(ClientSideEncryption, clientSideEncryption_);
          DARABONBA_PTR_TO_JSON(DirectIO, directIO_);
          DARABONBA_PTR_TO_JSON(DiskId, diskId_);
          DARABONBA_PTR_TO_JSON(DiskType, diskType_);
          DARABONBA_PTR_TO_JSON(DownloadLimit, downloadLimit_);
          DARABONBA_PTR_TO_JSON(DownloadQueue, downloadQueue_);
          DARABONBA_PTR_TO_JSON(DownloadRate, downloadRate_);
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
          DARABONBA_PTR_TO_JSON(ExpressSyncId, expressSyncId_);
          DARABONBA_PTR_TO_JSON(FastReclaim, fastReclaim_);
          DARABONBA_PTR_TO_JSON(FeLimit, feLimit_);
          DARABONBA_PTR_TO_JSON(FileNumLimit, fileNumLimit_);
          DARABONBA_PTR_TO_JSON(FsSizeLimit, fsSizeLimit_);
          DARABONBA_PTR_TO_JSON(HighWatermark, highWatermark_);
          DARABONBA_PTR_TO_JSON(IgnoreDelete, ignoreDelete_);
          DARABONBA_PTR_TO_JSON(InPlace, inPlace_);
          DARABONBA_PTR_TO_JSON(InRate, inRate_);
          DARABONBA_PTR_TO_JSON(IndexId, indexId_);
          DARABONBA_PTR_TO_JSON(KmsRotatePeriod, kmsRotatePeriod_);
          DARABONBA_PTR_TO_JSON(LagPeriod, lagPeriod_);
          DARABONBA_PTR_TO_JSON(LocalPath, localPath_);
          DARABONBA_PTR_TO_JSON(LowWatermark, lowWatermark_);
          DARABONBA_PTR_TO_JSON(MnsHealth, mnsHealth_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(NfsV4Optimization, nfsV4Optimization_);
          DARABONBA_PTR_TO_JSON(NoPartition, noPartition_);
          DARABONBA_PTR_TO_JSON(ObsoleteBuckets, obsoleteBuckets_);
          DARABONBA_PTR_TO_JSON(OssBucketName, ossBucketName_);
          DARABONBA_PTR_TO_JSON(OssBucketRegionId, ossBucketRegionId_);
          DARABONBA_PTR_TO_JSON(OssBucketSsl, ossBucketSsl_);
          DARABONBA_PTR_TO_JSON(OssEndpoint, ossEndpoint_);
          DARABONBA_PTR_TO_JSON(OssHealth, ossHealth_);
          DARABONBA_PTR_TO_JSON(OssUsed, ossUsed_);
          DARABONBA_PTR_TO_JSON(OutRate, outRate_);
          DARABONBA_PTR_TO_JSON(PartialSyncPaths, partialSyncPaths_);
          DARABONBA_PTR_TO_JSON(PathPrefix, pathPrefix_);
          DARABONBA_PTR_TO_JSON(PollingInterval, pollingInterval_);
          DARABONBA_PTR_TO_JSON(Protocol, protocol_);
          DARABONBA_PTR_TO_JSON(RemainingMetaSpace, remainingMetaSpace_);
          DARABONBA_PTR_TO_JSON(RemoteSync, remoteSync_);
          DARABONBA_PTR_TO_JSON(RemoteSyncDownload, remoteSyncDownload_);
          DARABONBA_PTR_TO_JSON(RoClientList, roClientList_);
          DARABONBA_PTR_TO_JSON(RoUserList, roUserList_);
          DARABONBA_PTR_TO_JSON(RwClientList, rwClientList_);
          DARABONBA_PTR_TO_JSON(RwUserList, rwUserList_);
          DARABONBA_PTR_TO_JSON(ServerSideAlgorithm, serverSideAlgorithm_);
          DARABONBA_PTR_TO_JSON(ServerSideCmk, serverSideCmk_);
          DARABONBA_PTR_TO_JSON(ServerSideEncryption, serverSideEncryption_);
          DARABONBA_PTR_TO_JSON(Size, size_);
          DARABONBA_PTR_TO_JSON(Squash, squash_);
          DARABONBA_PTR_TO_JSON(State, state_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(SupportArchive, supportArchive_);
          DARABONBA_PTR_TO_JSON(SyncProgress, syncProgress_);
          DARABONBA_PTR_TO_JSON(Throttling, throttling_);
          DARABONBA_PTR_TO_JSON(TotalDownload, totalDownload_);
          DARABONBA_PTR_TO_JSON(TotalUpload, totalUpload_);
          DARABONBA_PTR_TO_JSON(TransferAcceleration, transferAcceleration_);
          DARABONBA_PTR_TO_JSON(UploadQueue, uploadQueue_);
          DARABONBA_PTR_TO_JSON(Used, used_);
          DARABONBA_PTR_TO_JSON(WindowsAcl, windowsAcl_);
        };
        friend void from_json(const Darabonba::Json& j, FileShare& obj) { 
          DARABONBA_PTR_FROM_JSON(AccessBasedEnumeration, accessBasedEnumeration_);
          DARABONBA_PTR_FROM_JSON(ActiveMessages, activeMessages_);
          DARABONBA_PTR_FROM_JSON(Address, address_);
          DARABONBA_PTR_FROM_JSON(BeLimit, beLimit_);
          DARABONBA_PTR_FROM_JSON(BindIPAddr, bindIPAddr_);
          DARABONBA_PTR_FROM_JSON(Browsable, browsable_);
          DARABONBA_PTR_FROM_JSON(BucketInfos, bucketInfos_);
          DARABONBA_PTR_FROM_JSON(BucketsStub, bucketsStub_);
          DARABONBA_PTR_FROM_JSON(BypassCacheRead, bypassCacheRead_);
          DARABONBA_PTR_FROM_JSON(CacheMode, cacheMode_);
          DARABONBA_PTR_FROM_JSON(ClientSideCmk, clientSideCmk_);
          DARABONBA_PTR_FROM_JSON(ClientSideEncryption, clientSideEncryption_);
          DARABONBA_PTR_FROM_JSON(DirectIO, directIO_);
          DARABONBA_PTR_FROM_JSON(DiskId, diskId_);
          DARABONBA_PTR_FROM_JSON(DiskType, diskType_);
          DARABONBA_PTR_FROM_JSON(DownloadLimit, downloadLimit_);
          DARABONBA_PTR_FROM_JSON(DownloadQueue, downloadQueue_);
          DARABONBA_PTR_FROM_JSON(DownloadRate, downloadRate_);
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(ExpressSyncId, expressSyncId_);
          DARABONBA_PTR_FROM_JSON(FastReclaim, fastReclaim_);
          DARABONBA_PTR_FROM_JSON(FeLimit, feLimit_);
          DARABONBA_PTR_FROM_JSON(FileNumLimit, fileNumLimit_);
          DARABONBA_PTR_FROM_JSON(FsSizeLimit, fsSizeLimit_);
          DARABONBA_PTR_FROM_JSON(HighWatermark, highWatermark_);
          DARABONBA_PTR_FROM_JSON(IgnoreDelete, ignoreDelete_);
          DARABONBA_PTR_FROM_JSON(InPlace, inPlace_);
          DARABONBA_PTR_FROM_JSON(InRate, inRate_);
          DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
          DARABONBA_PTR_FROM_JSON(KmsRotatePeriod, kmsRotatePeriod_);
          DARABONBA_PTR_FROM_JSON(LagPeriod, lagPeriod_);
          DARABONBA_PTR_FROM_JSON(LocalPath, localPath_);
          DARABONBA_PTR_FROM_JSON(LowWatermark, lowWatermark_);
          DARABONBA_PTR_FROM_JSON(MnsHealth, mnsHealth_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(NfsV4Optimization, nfsV4Optimization_);
          DARABONBA_PTR_FROM_JSON(NoPartition, noPartition_);
          DARABONBA_PTR_FROM_JSON(ObsoleteBuckets, obsoleteBuckets_);
          DARABONBA_PTR_FROM_JSON(OssBucketName, ossBucketName_);
          DARABONBA_PTR_FROM_JSON(OssBucketRegionId, ossBucketRegionId_);
          DARABONBA_PTR_FROM_JSON(OssBucketSsl, ossBucketSsl_);
          DARABONBA_PTR_FROM_JSON(OssEndpoint, ossEndpoint_);
          DARABONBA_PTR_FROM_JSON(OssHealth, ossHealth_);
          DARABONBA_PTR_FROM_JSON(OssUsed, ossUsed_);
          DARABONBA_PTR_FROM_JSON(OutRate, outRate_);
          DARABONBA_PTR_FROM_JSON(PartialSyncPaths, partialSyncPaths_);
          DARABONBA_PTR_FROM_JSON(PathPrefix, pathPrefix_);
          DARABONBA_PTR_FROM_JSON(PollingInterval, pollingInterval_);
          DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
          DARABONBA_PTR_FROM_JSON(RemainingMetaSpace, remainingMetaSpace_);
          DARABONBA_PTR_FROM_JSON(RemoteSync, remoteSync_);
          DARABONBA_PTR_FROM_JSON(RemoteSyncDownload, remoteSyncDownload_);
          DARABONBA_PTR_FROM_JSON(RoClientList, roClientList_);
          DARABONBA_PTR_FROM_JSON(RoUserList, roUserList_);
          DARABONBA_PTR_FROM_JSON(RwClientList, rwClientList_);
          DARABONBA_PTR_FROM_JSON(RwUserList, rwUserList_);
          DARABONBA_PTR_FROM_JSON(ServerSideAlgorithm, serverSideAlgorithm_);
          DARABONBA_PTR_FROM_JSON(ServerSideCmk, serverSideCmk_);
          DARABONBA_PTR_FROM_JSON(ServerSideEncryption, serverSideEncryption_);
          DARABONBA_PTR_FROM_JSON(Size, size_);
          DARABONBA_PTR_FROM_JSON(Squash, squash_);
          DARABONBA_PTR_FROM_JSON(State, state_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(SupportArchive, supportArchive_);
          DARABONBA_PTR_FROM_JSON(SyncProgress, syncProgress_);
          DARABONBA_PTR_FROM_JSON(Throttling, throttling_);
          DARABONBA_PTR_FROM_JSON(TotalDownload, totalDownload_);
          DARABONBA_PTR_FROM_JSON(TotalUpload, totalUpload_);
          DARABONBA_PTR_FROM_JSON(TransferAcceleration, transferAcceleration_);
          DARABONBA_PTR_FROM_JSON(UploadQueue, uploadQueue_);
          DARABONBA_PTR_FROM_JSON(Used, used_);
          DARABONBA_PTR_FROM_JSON(WindowsAcl, windowsAcl_);
        };
        FileShare() = default ;
        FileShare(const FileShare &) = default ;
        FileShare(FileShare &&) = default ;
        FileShare(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~FileShare() = default ;
        FileShare& operator=(const FileShare &) = default ;
        FileShare& operator=(FileShare &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->accessBasedEnumeration_ == nullptr
        && this->activeMessages_ == nullptr && this->address_ == nullptr && this->beLimit_ == nullptr && this->bindIPAddr_ == nullptr && this->browsable_ == nullptr
        && this->bucketInfos_ == nullptr && this->bucketsStub_ == nullptr && this->bypassCacheRead_ == nullptr && this->cacheMode_ == nullptr && this->clientSideCmk_ == nullptr
        && this->clientSideEncryption_ == nullptr && this->directIO_ == nullptr && this->diskId_ == nullptr && this->diskType_ == nullptr && this->downloadLimit_ == nullptr
        && this->downloadQueue_ == nullptr && this->downloadRate_ == nullptr && this->enabled_ == nullptr && this->expressSyncId_ == nullptr && this->fastReclaim_ == nullptr
        && this->feLimit_ == nullptr && this->fileNumLimit_ == nullptr && this->fsSizeLimit_ == nullptr && this->highWatermark_ == nullptr && this->ignoreDelete_ == nullptr
        && this->inPlace_ == nullptr && this->inRate_ == nullptr && this->indexId_ == nullptr && this->kmsRotatePeriod_ == nullptr && this->lagPeriod_ == nullptr
        && this->localPath_ == nullptr && this->lowWatermark_ == nullptr && this->mnsHealth_ == nullptr && this->name_ == nullptr && this->nfsV4Optimization_ == nullptr
        && this->noPartition_ == nullptr && this->obsoleteBuckets_ == nullptr && this->ossBucketName_ == nullptr && this->ossBucketRegionId_ == nullptr && this->ossBucketSsl_ == nullptr
        && this->ossEndpoint_ == nullptr && this->ossHealth_ == nullptr && this->ossUsed_ == nullptr && this->outRate_ == nullptr && this->partialSyncPaths_ == nullptr
        && this->pathPrefix_ == nullptr && this->pollingInterval_ == nullptr && this->protocol_ == nullptr && this->remainingMetaSpace_ == nullptr && this->remoteSync_ == nullptr
        && this->remoteSyncDownload_ == nullptr && this->roClientList_ == nullptr && this->roUserList_ == nullptr && this->rwClientList_ == nullptr && this->rwUserList_ == nullptr
        && this->serverSideAlgorithm_ == nullptr && this->serverSideCmk_ == nullptr && this->serverSideEncryption_ == nullptr && this->size_ == nullptr && this->squash_ == nullptr
        && this->state_ == nullptr && this->status_ == nullptr && this->supportArchive_ == nullptr && this->syncProgress_ == nullptr && this->throttling_ == nullptr
        && this->totalDownload_ == nullptr && this->totalUpload_ == nullptr && this->transferAcceleration_ == nullptr && this->uploadQueue_ == nullptr && this->used_ == nullptr
        && this->windowsAcl_ == nullptr; };
        // accessBasedEnumeration Field Functions 
        bool hasAccessBasedEnumeration() const { return this->accessBasedEnumeration_ != nullptr;};
        void deleteAccessBasedEnumeration() { this->accessBasedEnumeration_ = nullptr;};
        inline bool getAccessBasedEnumeration() const { DARABONBA_PTR_GET_DEFAULT(accessBasedEnumeration_, false) };
        inline FileShare& setAccessBasedEnumeration(bool accessBasedEnumeration) { DARABONBA_PTR_SET_VALUE(accessBasedEnumeration_, accessBasedEnumeration) };


        // activeMessages Field Functions 
        bool hasActiveMessages() const { return this->activeMessages_ != nullptr;};
        void deleteActiveMessages() { this->activeMessages_ = nullptr;};
        inline int64_t getActiveMessages() const { DARABONBA_PTR_GET_DEFAULT(activeMessages_, 0L) };
        inline FileShare& setActiveMessages(int64_t activeMessages) { DARABONBA_PTR_SET_VALUE(activeMessages_, activeMessages) };


        // address Field Functions 
        bool hasAddress() const { return this->address_ != nullptr;};
        void deleteAddress() { this->address_ = nullptr;};
        inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
        inline FileShare& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


        // beLimit Field Functions 
        bool hasBeLimit() const { return this->beLimit_ != nullptr;};
        void deleteBeLimit() { this->beLimit_ = nullptr;};
        inline int32_t getBeLimit() const { DARABONBA_PTR_GET_DEFAULT(beLimit_, 0) };
        inline FileShare& setBeLimit(int32_t beLimit) { DARABONBA_PTR_SET_VALUE(beLimit_, beLimit) };


        // bindIPAddr Field Functions 
        bool hasBindIPAddr() const { return this->bindIPAddr_ != nullptr;};
        void deleteBindIPAddr() { this->bindIPAddr_ = nullptr;};
        inline string getBindIPAddr() const { DARABONBA_PTR_GET_DEFAULT(bindIPAddr_, "") };
        inline FileShare& setBindIPAddr(string bindIPAddr) { DARABONBA_PTR_SET_VALUE(bindIPAddr_, bindIPAddr) };


        // browsable Field Functions 
        bool hasBrowsable() const { return this->browsable_ != nullptr;};
        void deleteBrowsable() { this->browsable_ = nullptr;};
        inline bool getBrowsable() const { DARABONBA_PTR_GET_DEFAULT(browsable_, false) };
        inline FileShare& setBrowsable(bool browsable) { DARABONBA_PTR_SET_VALUE(browsable_, browsable) };


        // bucketInfos Field Functions 
        bool hasBucketInfos() const { return this->bucketInfos_ != nullptr;};
        void deleteBucketInfos() { this->bucketInfos_ = nullptr;};
        inline string getBucketInfos() const { DARABONBA_PTR_GET_DEFAULT(bucketInfos_, "") };
        inline FileShare& setBucketInfos(string bucketInfos) { DARABONBA_PTR_SET_VALUE(bucketInfos_, bucketInfos) };


        // bucketsStub Field Functions 
        bool hasBucketsStub() const { return this->bucketsStub_ != nullptr;};
        void deleteBucketsStub() { this->bucketsStub_ = nullptr;};
        inline bool getBucketsStub() const { DARABONBA_PTR_GET_DEFAULT(bucketsStub_, false) };
        inline FileShare& setBucketsStub(bool bucketsStub) { DARABONBA_PTR_SET_VALUE(bucketsStub_, bucketsStub) };


        // bypassCacheRead Field Functions 
        bool hasBypassCacheRead() const { return this->bypassCacheRead_ != nullptr;};
        void deleteBypassCacheRead() { this->bypassCacheRead_ = nullptr;};
        inline bool getBypassCacheRead() const { DARABONBA_PTR_GET_DEFAULT(bypassCacheRead_, false) };
        inline FileShare& setBypassCacheRead(bool bypassCacheRead) { DARABONBA_PTR_SET_VALUE(bypassCacheRead_, bypassCacheRead) };


        // cacheMode Field Functions 
        bool hasCacheMode() const { return this->cacheMode_ != nullptr;};
        void deleteCacheMode() { this->cacheMode_ = nullptr;};
        inline string getCacheMode() const { DARABONBA_PTR_GET_DEFAULT(cacheMode_, "") };
        inline FileShare& setCacheMode(string cacheMode) { DARABONBA_PTR_SET_VALUE(cacheMode_, cacheMode) };


        // clientSideCmk Field Functions 
        bool hasClientSideCmk() const { return this->clientSideCmk_ != nullptr;};
        void deleteClientSideCmk() { this->clientSideCmk_ = nullptr;};
        inline string getClientSideCmk() const { DARABONBA_PTR_GET_DEFAULT(clientSideCmk_, "") };
        inline FileShare& setClientSideCmk(string clientSideCmk) { DARABONBA_PTR_SET_VALUE(clientSideCmk_, clientSideCmk) };


        // clientSideEncryption Field Functions 
        bool hasClientSideEncryption() const { return this->clientSideEncryption_ != nullptr;};
        void deleteClientSideEncryption() { this->clientSideEncryption_ = nullptr;};
        inline bool getClientSideEncryption() const { DARABONBA_PTR_GET_DEFAULT(clientSideEncryption_, false) };
        inline FileShare& setClientSideEncryption(bool clientSideEncryption) { DARABONBA_PTR_SET_VALUE(clientSideEncryption_, clientSideEncryption) };


        // directIO Field Functions 
        bool hasDirectIO() const { return this->directIO_ != nullptr;};
        void deleteDirectIO() { this->directIO_ = nullptr;};
        inline bool getDirectIO() const { DARABONBA_PTR_GET_DEFAULT(directIO_, false) };
        inline FileShare& setDirectIO(bool directIO) { DARABONBA_PTR_SET_VALUE(directIO_, directIO) };


        // diskId Field Functions 
        bool hasDiskId() const { return this->diskId_ != nullptr;};
        void deleteDiskId() { this->diskId_ = nullptr;};
        inline string getDiskId() const { DARABONBA_PTR_GET_DEFAULT(diskId_, "") };
        inline FileShare& setDiskId(string diskId) { DARABONBA_PTR_SET_VALUE(diskId_, diskId) };


        // diskType Field Functions 
        bool hasDiskType() const { return this->diskType_ != nullptr;};
        void deleteDiskType() { this->diskType_ = nullptr;};
        inline string getDiskType() const { DARABONBA_PTR_GET_DEFAULT(diskType_, "") };
        inline FileShare& setDiskType(string diskType) { DARABONBA_PTR_SET_VALUE(diskType_, diskType) };


        // downloadLimit Field Functions 
        bool hasDownloadLimit() const { return this->downloadLimit_ != nullptr;};
        void deleteDownloadLimit() { this->downloadLimit_ = nullptr;};
        inline int32_t getDownloadLimit() const { DARABONBA_PTR_GET_DEFAULT(downloadLimit_, 0) };
        inline FileShare& setDownloadLimit(int32_t downloadLimit) { DARABONBA_PTR_SET_VALUE(downloadLimit_, downloadLimit) };


        // downloadQueue Field Functions 
        bool hasDownloadQueue() const { return this->downloadQueue_ != nullptr;};
        void deleteDownloadQueue() { this->downloadQueue_ = nullptr;};
        inline int64_t getDownloadQueue() const { DARABONBA_PTR_GET_DEFAULT(downloadQueue_, 0L) };
        inline FileShare& setDownloadQueue(int64_t downloadQueue) { DARABONBA_PTR_SET_VALUE(downloadQueue_, downloadQueue) };


        // downloadRate Field Functions 
        bool hasDownloadRate() const { return this->downloadRate_ != nullptr;};
        void deleteDownloadRate() { this->downloadRate_ = nullptr;};
        inline int64_t getDownloadRate() const { DARABONBA_PTR_GET_DEFAULT(downloadRate_, 0L) };
        inline FileShare& setDownloadRate(int64_t downloadRate) { DARABONBA_PTR_SET_VALUE(downloadRate_, downloadRate) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline FileShare& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // expressSyncId Field Functions 
        bool hasExpressSyncId() const { return this->expressSyncId_ != nullptr;};
        void deleteExpressSyncId() { this->expressSyncId_ = nullptr;};
        inline string getExpressSyncId() const { DARABONBA_PTR_GET_DEFAULT(expressSyncId_, "") };
        inline FileShare& setExpressSyncId(string expressSyncId) { DARABONBA_PTR_SET_VALUE(expressSyncId_, expressSyncId) };


        // fastReclaim Field Functions 
        bool hasFastReclaim() const { return this->fastReclaim_ != nullptr;};
        void deleteFastReclaim() { this->fastReclaim_ = nullptr;};
        inline bool getFastReclaim() const { DARABONBA_PTR_GET_DEFAULT(fastReclaim_, false) };
        inline FileShare& setFastReclaim(bool fastReclaim) { DARABONBA_PTR_SET_VALUE(fastReclaim_, fastReclaim) };


        // feLimit Field Functions 
        bool hasFeLimit() const { return this->feLimit_ != nullptr;};
        void deleteFeLimit() { this->feLimit_ = nullptr;};
        inline int32_t getFeLimit() const { DARABONBA_PTR_GET_DEFAULT(feLimit_, 0) };
        inline FileShare& setFeLimit(int32_t feLimit) { DARABONBA_PTR_SET_VALUE(feLimit_, feLimit) };


        // fileNumLimit Field Functions 
        bool hasFileNumLimit() const { return this->fileNumLimit_ != nullptr;};
        void deleteFileNumLimit() { this->fileNumLimit_ = nullptr;};
        inline int64_t getFileNumLimit() const { DARABONBA_PTR_GET_DEFAULT(fileNumLimit_, 0L) };
        inline FileShare& setFileNumLimit(int64_t fileNumLimit) { DARABONBA_PTR_SET_VALUE(fileNumLimit_, fileNumLimit) };


        // fsSizeLimit Field Functions 
        bool hasFsSizeLimit() const { return this->fsSizeLimit_ != nullptr;};
        void deleteFsSizeLimit() { this->fsSizeLimit_ = nullptr;};
        inline int64_t getFsSizeLimit() const { DARABONBA_PTR_GET_DEFAULT(fsSizeLimit_, 0L) };
        inline FileShare& setFsSizeLimit(int64_t fsSizeLimit) { DARABONBA_PTR_SET_VALUE(fsSizeLimit_, fsSizeLimit) };


        // highWatermark Field Functions 
        bool hasHighWatermark() const { return this->highWatermark_ != nullptr;};
        void deleteHighWatermark() { this->highWatermark_ = nullptr;};
        inline int32_t getHighWatermark() const { DARABONBA_PTR_GET_DEFAULT(highWatermark_, 0) };
        inline FileShare& setHighWatermark(int32_t highWatermark) { DARABONBA_PTR_SET_VALUE(highWatermark_, highWatermark) };


        // ignoreDelete Field Functions 
        bool hasIgnoreDelete() const { return this->ignoreDelete_ != nullptr;};
        void deleteIgnoreDelete() { this->ignoreDelete_ = nullptr;};
        inline bool getIgnoreDelete() const { DARABONBA_PTR_GET_DEFAULT(ignoreDelete_, false) };
        inline FileShare& setIgnoreDelete(bool ignoreDelete) { DARABONBA_PTR_SET_VALUE(ignoreDelete_, ignoreDelete) };


        // inPlace Field Functions 
        bool hasInPlace() const { return this->inPlace_ != nullptr;};
        void deleteInPlace() { this->inPlace_ = nullptr;};
        inline bool getInPlace() const { DARABONBA_PTR_GET_DEFAULT(inPlace_, false) };
        inline FileShare& setInPlace(bool inPlace) { DARABONBA_PTR_SET_VALUE(inPlace_, inPlace) };


        // inRate Field Functions 
        bool hasInRate() const { return this->inRate_ != nullptr;};
        void deleteInRate() { this->inRate_ = nullptr;};
        inline int64_t getInRate() const { DARABONBA_PTR_GET_DEFAULT(inRate_, 0L) };
        inline FileShare& setInRate(int64_t inRate) { DARABONBA_PTR_SET_VALUE(inRate_, inRate) };


        // indexId Field Functions 
        bool hasIndexId() const { return this->indexId_ != nullptr;};
        void deleteIndexId() { this->indexId_ = nullptr;};
        inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
        inline FileShare& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


        // kmsRotatePeriod Field Functions 
        bool hasKmsRotatePeriod() const { return this->kmsRotatePeriod_ != nullptr;};
        void deleteKmsRotatePeriod() { this->kmsRotatePeriod_ = nullptr;};
        inline string getKmsRotatePeriod() const { DARABONBA_PTR_GET_DEFAULT(kmsRotatePeriod_, "") };
        inline FileShare& setKmsRotatePeriod(string kmsRotatePeriod) { DARABONBA_PTR_SET_VALUE(kmsRotatePeriod_, kmsRotatePeriod) };


        // lagPeriod Field Functions 
        bool hasLagPeriod() const { return this->lagPeriod_ != nullptr;};
        void deleteLagPeriod() { this->lagPeriod_ = nullptr;};
        inline int64_t getLagPeriod() const { DARABONBA_PTR_GET_DEFAULT(lagPeriod_, 0L) };
        inline FileShare& setLagPeriod(int64_t lagPeriod) { DARABONBA_PTR_SET_VALUE(lagPeriod_, lagPeriod) };


        // localPath Field Functions 
        bool hasLocalPath() const { return this->localPath_ != nullptr;};
        void deleteLocalPath() { this->localPath_ = nullptr;};
        inline string getLocalPath() const { DARABONBA_PTR_GET_DEFAULT(localPath_, "") };
        inline FileShare& setLocalPath(string localPath) { DARABONBA_PTR_SET_VALUE(localPath_, localPath) };


        // lowWatermark Field Functions 
        bool hasLowWatermark() const { return this->lowWatermark_ != nullptr;};
        void deleteLowWatermark() { this->lowWatermark_ = nullptr;};
        inline int32_t getLowWatermark() const { DARABONBA_PTR_GET_DEFAULT(lowWatermark_, 0) };
        inline FileShare& setLowWatermark(int32_t lowWatermark) { DARABONBA_PTR_SET_VALUE(lowWatermark_, lowWatermark) };


        // mnsHealth Field Functions 
        bool hasMnsHealth() const { return this->mnsHealth_ != nullptr;};
        void deleteMnsHealth() { this->mnsHealth_ = nullptr;};
        inline string getMnsHealth() const { DARABONBA_PTR_GET_DEFAULT(mnsHealth_, "") };
        inline FileShare& setMnsHealth(string mnsHealth) { DARABONBA_PTR_SET_VALUE(mnsHealth_, mnsHealth) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline FileShare& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // nfsV4Optimization Field Functions 
        bool hasNfsV4Optimization() const { return this->nfsV4Optimization_ != nullptr;};
        void deleteNfsV4Optimization() { this->nfsV4Optimization_ = nullptr;};
        inline bool getNfsV4Optimization() const { DARABONBA_PTR_GET_DEFAULT(nfsV4Optimization_, false) };
        inline FileShare& setNfsV4Optimization(bool nfsV4Optimization) { DARABONBA_PTR_SET_VALUE(nfsV4Optimization_, nfsV4Optimization) };


        // noPartition Field Functions 
        bool hasNoPartition() const { return this->noPartition_ != nullptr;};
        void deleteNoPartition() { this->noPartition_ = nullptr;};
        inline bool getNoPartition() const { DARABONBA_PTR_GET_DEFAULT(noPartition_, false) };
        inline FileShare& setNoPartition(bool noPartition) { DARABONBA_PTR_SET_VALUE(noPartition_, noPartition) };


        // obsoleteBuckets Field Functions 
        bool hasObsoleteBuckets() const { return this->obsoleteBuckets_ != nullptr;};
        void deleteObsoleteBuckets() { this->obsoleteBuckets_ = nullptr;};
        inline string getObsoleteBuckets() const { DARABONBA_PTR_GET_DEFAULT(obsoleteBuckets_, "") };
        inline FileShare& setObsoleteBuckets(string obsoleteBuckets) { DARABONBA_PTR_SET_VALUE(obsoleteBuckets_, obsoleteBuckets) };


        // ossBucketName Field Functions 
        bool hasOssBucketName() const { return this->ossBucketName_ != nullptr;};
        void deleteOssBucketName() { this->ossBucketName_ = nullptr;};
        inline string getOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(ossBucketName_, "") };
        inline FileShare& setOssBucketName(string ossBucketName) { DARABONBA_PTR_SET_VALUE(ossBucketName_, ossBucketName) };


        // ossBucketRegionId Field Functions 
        bool hasOssBucketRegionId() const { return this->ossBucketRegionId_ != nullptr;};
        void deleteOssBucketRegionId() { this->ossBucketRegionId_ = nullptr;};
        inline string getOssBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(ossBucketRegionId_, "") };
        inline FileShare& setOssBucketRegionId(string ossBucketRegionId) { DARABONBA_PTR_SET_VALUE(ossBucketRegionId_, ossBucketRegionId) };


        // ossBucketSsl Field Functions 
        bool hasOssBucketSsl() const { return this->ossBucketSsl_ != nullptr;};
        void deleteOssBucketSsl() { this->ossBucketSsl_ = nullptr;};
        inline bool getOssBucketSsl() const { DARABONBA_PTR_GET_DEFAULT(ossBucketSsl_, false) };
        inline FileShare& setOssBucketSsl(bool ossBucketSsl) { DARABONBA_PTR_SET_VALUE(ossBucketSsl_, ossBucketSsl) };


        // ossEndpoint Field Functions 
        bool hasOssEndpoint() const { return this->ossEndpoint_ != nullptr;};
        void deleteOssEndpoint() { this->ossEndpoint_ = nullptr;};
        inline string getOssEndpoint() const { DARABONBA_PTR_GET_DEFAULT(ossEndpoint_, "") };
        inline FileShare& setOssEndpoint(string ossEndpoint) { DARABONBA_PTR_SET_VALUE(ossEndpoint_, ossEndpoint) };


        // ossHealth Field Functions 
        bool hasOssHealth() const { return this->ossHealth_ != nullptr;};
        void deleteOssHealth() { this->ossHealth_ = nullptr;};
        inline string getOssHealth() const { DARABONBA_PTR_GET_DEFAULT(ossHealth_, "") };
        inline FileShare& setOssHealth(string ossHealth) { DARABONBA_PTR_SET_VALUE(ossHealth_, ossHealth) };


        // ossUsed Field Functions 
        bool hasOssUsed() const { return this->ossUsed_ != nullptr;};
        void deleteOssUsed() { this->ossUsed_ = nullptr;};
        inline int64_t getOssUsed() const { DARABONBA_PTR_GET_DEFAULT(ossUsed_, 0L) };
        inline FileShare& setOssUsed(int64_t ossUsed) { DARABONBA_PTR_SET_VALUE(ossUsed_, ossUsed) };


        // outRate Field Functions 
        bool hasOutRate() const { return this->outRate_ != nullptr;};
        void deleteOutRate() { this->outRate_ = nullptr;};
        inline int64_t getOutRate() const { DARABONBA_PTR_GET_DEFAULT(outRate_, 0L) };
        inline FileShare& setOutRate(int64_t outRate) { DARABONBA_PTR_SET_VALUE(outRate_, outRate) };


        // partialSyncPaths Field Functions 
        bool hasPartialSyncPaths() const { return this->partialSyncPaths_ != nullptr;};
        void deletePartialSyncPaths() { this->partialSyncPaths_ = nullptr;};
        inline string getPartialSyncPaths() const { DARABONBA_PTR_GET_DEFAULT(partialSyncPaths_, "") };
        inline FileShare& setPartialSyncPaths(string partialSyncPaths) { DARABONBA_PTR_SET_VALUE(partialSyncPaths_, partialSyncPaths) };


        // pathPrefix Field Functions 
        bool hasPathPrefix() const { return this->pathPrefix_ != nullptr;};
        void deletePathPrefix() { this->pathPrefix_ = nullptr;};
        inline string getPathPrefix() const { DARABONBA_PTR_GET_DEFAULT(pathPrefix_, "") };
        inline FileShare& setPathPrefix(string pathPrefix) { DARABONBA_PTR_SET_VALUE(pathPrefix_, pathPrefix) };


        // pollingInterval Field Functions 
        bool hasPollingInterval() const { return this->pollingInterval_ != nullptr;};
        void deletePollingInterval() { this->pollingInterval_ = nullptr;};
        inline int32_t getPollingInterval() const { DARABONBA_PTR_GET_DEFAULT(pollingInterval_, 0) };
        inline FileShare& setPollingInterval(int32_t pollingInterval) { DARABONBA_PTR_SET_VALUE(pollingInterval_, pollingInterval) };


        // protocol Field Functions 
        bool hasProtocol() const { return this->protocol_ != nullptr;};
        void deleteProtocol() { this->protocol_ = nullptr;};
        inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
        inline FileShare& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


        // remainingMetaSpace Field Functions 
        bool hasRemainingMetaSpace() const { return this->remainingMetaSpace_ != nullptr;};
        void deleteRemainingMetaSpace() { this->remainingMetaSpace_ = nullptr;};
        inline int64_t getRemainingMetaSpace() const { DARABONBA_PTR_GET_DEFAULT(remainingMetaSpace_, 0L) };
        inline FileShare& setRemainingMetaSpace(int64_t remainingMetaSpace) { DARABONBA_PTR_SET_VALUE(remainingMetaSpace_, remainingMetaSpace) };


        // remoteSync Field Functions 
        bool hasRemoteSync() const { return this->remoteSync_ != nullptr;};
        void deleteRemoteSync() { this->remoteSync_ = nullptr;};
        inline bool getRemoteSync() const { DARABONBA_PTR_GET_DEFAULT(remoteSync_, false) };
        inline FileShare& setRemoteSync(bool remoteSync) { DARABONBA_PTR_SET_VALUE(remoteSync_, remoteSync) };


        // remoteSyncDownload Field Functions 
        bool hasRemoteSyncDownload() const { return this->remoteSyncDownload_ != nullptr;};
        void deleteRemoteSyncDownload() { this->remoteSyncDownload_ = nullptr;};
        inline bool getRemoteSyncDownload() const { DARABONBA_PTR_GET_DEFAULT(remoteSyncDownload_, false) };
        inline FileShare& setRemoteSyncDownload(bool remoteSyncDownload) { DARABONBA_PTR_SET_VALUE(remoteSyncDownload_, remoteSyncDownload) };


        // roClientList Field Functions 
        bool hasRoClientList() const { return this->roClientList_ != nullptr;};
        void deleteRoClientList() { this->roClientList_ = nullptr;};
        inline string getRoClientList() const { DARABONBA_PTR_GET_DEFAULT(roClientList_, "") };
        inline FileShare& setRoClientList(string roClientList) { DARABONBA_PTR_SET_VALUE(roClientList_, roClientList) };


        // roUserList Field Functions 
        bool hasRoUserList() const { return this->roUserList_ != nullptr;};
        void deleteRoUserList() { this->roUserList_ = nullptr;};
        inline string getRoUserList() const { DARABONBA_PTR_GET_DEFAULT(roUserList_, "") };
        inline FileShare& setRoUserList(string roUserList) { DARABONBA_PTR_SET_VALUE(roUserList_, roUserList) };


        // rwClientList Field Functions 
        bool hasRwClientList() const { return this->rwClientList_ != nullptr;};
        void deleteRwClientList() { this->rwClientList_ = nullptr;};
        inline string getRwClientList() const { DARABONBA_PTR_GET_DEFAULT(rwClientList_, "") };
        inline FileShare& setRwClientList(string rwClientList) { DARABONBA_PTR_SET_VALUE(rwClientList_, rwClientList) };


        // rwUserList Field Functions 
        bool hasRwUserList() const { return this->rwUserList_ != nullptr;};
        void deleteRwUserList() { this->rwUserList_ = nullptr;};
        inline string getRwUserList() const { DARABONBA_PTR_GET_DEFAULT(rwUserList_, "") };
        inline FileShare& setRwUserList(string rwUserList) { DARABONBA_PTR_SET_VALUE(rwUserList_, rwUserList) };


        // serverSideAlgorithm Field Functions 
        bool hasServerSideAlgorithm() const { return this->serverSideAlgorithm_ != nullptr;};
        void deleteServerSideAlgorithm() { this->serverSideAlgorithm_ = nullptr;};
        inline string getServerSideAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(serverSideAlgorithm_, "") };
        inline FileShare& setServerSideAlgorithm(string serverSideAlgorithm) { DARABONBA_PTR_SET_VALUE(serverSideAlgorithm_, serverSideAlgorithm) };


        // serverSideCmk Field Functions 
        bool hasServerSideCmk() const { return this->serverSideCmk_ != nullptr;};
        void deleteServerSideCmk() { this->serverSideCmk_ = nullptr;};
        inline string getServerSideCmk() const { DARABONBA_PTR_GET_DEFAULT(serverSideCmk_, "") };
        inline FileShare& setServerSideCmk(string serverSideCmk) { DARABONBA_PTR_SET_VALUE(serverSideCmk_, serverSideCmk) };


        // serverSideEncryption Field Functions 
        bool hasServerSideEncryption() const { return this->serverSideEncryption_ != nullptr;};
        void deleteServerSideEncryption() { this->serverSideEncryption_ = nullptr;};
        inline bool getServerSideEncryption() const { DARABONBA_PTR_GET_DEFAULT(serverSideEncryption_, false) };
        inline FileShare& setServerSideEncryption(bool serverSideEncryption) { DARABONBA_PTR_SET_VALUE(serverSideEncryption_, serverSideEncryption) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
        inline FileShare& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


        // squash Field Functions 
        bool hasSquash() const { return this->squash_ != nullptr;};
        void deleteSquash() { this->squash_ = nullptr;};
        inline string getSquash() const { DARABONBA_PTR_GET_DEFAULT(squash_, "") };
        inline FileShare& setSquash(string squash) { DARABONBA_PTR_SET_VALUE(squash_, squash) };


        // state Field Functions 
        bool hasState() const { return this->state_ != nullptr;};
        void deleteState() { this->state_ = nullptr;};
        inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
        inline FileShare& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline FileShare& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // supportArchive Field Functions 
        bool hasSupportArchive() const { return this->supportArchive_ != nullptr;};
        void deleteSupportArchive() { this->supportArchive_ = nullptr;};
        inline bool getSupportArchive() const { DARABONBA_PTR_GET_DEFAULT(supportArchive_, false) };
        inline FileShare& setSupportArchive(bool supportArchive) { DARABONBA_PTR_SET_VALUE(supportArchive_, supportArchive) };


        // syncProgress Field Functions 
        bool hasSyncProgress() const { return this->syncProgress_ != nullptr;};
        void deleteSyncProgress() { this->syncProgress_ = nullptr;};
        inline int32_t getSyncProgress() const { DARABONBA_PTR_GET_DEFAULT(syncProgress_, 0) };
        inline FileShare& setSyncProgress(int32_t syncProgress) { DARABONBA_PTR_SET_VALUE(syncProgress_, syncProgress) };


        // throttling Field Functions 
        bool hasThrottling() const { return this->throttling_ != nullptr;};
        void deleteThrottling() { this->throttling_ = nullptr;};
        inline bool getThrottling() const { DARABONBA_PTR_GET_DEFAULT(throttling_, false) };
        inline FileShare& setThrottling(bool throttling) { DARABONBA_PTR_SET_VALUE(throttling_, throttling) };


        // totalDownload Field Functions 
        bool hasTotalDownload() const { return this->totalDownload_ != nullptr;};
        void deleteTotalDownload() { this->totalDownload_ = nullptr;};
        inline int64_t getTotalDownload() const { DARABONBA_PTR_GET_DEFAULT(totalDownload_, 0L) };
        inline FileShare& setTotalDownload(int64_t totalDownload) { DARABONBA_PTR_SET_VALUE(totalDownload_, totalDownload) };


        // totalUpload Field Functions 
        bool hasTotalUpload() const { return this->totalUpload_ != nullptr;};
        void deleteTotalUpload() { this->totalUpload_ = nullptr;};
        inline int64_t getTotalUpload() const { DARABONBA_PTR_GET_DEFAULT(totalUpload_, 0L) };
        inline FileShare& setTotalUpload(int64_t totalUpload) { DARABONBA_PTR_SET_VALUE(totalUpload_, totalUpload) };


        // transferAcceleration Field Functions 
        bool hasTransferAcceleration() const { return this->transferAcceleration_ != nullptr;};
        void deleteTransferAcceleration() { this->transferAcceleration_ = nullptr;};
        inline bool getTransferAcceleration() const { DARABONBA_PTR_GET_DEFAULT(transferAcceleration_, false) };
        inline FileShare& setTransferAcceleration(bool transferAcceleration) { DARABONBA_PTR_SET_VALUE(transferAcceleration_, transferAcceleration) };


        // uploadQueue Field Functions 
        bool hasUploadQueue() const { return this->uploadQueue_ != nullptr;};
        void deleteUploadQueue() { this->uploadQueue_ = nullptr;};
        inline int64_t getUploadQueue() const { DARABONBA_PTR_GET_DEFAULT(uploadQueue_, 0L) };
        inline FileShare& setUploadQueue(int64_t uploadQueue) { DARABONBA_PTR_SET_VALUE(uploadQueue_, uploadQueue) };


        // used Field Functions 
        bool hasUsed() const { return this->used_ != nullptr;};
        void deleteUsed() { this->used_ = nullptr;};
        inline int64_t getUsed() const { DARABONBA_PTR_GET_DEFAULT(used_, 0L) };
        inline FileShare& setUsed(int64_t used) { DARABONBA_PTR_SET_VALUE(used_, used) };


        // windowsAcl Field Functions 
        bool hasWindowsAcl() const { return this->windowsAcl_ != nullptr;};
        void deleteWindowsAcl() { this->windowsAcl_ = nullptr;};
        inline bool getWindowsAcl() const { DARABONBA_PTR_GET_DEFAULT(windowsAcl_, false) };
        inline FileShare& setWindowsAcl(bool windowsAcl) { DARABONBA_PTR_SET_VALUE(windowsAcl_, windowsAcl) };


      protected:
        shared_ptr<bool> accessBasedEnumeration_ {};
        shared_ptr<int64_t> activeMessages_ {};
        shared_ptr<string> address_ {};
        shared_ptr<int32_t> beLimit_ {};
        shared_ptr<string> bindIPAddr_ {};
        shared_ptr<bool> browsable_ {};
        shared_ptr<string> bucketInfos_ {};
        shared_ptr<bool> bucketsStub_ {};
        shared_ptr<bool> bypassCacheRead_ {};
        shared_ptr<string> cacheMode_ {};
        shared_ptr<string> clientSideCmk_ {};
        shared_ptr<bool> clientSideEncryption_ {};
        shared_ptr<bool> directIO_ {};
        shared_ptr<string> diskId_ {};
        shared_ptr<string> diskType_ {};
        shared_ptr<int32_t> downloadLimit_ {};
        shared_ptr<int64_t> downloadQueue_ {};
        shared_ptr<int64_t> downloadRate_ {};
        shared_ptr<bool> enabled_ {};
        shared_ptr<string> expressSyncId_ {};
        shared_ptr<bool> fastReclaim_ {};
        shared_ptr<int32_t> feLimit_ {};
        shared_ptr<int64_t> fileNumLimit_ {};
        shared_ptr<int64_t> fsSizeLimit_ {};
        shared_ptr<int32_t> highWatermark_ {};
        shared_ptr<bool> ignoreDelete_ {};
        shared_ptr<bool> inPlace_ {};
        shared_ptr<int64_t> inRate_ {};
        shared_ptr<string> indexId_ {};
        shared_ptr<string> kmsRotatePeriod_ {};
        shared_ptr<int64_t> lagPeriod_ {};
        shared_ptr<string> localPath_ {};
        shared_ptr<int32_t> lowWatermark_ {};
        shared_ptr<string> mnsHealth_ {};
        shared_ptr<string> name_ {};
        shared_ptr<bool> nfsV4Optimization_ {};
        shared_ptr<bool> noPartition_ {};
        shared_ptr<string> obsoleteBuckets_ {};
        shared_ptr<string> ossBucketName_ {};
        shared_ptr<string> ossBucketRegionId_ {};
        shared_ptr<bool> ossBucketSsl_ {};
        shared_ptr<string> ossEndpoint_ {};
        shared_ptr<string> ossHealth_ {};
        shared_ptr<int64_t> ossUsed_ {};
        shared_ptr<int64_t> outRate_ {};
        shared_ptr<string> partialSyncPaths_ {};
        shared_ptr<string> pathPrefix_ {};
        shared_ptr<int32_t> pollingInterval_ {};
        shared_ptr<string> protocol_ {};
        shared_ptr<int64_t> remainingMetaSpace_ {};
        shared_ptr<bool> remoteSync_ {};
        shared_ptr<bool> remoteSyncDownload_ {};
        shared_ptr<string> roClientList_ {};
        shared_ptr<string> roUserList_ {};
        shared_ptr<string> rwClientList_ {};
        shared_ptr<string> rwUserList_ {};
        shared_ptr<string> serverSideAlgorithm_ {};
        shared_ptr<string> serverSideCmk_ {};
        shared_ptr<bool> serverSideEncryption_ {};
        shared_ptr<int64_t> size_ {};
        shared_ptr<string> squash_ {};
        shared_ptr<string> state_ {};
        shared_ptr<string> status_ {};
        shared_ptr<bool> supportArchive_ {};
        shared_ptr<int32_t> syncProgress_ {};
        shared_ptr<bool> throttling_ {};
        shared_ptr<int64_t> totalDownload_ {};
        shared_ptr<int64_t> totalUpload_ {};
        shared_ptr<bool> transferAcceleration_ {};
        shared_ptr<int64_t> uploadQueue_ {};
        shared_ptr<int64_t> used_ {};
        shared_ptr<bool> windowsAcl_ {};
      };

      virtual bool empty() const override { return this->fileShare_ == nullptr; };
      // fileShare Field Functions 
      bool hasFileShare() const { return this->fileShare_ != nullptr;};
      void deleteFileShare() { this->fileShare_ = nullptr;};
      inline const vector<FileShares::FileShare> & getFileShare() const { DARABONBA_PTR_GET_CONST(fileShare_, vector<FileShares::FileShare>) };
      inline vector<FileShares::FileShare> getFileShare() { DARABONBA_PTR_GET(fileShare_, vector<FileShares::FileShare>) };
      inline FileShares& setFileShare(const vector<FileShares::FileShare> & fileShare) { DARABONBA_PTR_SET_VALUE(fileShare_, fileShare) };
      inline FileShares& setFileShare(vector<FileShares::FileShare> && fileShare) { DARABONBA_PTR_SET_RVALUE(fileShare_, fileShare) };


    protected:
      shared_ptr<vector<FileShares::FileShare>> fileShare_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->fileShares_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeGatewayFileSharesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // fileShares Field Functions 
    bool hasFileShares() const { return this->fileShares_ != nullptr;};
    void deleteFileShares() { this->fileShares_ = nullptr;};
    inline const DescribeGatewayFileSharesResponseBody::FileShares & getFileShares() const { DARABONBA_PTR_GET_CONST(fileShares_, DescribeGatewayFileSharesResponseBody::FileShares) };
    inline DescribeGatewayFileSharesResponseBody::FileShares getFileShares() { DARABONBA_PTR_GET(fileShares_, DescribeGatewayFileSharesResponseBody::FileShares) };
    inline DescribeGatewayFileSharesResponseBody& setFileShares(const DescribeGatewayFileSharesResponseBody::FileShares & fileShares) { DARABONBA_PTR_SET_VALUE(fileShares_, fileShares) };
    inline DescribeGatewayFileSharesResponseBody& setFileShares(DescribeGatewayFileSharesResponseBody::FileShares && fileShares) { DARABONBA_PTR_SET_RVALUE(fileShares_, fileShares) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeGatewayFileSharesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeGatewayFileSharesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeGatewayFileSharesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    shared_ptr<DescribeGatewayFileSharesResponseBody::FileShares> fileShares_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The request result. Valid values:
    // - true: The request is successful.                                
    // - false: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
