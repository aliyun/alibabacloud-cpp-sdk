// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GYMASSET_HPP_
#define ALIBABACLOUD_MODELS_GYMASSET_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GymAsset : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GymAsset& obj) { 
      DARABONBA_PTR_TO_JSON(assetId, assetId_);
      DARABONBA_PTR_TO_JSON(available, available_);
      DARABONBA_PTR_TO_JSON(byteSize, byteSize_);
      DARABONBA_PTR_TO_JSON(canPreview, canPreview_);
      DARABONBA_PTR_TO_JSON(content, content_);
      DARABONBA_PTR_TO_JSON(digest, digest_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(reason, reason_);
      DARABONBA_PTR_TO_JSON(relativePath, relativePath_);
      DARABONBA_PTR_TO_JSON(selectable, selectable_);
      DARABONBA_PTR_TO_JSON(targetId, targetId_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, GymAsset& obj) { 
      DARABONBA_PTR_FROM_JSON(assetId, assetId_);
      DARABONBA_PTR_FROM_JSON(available, available_);
      DARABONBA_PTR_FROM_JSON(byteSize, byteSize_);
      DARABONBA_PTR_FROM_JSON(canPreview, canPreview_);
      DARABONBA_PTR_FROM_JSON(content, content_);
      DARABONBA_PTR_FROM_JSON(digest, digest_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(reason, reason_);
      DARABONBA_PTR_FROM_JSON(relativePath, relativePath_);
      DARABONBA_PTR_FROM_JSON(selectable, selectable_);
      DARABONBA_PTR_FROM_JSON(targetId, targetId_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    GymAsset() = default ;
    GymAsset(const GymAsset &) = default ;
    GymAsset(GymAsset &&) = default ;
    GymAsset(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GymAsset() = default ;
    GymAsset& operator=(const GymAsset &) = default ;
    GymAsset& operator=(GymAsset &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assetId_ == nullptr
        && this->available_ == nullptr && this->byteSize_ == nullptr && this->canPreview_ == nullptr && this->content_ == nullptr && this->digest_ == nullptr
        && this->name_ == nullptr && this->reason_ == nullptr && this->relativePath_ == nullptr && this->selectable_ == nullptr && this->targetId_ == nullptr
        && this->version_ == nullptr; };
    // assetId Field Functions 
    bool hasAssetId() const { return this->assetId_ != nullptr;};
    void deleteAssetId() { this->assetId_ = nullptr;};
    inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
    inline GymAsset& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


    // available Field Functions 
    bool hasAvailable() const { return this->available_ != nullptr;};
    void deleteAvailable() { this->available_ = nullptr;};
    inline bool getAvailable() const { DARABONBA_PTR_GET_DEFAULT(available_, false) };
    inline GymAsset& setAvailable(bool available) { DARABONBA_PTR_SET_VALUE(available_, available) };


    // byteSize Field Functions 
    bool hasByteSize() const { return this->byteSize_ != nullptr;};
    void deleteByteSize() { this->byteSize_ = nullptr;};
    inline int64_t getByteSize() const { DARABONBA_PTR_GET_DEFAULT(byteSize_, 0L) };
    inline GymAsset& setByteSize(int64_t byteSize) { DARABONBA_PTR_SET_VALUE(byteSize_, byteSize) };


    // canPreview Field Functions 
    bool hasCanPreview() const { return this->canPreview_ != nullptr;};
    void deleteCanPreview() { this->canPreview_ = nullptr;};
    inline bool getCanPreview() const { DARABONBA_PTR_GET_DEFAULT(canPreview_, false) };
    inline GymAsset& setCanPreview(bool canPreview) { DARABONBA_PTR_SET_VALUE(canPreview_, canPreview) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline GymAsset& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // digest Field Functions 
    bool hasDigest() const { return this->digest_ != nullptr;};
    void deleteDigest() { this->digest_ = nullptr;};
    inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
    inline GymAsset& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GymAsset& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline GymAsset& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // relativePath Field Functions 
    bool hasRelativePath() const { return this->relativePath_ != nullptr;};
    void deleteRelativePath() { this->relativePath_ = nullptr;};
    inline string getRelativePath() const { DARABONBA_PTR_GET_DEFAULT(relativePath_, "") };
    inline GymAsset& setRelativePath(string relativePath) { DARABONBA_PTR_SET_VALUE(relativePath_, relativePath) };


    // selectable Field Functions 
    bool hasSelectable() const { return this->selectable_ != nullptr;};
    void deleteSelectable() { this->selectable_ = nullptr;};
    inline bool getSelectable() const { DARABONBA_PTR_GET_DEFAULT(selectable_, false) };
    inline GymAsset& setSelectable(bool selectable) { DARABONBA_PTR_SET_VALUE(selectable_, selectable) };


    // targetId Field Functions 
    bool hasTargetId() const { return this->targetId_ != nullptr;};
    void deleteTargetId() { this->targetId_ = nullptr;};
    inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
    inline GymAsset& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline GymAsset& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The asset ID in the snapshot.
    shared_ptr<string> assetId_ {};
    // Indicates whether the asset is available.
    shared_ptr<bool> available_ {};
    // The size of the asset, in bytes.
    shared_ptr<int64_t> byteSize_ {};
    // Indicates whether the asset content can be previewed in the current response.
    shared_ptr<bool> canPreview_ {};
    // The snapshot content, which is omitted when preview is unavailable or the return budget is exceeded.
    shared_ptr<string> content_ {};
    // The SHA-256 digest of the asset content.
    shared_ptr<string> digest_ {};
    // The asset name.
    shared_ptr<string> name_ {};
    // The reason why the asset cannot be selected.
    shared_ptr<string> reason_ {};
    // The relative path of the asset in the snapshot.
    shared_ptr<string> relativePath_ {};
    // Indicates whether the asset can be selected as an optimization target.
    shared_ptr<bool> selectable_ {};
    // The optimization target identifier, preferring the asset relative path.
    shared_ptr<string> targetId_ {};
    // The skill version, applicable only to skill assets.
    shared_ptr<string> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
