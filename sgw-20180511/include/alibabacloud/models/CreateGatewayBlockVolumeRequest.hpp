// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEGATEWAYBLOCKVOLUMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEGATEWAYBLOCKVOLUMEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class CreateGatewayBlockVolumeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateGatewayBlockVolumeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CacheMode, cacheMode_);
      DARABONBA_PTR_TO_JSON(ChapEnabled, chapEnabled_);
      DARABONBA_PTR_TO_JSON(ChapInPassword, chapInPassword_);
      DARABONBA_PTR_TO_JSON(ChapInUser, chapInUser_);
      DARABONBA_PTR_TO_JSON(ChunkSize, chunkSize_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(LocalFilePath, localFilePath_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(OssBucketName, ossBucketName_);
      DARABONBA_PTR_TO_JSON(OssBucketRegionId, ossBucketRegionId_);
      DARABONBA_PTR_TO_JSON(OssBucketSsl, ossBucketSsl_);
      DARABONBA_PTR_TO_JSON(OssEndpoint, ossEndpoint_);
      DARABONBA_PTR_TO_JSON(Recovery, recovery_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(Size, size_);
      DARABONBA_PTR_TO_JSON(VolumeProtocol, volumeProtocol_);
    };
    friend void from_json(const Darabonba::Json& j, CreateGatewayBlockVolumeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CacheMode, cacheMode_);
      DARABONBA_PTR_FROM_JSON(ChapEnabled, chapEnabled_);
      DARABONBA_PTR_FROM_JSON(ChapInPassword, chapInPassword_);
      DARABONBA_PTR_FROM_JSON(ChapInUser, chapInUser_);
      DARABONBA_PTR_FROM_JSON(ChunkSize, chunkSize_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(LocalFilePath, localFilePath_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(OssBucketName, ossBucketName_);
      DARABONBA_PTR_FROM_JSON(OssBucketRegionId, ossBucketRegionId_);
      DARABONBA_PTR_FROM_JSON(OssBucketSsl, ossBucketSsl_);
      DARABONBA_PTR_FROM_JSON(OssEndpoint, ossEndpoint_);
      DARABONBA_PTR_FROM_JSON(Recovery, recovery_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(Size, size_);
      DARABONBA_PTR_FROM_JSON(VolumeProtocol, volumeProtocol_);
    };
    CreateGatewayBlockVolumeRequest() = default ;
    CreateGatewayBlockVolumeRequest(const CreateGatewayBlockVolumeRequest &) = default ;
    CreateGatewayBlockVolumeRequest(CreateGatewayBlockVolumeRequest &&) = default ;
    CreateGatewayBlockVolumeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateGatewayBlockVolumeRequest() = default ;
    CreateGatewayBlockVolumeRequest& operator=(const CreateGatewayBlockVolumeRequest &) = default ;
    CreateGatewayBlockVolumeRequest& operator=(CreateGatewayBlockVolumeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cacheMode_ == nullptr
        && this->chapEnabled_ == nullptr && this->chapInPassword_ == nullptr && this->chapInUser_ == nullptr && this->chunkSize_ == nullptr && this->gatewayId_ == nullptr
        && this->localFilePath_ == nullptr && this->name_ == nullptr && this->ossBucketName_ == nullptr && this->ossBucketRegionId_ == nullptr && this->ossBucketSsl_ == nullptr
        && this->ossEndpoint_ == nullptr && this->recovery_ == nullptr && this->securityToken_ == nullptr && this->size_ == nullptr && this->volumeProtocol_ == nullptr; };
    // cacheMode Field Functions 
    bool hasCacheMode() const { return this->cacheMode_ != nullptr;};
    void deleteCacheMode() { this->cacheMode_ = nullptr;};
    inline string getCacheMode() const { DARABONBA_PTR_GET_DEFAULT(cacheMode_, "") };
    inline CreateGatewayBlockVolumeRequest& setCacheMode(string cacheMode) { DARABONBA_PTR_SET_VALUE(cacheMode_, cacheMode) };


    // chapEnabled Field Functions 
    bool hasChapEnabled() const { return this->chapEnabled_ != nullptr;};
    void deleteChapEnabled() { this->chapEnabled_ = nullptr;};
    inline bool getChapEnabled() const { DARABONBA_PTR_GET_DEFAULT(chapEnabled_, false) };
    inline CreateGatewayBlockVolumeRequest& setChapEnabled(bool chapEnabled) { DARABONBA_PTR_SET_VALUE(chapEnabled_, chapEnabled) };


    // chapInPassword Field Functions 
    bool hasChapInPassword() const { return this->chapInPassword_ != nullptr;};
    void deleteChapInPassword() { this->chapInPassword_ = nullptr;};
    inline string getChapInPassword() const { DARABONBA_PTR_GET_DEFAULT(chapInPassword_, "") };
    inline CreateGatewayBlockVolumeRequest& setChapInPassword(string chapInPassword) { DARABONBA_PTR_SET_VALUE(chapInPassword_, chapInPassword) };


    // chapInUser Field Functions 
    bool hasChapInUser() const { return this->chapInUser_ != nullptr;};
    void deleteChapInUser() { this->chapInUser_ = nullptr;};
    inline string getChapInUser() const { DARABONBA_PTR_GET_DEFAULT(chapInUser_, "") };
    inline CreateGatewayBlockVolumeRequest& setChapInUser(string chapInUser) { DARABONBA_PTR_SET_VALUE(chapInUser_, chapInUser) };


    // chunkSize Field Functions 
    bool hasChunkSize() const { return this->chunkSize_ != nullptr;};
    void deleteChunkSize() { this->chunkSize_ = nullptr;};
    inline int32_t getChunkSize() const { DARABONBA_PTR_GET_DEFAULT(chunkSize_, 0) };
    inline CreateGatewayBlockVolumeRequest& setChunkSize(int32_t chunkSize) { DARABONBA_PTR_SET_VALUE(chunkSize_, chunkSize) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline CreateGatewayBlockVolumeRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // localFilePath Field Functions 
    bool hasLocalFilePath() const { return this->localFilePath_ != nullptr;};
    void deleteLocalFilePath() { this->localFilePath_ = nullptr;};
    inline string getLocalFilePath() const { DARABONBA_PTR_GET_DEFAULT(localFilePath_, "") };
    inline CreateGatewayBlockVolumeRequest& setLocalFilePath(string localFilePath) { DARABONBA_PTR_SET_VALUE(localFilePath_, localFilePath) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateGatewayBlockVolumeRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // ossBucketName Field Functions 
    bool hasOssBucketName() const { return this->ossBucketName_ != nullptr;};
    void deleteOssBucketName() { this->ossBucketName_ = nullptr;};
    inline string getOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(ossBucketName_, "") };
    inline CreateGatewayBlockVolumeRequest& setOssBucketName(string ossBucketName) { DARABONBA_PTR_SET_VALUE(ossBucketName_, ossBucketName) };


    // ossBucketRegionId Field Functions 
    bool hasOssBucketRegionId() const { return this->ossBucketRegionId_ != nullptr;};
    void deleteOssBucketRegionId() { this->ossBucketRegionId_ = nullptr;};
    inline string getOssBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(ossBucketRegionId_, "") };
    inline CreateGatewayBlockVolumeRequest& setOssBucketRegionId(string ossBucketRegionId) { DARABONBA_PTR_SET_VALUE(ossBucketRegionId_, ossBucketRegionId) };


    // ossBucketSsl Field Functions 
    bool hasOssBucketSsl() const { return this->ossBucketSsl_ != nullptr;};
    void deleteOssBucketSsl() { this->ossBucketSsl_ = nullptr;};
    inline bool getOssBucketSsl() const { DARABONBA_PTR_GET_DEFAULT(ossBucketSsl_, false) };
    inline CreateGatewayBlockVolumeRequest& setOssBucketSsl(bool ossBucketSsl) { DARABONBA_PTR_SET_VALUE(ossBucketSsl_, ossBucketSsl) };


    // ossEndpoint Field Functions 
    bool hasOssEndpoint() const { return this->ossEndpoint_ != nullptr;};
    void deleteOssEndpoint() { this->ossEndpoint_ = nullptr;};
    inline string getOssEndpoint() const { DARABONBA_PTR_GET_DEFAULT(ossEndpoint_, "") };
    inline CreateGatewayBlockVolumeRequest& setOssEndpoint(string ossEndpoint) { DARABONBA_PTR_SET_VALUE(ossEndpoint_, ossEndpoint) };


    // recovery Field Functions 
    bool hasRecovery() const { return this->recovery_ != nullptr;};
    void deleteRecovery() { this->recovery_ = nullptr;};
    inline bool getRecovery() const { DARABONBA_PTR_GET_DEFAULT(recovery_, false) };
    inline CreateGatewayBlockVolumeRequest& setRecovery(bool recovery) { DARABONBA_PTR_SET_VALUE(recovery_, recovery) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline CreateGatewayBlockVolumeRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // size Field Functions 
    bool hasSize() const { return this->size_ != nullptr;};
    void deleteSize() { this->size_ = nullptr;};
    inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
    inline CreateGatewayBlockVolumeRequest& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


    // volumeProtocol Field Functions 
    bool hasVolumeProtocol() const { return this->volumeProtocol_ != nullptr;};
    void deleteVolumeProtocol() { this->volumeProtocol_ = nullptr;};
    inline string getVolumeProtocol() const { DARABONBA_PTR_GET_DEFAULT(volumeProtocol_, "") };
    inline CreateGatewayBlockVolumeRequest& setVolumeProtocol(string volumeProtocol) { DARABONBA_PTR_SET_VALUE(volumeProtocol_, volumeProtocol) };


  protected:
    // The cache mode of the block volume. Default value: Cache. Valid values:
    // 
    // - Cache: cache mode.
    // 
    // - WriteThrough: write-through mode.
    // 
    // > 
    // > - This parameter is required.
    // > - In cache mode, read and write operations preferentially access the local cache of the gateway. In write-through mode, read and write operations directly access the OSS bucket in the cloud. In most cases, the cache mode provides better read and write performance.
    shared_ptr<string> cacheMode_ {};
    // Specifies whether to enable Challenge-Handshake Authentication Protocol (CHAP) authentication for iSCSI access to the block volume. Currently, only CHAP inbound authentication is supported.
    // 
    // Default value: false.
    shared_ptr<bool> chapEnabled_ {};
    // The password for inbound authentication when CHAP authentication is enabled for iSCSI access to the block volume. The password must be 12 to 16 characters in length, and can contain letters, digits, and the following special characters: !, @, #, $, %, ^, &amp;, and *.
    // 
    // > This parameter does not take effect if CHAP authentication is disabled.
    shared_ptr<string> chapInPassword_ {};
    // The username for inbound authentication when CHAP authentication is enabled for iSCSI access to the block volume. The username must be 1 to 32 characters in length, and can contain letters and digits.
    // 
    // > This parameter does not take effect if CHAP authentication is disabled.
    shared_ptr<string> chapInUser_ {};
    // The storage allocation unit of the block volume. This is the minimum allocation unit of the block volume. For optimal storage efficiency, we recommend that you set this parameter to the same value as the storage allocation unit of your application. Unit: bytes. Valid values:
    // 
    // - 8192
    // 
    // - 16384
    // 
    // - 32768
    // 
    // - 65536
    // 
    // - 131072
    // 
    // Default value: 32768.
    // 
    // > This parameter does not take effect if recovery is enabled.
    shared_ptr<int32_t> chunkSize_ {};
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The internal device name of the cache disk used by the block volume. You can obtain the name by calling the DescribeGatewayCaches operation.
    // 
    // > 
    // > - If CacheMode is set to Cache, LocalFilePath is required.
    // > - If CacheMode is set to WriteThrough, this parameter does not take effect.
    shared_ptr<string> localFilePath_ {};
    // The name of the block volume. The name must be 1 to 32 characters in length, and can contain lowercase letters and digits. It must start with a lowercase letter.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The name of the OSS bucket that corresponds to the block volume.
    // 
    // > Block volumes do not support OSS buckets with the back-to-origin feature.
    // 
    // This parameter is required.
    shared_ptr<string> ossBucketName_ {};
    // The ID of the region where the OSS bucket that corresponds to the block volume is located.
    shared_ptr<string> ossBucketRegionId_ {};
    // Specifies whether to enable SSL access to the OSS bucket for the block volume.
    // 
    // Default value: true.
    shared_ptr<bool> ossBucketSsl_ {};
    // The endpoint of the region where the OSS bucket that corresponds to the block volume is located.
    // 
    // > Endpoints are classified into internal endpoints and public endpoints. If the OSS bucket and the gateway are in the same region, we recommend that you use an internal endpoint, such as oss-cn-shanghai-internal.aliyuncs.com.
    // 
    // This parameter is required.
    shared_ptr<string> ossEndpoint_ {};
    // Specifies whether to enable recovery for the block volume. If recovery is enabled and the OSS bucket was previously used as cloud storage for a block volume, the gateway attempts to use the metadata set in the bucket to recover the block volume.
    // 
    // Default value: false. A new block volume is created by using the OSS bucket.
    shared_ptr<bool> recovery_ {};
    shared_ptr<string> securityToken_ {};
    // The capacity of the block volume. Unit: GB. Valid values:
    // 
    // 1 to 262144.
    // 
    // Default value: 100.
    // 
    // > This parameter does not take effect if recovery is enabled.
    shared_ptr<int64_t> size_ {};
    // The protocol of the block volume. Valid value: iSCSI.
    // 
    // This parameter is required.
    shared_ptr<string> volumeProtocol_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
