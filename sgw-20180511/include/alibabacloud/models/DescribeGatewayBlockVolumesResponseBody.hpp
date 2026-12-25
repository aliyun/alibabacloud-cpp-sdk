// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYBLOCKVOLUMESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYBLOCKVOLUMESRESPONSEBODY_HPP_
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
  class DescribeGatewayBlockVolumesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayBlockVolumesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(BlockVolumes, blockVolumes_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayBlockVolumesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(BlockVolumes, blockVolumes_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeGatewayBlockVolumesResponseBody() = default ;
    DescribeGatewayBlockVolumesResponseBody(const DescribeGatewayBlockVolumesResponseBody &) = default ;
    DescribeGatewayBlockVolumesResponseBody(DescribeGatewayBlockVolumesResponseBody &&) = default ;
    DescribeGatewayBlockVolumesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayBlockVolumesResponseBody() = default ;
    DescribeGatewayBlockVolumesResponseBody& operator=(const DescribeGatewayBlockVolumesResponseBody &) = default ;
    DescribeGatewayBlockVolumesResponseBody& operator=(DescribeGatewayBlockVolumesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class BlockVolumes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BlockVolumes& obj) { 
        DARABONBA_PTR_TO_JSON(BlockVolume, blockVolume_);
      };
      friend void from_json(const Darabonba::Json& j, BlockVolumes& obj) { 
        DARABONBA_PTR_FROM_JSON(BlockVolume, blockVolume_);
      };
      BlockVolumes() = default ;
      BlockVolumes(const BlockVolumes &) = default ;
      BlockVolumes(BlockVolumes &&) = default ;
      BlockVolumes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BlockVolumes() = default ;
      BlockVolumes& operator=(const BlockVolumes &) = default ;
      BlockVolumes& operator=(BlockVolumes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class BlockVolume : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const BlockVolume& obj) { 
          DARABONBA_PTR_TO_JSON(Address, address_);
          DARABONBA_PTR_TO_JSON(CacheMode, cacheMode_);
          DARABONBA_PTR_TO_JSON(ChapEnabled, chapEnabled_);
          DARABONBA_PTR_TO_JSON(ChapInUser, chapInUser_);
          DARABONBA_PTR_TO_JSON(ChunkSize, chunkSize_);
          DARABONBA_PTR_TO_JSON(DiskId, diskId_);
          DARABONBA_PTR_TO_JSON(DiskType, diskType_);
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
          DARABONBA_PTR_TO_JSON(IndexId, indexId_);
          DARABONBA_PTR_TO_JSON(LocalPath, localPath_);
          DARABONBA_PTR_TO_JSON(LunId, lunId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(OssBucketName, ossBucketName_);
          DARABONBA_PTR_TO_JSON(OssBucketRegionId, ossBucketRegionId_);
          DARABONBA_PTR_TO_JSON(OssBucketSsl, ossBucketSsl_);
          DARABONBA_PTR_TO_JSON(OssEndpoint, ossEndpoint_);
          DARABONBA_PTR_TO_JSON(Port, port_);
          DARABONBA_PTR_TO_JSON(Protocol, protocol_);
          DARABONBA_PTR_TO_JSON(Size, size_);
          DARABONBA_PTR_TO_JSON(State, state_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Target, target_);
          DARABONBA_PTR_TO_JSON(TotalDownload, totalDownload_);
          DARABONBA_PTR_TO_JSON(TotalUpload, totalUpload_);
          DARABONBA_PTR_TO_JSON(VolumeState, volumeState_);
        };
        friend void from_json(const Darabonba::Json& j, BlockVolume& obj) { 
          DARABONBA_PTR_FROM_JSON(Address, address_);
          DARABONBA_PTR_FROM_JSON(CacheMode, cacheMode_);
          DARABONBA_PTR_FROM_JSON(ChapEnabled, chapEnabled_);
          DARABONBA_PTR_FROM_JSON(ChapInUser, chapInUser_);
          DARABONBA_PTR_FROM_JSON(ChunkSize, chunkSize_);
          DARABONBA_PTR_FROM_JSON(DiskId, diskId_);
          DARABONBA_PTR_FROM_JSON(DiskType, diskType_);
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
          DARABONBA_PTR_FROM_JSON(LocalPath, localPath_);
          DARABONBA_PTR_FROM_JSON(LunId, lunId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(OssBucketName, ossBucketName_);
          DARABONBA_PTR_FROM_JSON(OssBucketRegionId, ossBucketRegionId_);
          DARABONBA_PTR_FROM_JSON(OssBucketSsl, ossBucketSsl_);
          DARABONBA_PTR_FROM_JSON(OssEndpoint, ossEndpoint_);
          DARABONBA_PTR_FROM_JSON(Port, port_);
          DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
          DARABONBA_PTR_FROM_JSON(Size, size_);
          DARABONBA_PTR_FROM_JSON(State, state_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Target, target_);
          DARABONBA_PTR_FROM_JSON(TotalDownload, totalDownload_);
          DARABONBA_PTR_FROM_JSON(TotalUpload, totalUpload_);
          DARABONBA_PTR_FROM_JSON(VolumeState, volumeState_);
        };
        BlockVolume() = default ;
        BlockVolume(const BlockVolume &) = default ;
        BlockVolume(BlockVolume &&) = default ;
        BlockVolume(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~BlockVolume() = default ;
        BlockVolume& operator=(const BlockVolume &) = default ;
        BlockVolume& operator=(BlockVolume &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->address_ == nullptr
        && this->cacheMode_ == nullptr && this->chapEnabled_ == nullptr && this->chapInUser_ == nullptr && this->chunkSize_ == nullptr && this->diskId_ == nullptr
        && this->diskType_ == nullptr && this->enabled_ == nullptr && this->indexId_ == nullptr && this->localPath_ == nullptr && this->lunId_ == nullptr
        && this->name_ == nullptr && this->ossBucketName_ == nullptr && this->ossBucketRegionId_ == nullptr && this->ossBucketSsl_ == nullptr && this->ossEndpoint_ == nullptr
        && this->port_ == nullptr && this->protocol_ == nullptr && this->size_ == nullptr && this->state_ == nullptr && this->status_ == nullptr
        && this->target_ == nullptr && this->totalDownload_ == nullptr && this->totalUpload_ == nullptr && this->volumeState_ == nullptr; };
        // address Field Functions 
        bool hasAddress() const { return this->address_ != nullptr;};
        void deleteAddress() { this->address_ = nullptr;};
        inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
        inline BlockVolume& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


        // cacheMode Field Functions 
        bool hasCacheMode() const { return this->cacheMode_ != nullptr;};
        void deleteCacheMode() { this->cacheMode_ = nullptr;};
        inline string getCacheMode() const { DARABONBA_PTR_GET_DEFAULT(cacheMode_, "") };
        inline BlockVolume& setCacheMode(string cacheMode) { DARABONBA_PTR_SET_VALUE(cacheMode_, cacheMode) };


        // chapEnabled Field Functions 
        bool hasChapEnabled() const { return this->chapEnabled_ != nullptr;};
        void deleteChapEnabled() { this->chapEnabled_ = nullptr;};
        inline bool getChapEnabled() const { DARABONBA_PTR_GET_DEFAULT(chapEnabled_, false) };
        inline BlockVolume& setChapEnabled(bool chapEnabled) { DARABONBA_PTR_SET_VALUE(chapEnabled_, chapEnabled) };


        // chapInUser Field Functions 
        bool hasChapInUser() const { return this->chapInUser_ != nullptr;};
        void deleteChapInUser() { this->chapInUser_ = nullptr;};
        inline string getChapInUser() const { DARABONBA_PTR_GET_DEFAULT(chapInUser_, "") };
        inline BlockVolume& setChapInUser(string chapInUser) { DARABONBA_PTR_SET_VALUE(chapInUser_, chapInUser) };


        // chunkSize Field Functions 
        bool hasChunkSize() const { return this->chunkSize_ != nullptr;};
        void deleteChunkSize() { this->chunkSize_ = nullptr;};
        inline int32_t getChunkSize() const { DARABONBA_PTR_GET_DEFAULT(chunkSize_, 0) };
        inline BlockVolume& setChunkSize(int32_t chunkSize) { DARABONBA_PTR_SET_VALUE(chunkSize_, chunkSize) };


        // diskId Field Functions 
        bool hasDiskId() const { return this->diskId_ != nullptr;};
        void deleteDiskId() { this->diskId_ = nullptr;};
        inline string getDiskId() const { DARABONBA_PTR_GET_DEFAULT(diskId_, "") };
        inline BlockVolume& setDiskId(string diskId) { DARABONBA_PTR_SET_VALUE(diskId_, diskId) };


        // diskType Field Functions 
        bool hasDiskType() const { return this->diskType_ != nullptr;};
        void deleteDiskType() { this->diskType_ = nullptr;};
        inline string getDiskType() const { DARABONBA_PTR_GET_DEFAULT(diskType_, "") };
        inline BlockVolume& setDiskType(string diskType) { DARABONBA_PTR_SET_VALUE(diskType_, diskType) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline BlockVolume& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // indexId Field Functions 
        bool hasIndexId() const { return this->indexId_ != nullptr;};
        void deleteIndexId() { this->indexId_ = nullptr;};
        inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
        inline BlockVolume& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


        // localPath Field Functions 
        bool hasLocalPath() const { return this->localPath_ != nullptr;};
        void deleteLocalPath() { this->localPath_ = nullptr;};
        inline string getLocalPath() const { DARABONBA_PTR_GET_DEFAULT(localPath_, "") };
        inline BlockVolume& setLocalPath(string localPath) { DARABONBA_PTR_SET_VALUE(localPath_, localPath) };


        // lunId Field Functions 
        bool hasLunId() const { return this->lunId_ != nullptr;};
        void deleteLunId() { this->lunId_ = nullptr;};
        inline int32_t getLunId() const { DARABONBA_PTR_GET_DEFAULT(lunId_, 0) };
        inline BlockVolume& setLunId(int32_t lunId) { DARABONBA_PTR_SET_VALUE(lunId_, lunId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline BlockVolume& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // ossBucketName Field Functions 
        bool hasOssBucketName() const { return this->ossBucketName_ != nullptr;};
        void deleteOssBucketName() { this->ossBucketName_ = nullptr;};
        inline string getOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(ossBucketName_, "") };
        inline BlockVolume& setOssBucketName(string ossBucketName) { DARABONBA_PTR_SET_VALUE(ossBucketName_, ossBucketName) };


        // ossBucketRegionId Field Functions 
        bool hasOssBucketRegionId() const { return this->ossBucketRegionId_ != nullptr;};
        void deleteOssBucketRegionId() { this->ossBucketRegionId_ = nullptr;};
        inline string getOssBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(ossBucketRegionId_, "") };
        inline BlockVolume& setOssBucketRegionId(string ossBucketRegionId) { DARABONBA_PTR_SET_VALUE(ossBucketRegionId_, ossBucketRegionId) };


        // ossBucketSsl Field Functions 
        bool hasOssBucketSsl() const { return this->ossBucketSsl_ != nullptr;};
        void deleteOssBucketSsl() { this->ossBucketSsl_ = nullptr;};
        inline bool getOssBucketSsl() const { DARABONBA_PTR_GET_DEFAULT(ossBucketSsl_, false) };
        inline BlockVolume& setOssBucketSsl(bool ossBucketSsl) { DARABONBA_PTR_SET_VALUE(ossBucketSsl_, ossBucketSsl) };


        // ossEndpoint Field Functions 
        bool hasOssEndpoint() const { return this->ossEndpoint_ != nullptr;};
        void deleteOssEndpoint() { this->ossEndpoint_ = nullptr;};
        inline string getOssEndpoint() const { DARABONBA_PTR_GET_DEFAULT(ossEndpoint_, "") };
        inline BlockVolume& setOssEndpoint(string ossEndpoint) { DARABONBA_PTR_SET_VALUE(ossEndpoint_, ossEndpoint) };


        // port Field Functions 
        bool hasPort() const { return this->port_ != nullptr;};
        void deletePort() { this->port_ = nullptr;};
        inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
        inline BlockVolume& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


        // protocol Field Functions 
        bool hasProtocol() const { return this->protocol_ != nullptr;};
        void deleteProtocol() { this->protocol_ = nullptr;};
        inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
        inline BlockVolume& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
        inline BlockVolume& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


        // state Field Functions 
        bool hasState() const { return this->state_ != nullptr;};
        void deleteState() { this->state_ = nullptr;};
        inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
        inline BlockVolume& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline BlockVolume& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // target Field Functions 
        bool hasTarget() const { return this->target_ != nullptr;};
        void deleteTarget() { this->target_ = nullptr;};
        inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
        inline BlockVolume& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


        // totalDownload Field Functions 
        bool hasTotalDownload() const { return this->totalDownload_ != nullptr;};
        void deleteTotalDownload() { this->totalDownload_ = nullptr;};
        inline int64_t getTotalDownload() const { DARABONBA_PTR_GET_DEFAULT(totalDownload_, 0L) };
        inline BlockVolume& setTotalDownload(int64_t totalDownload) { DARABONBA_PTR_SET_VALUE(totalDownload_, totalDownload) };


        // totalUpload Field Functions 
        bool hasTotalUpload() const { return this->totalUpload_ != nullptr;};
        void deleteTotalUpload() { this->totalUpload_ = nullptr;};
        inline int64_t getTotalUpload() const { DARABONBA_PTR_GET_DEFAULT(totalUpload_, 0L) };
        inline BlockVolume& setTotalUpload(int64_t totalUpload) { DARABONBA_PTR_SET_VALUE(totalUpload_, totalUpload) };


        // volumeState Field Functions 
        bool hasVolumeState() const { return this->volumeState_ != nullptr;};
        void deleteVolumeState() { this->volumeState_ = nullptr;};
        inline int32_t getVolumeState() const { DARABONBA_PTR_GET_DEFAULT(volumeState_, 0) };
        inline BlockVolume& setVolumeState(int32_t volumeState) { DARABONBA_PTR_SET_VALUE(volumeState_, volumeState) };


      protected:
        shared_ptr<string> address_ {};
        shared_ptr<string> cacheMode_ {};
        shared_ptr<bool> chapEnabled_ {};
        shared_ptr<string> chapInUser_ {};
        shared_ptr<int32_t> chunkSize_ {};
        shared_ptr<string> diskId_ {};
        shared_ptr<string> diskType_ {};
        shared_ptr<bool> enabled_ {};
        shared_ptr<string> indexId_ {};
        shared_ptr<string> localPath_ {};
        shared_ptr<int32_t> lunId_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> ossBucketName_ {};
        shared_ptr<string> ossBucketRegionId_ {};
        shared_ptr<bool> ossBucketSsl_ {};
        shared_ptr<string> ossEndpoint_ {};
        shared_ptr<int32_t> port_ {};
        shared_ptr<string> protocol_ {};
        shared_ptr<int64_t> size_ {};
        shared_ptr<string> state_ {};
        shared_ptr<int32_t> status_ {};
        shared_ptr<string> target_ {};
        shared_ptr<int64_t> totalDownload_ {};
        shared_ptr<int64_t> totalUpload_ {};
        shared_ptr<int32_t> volumeState_ {};
      };

      virtual bool empty() const override { return this->blockVolume_ == nullptr; };
      // blockVolume Field Functions 
      bool hasBlockVolume() const { return this->blockVolume_ != nullptr;};
      void deleteBlockVolume() { this->blockVolume_ = nullptr;};
      inline const vector<BlockVolumes::BlockVolume> & getBlockVolume() const { DARABONBA_PTR_GET_CONST(blockVolume_, vector<BlockVolumes::BlockVolume>) };
      inline vector<BlockVolumes::BlockVolume> getBlockVolume() { DARABONBA_PTR_GET(blockVolume_, vector<BlockVolumes::BlockVolume>) };
      inline BlockVolumes& setBlockVolume(const vector<BlockVolumes::BlockVolume> & blockVolume) { DARABONBA_PTR_SET_VALUE(blockVolume_, blockVolume) };
      inline BlockVolumes& setBlockVolume(vector<BlockVolumes::BlockVolume> && blockVolume) { DARABONBA_PTR_SET_RVALUE(blockVolume_, blockVolume) };


    protected:
      shared_ptr<vector<BlockVolumes::BlockVolume>> blockVolume_ {};
    };

    virtual bool empty() const override { return this->blockVolumes_ == nullptr
        && this->code_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // blockVolumes Field Functions 
    bool hasBlockVolumes() const { return this->blockVolumes_ != nullptr;};
    void deleteBlockVolumes() { this->blockVolumes_ = nullptr;};
    inline const DescribeGatewayBlockVolumesResponseBody::BlockVolumes & getBlockVolumes() const { DARABONBA_PTR_GET_CONST(blockVolumes_, DescribeGatewayBlockVolumesResponseBody::BlockVolumes) };
    inline DescribeGatewayBlockVolumesResponseBody::BlockVolumes getBlockVolumes() { DARABONBA_PTR_GET(blockVolumes_, DescribeGatewayBlockVolumesResponseBody::BlockVolumes) };
    inline DescribeGatewayBlockVolumesResponseBody& setBlockVolumes(const DescribeGatewayBlockVolumesResponseBody::BlockVolumes & blockVolumes) { DARABONBA_PTR_SET_VALUE(blockVolumes_, blockVolumes) };
    inline DescribeGatewayBlockVolumesResponseBody& setBlockVolumes(DescribeGatewayBlockVolumesResponseBody::BlockVolumes && blockVolumes) { DARABONBA_PTR_SET_RVALUE(blockVolumes_, blockVolumes) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeGatewayBlockVolumesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeGatewayBlockVolumesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeGatewayBlockVolumesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeGatewayBlockVolumesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<DescribeGatewayBlockVolumesResponseBody::BlockVolumes> blockVolumes_ {};
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
