// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMRUNASSET_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMRUNASSET_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomRunAsset : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomRunAsset& obj) { 
      DARABONBA_PTR_TO_JSON(assetVersion, assetVersion_);
      DARABONBA_PTR_TO_JSON(ref, ref_);
      DARABONBA_PTR_TO_JSON(snapshotId, snapshotId_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomRunAsset& obj) { 
      DARABONBA_PTR_FROM_JSON(assetVersion, assetVersion_);
      DARABONBA_PTR_FROM_JSON(ref, ref_);
      DARABONBA_PTR_FROM_JSON(snapshotId, snapshotId_);
    };
    CleanRoomRunAsset() = default ;
    CleanRoomRunAsset(const CleanRoomRunAsset &) = default ;
    CleanRoomRunAsset(CleanRoomRunAsset &&) = default ;
    CleanRoomRunAsset(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomRunAsset() = default ;
    CleanRoomRunAsset& operator=(const CleanRoomRunAsset &) = default ;
    CleanRoomRunAsset& operator=(CleanRoomRunAsset &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assetVersion_ == nullptr
        && this->ref_ == nullptr && this->snapshotId_ == nullptr; };
    // assetVersion Field Functions 
    bool hasAssetVersion() const { return this->assetVersion_ != nullptr;};
    void deleteAssetVersion() { this->assetVersion_ = nullptr;};
    inline int32_t getAssetVersion() const { DARABONBA_PTR_GET_DEFAULT(assetVersion_, 0) };
    inline CleanRoomRunAsset& setAssetVersion(int32_t assetVersion) { DARABONBA_PTR_SET_VALUE(assetVersion_, assetVersion) };


    // ref Field Functions 
    bool hasRef() const { return this->ref_ != nullptr;};
    void deleteRef() { this->ref_ = nullptr;};
    inline string getRef() const { DARABONBA_PTR_GET_DEFAULT(ref_, "") };
    inline CleanRoomRunAsset& setRef(string ref) { DARABONBA_PTR_SET_VALUE(ref_, ref) };


    // snapshotId Field Functions 
    bool hasSnapshotId() const { return this->snapshotId_ != nullptr;};
    void deleteSnapshotId() { this->snapshotId_ = nullptr;};
    inline int64_t getSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(snapshotId_, 0L) };
    inline CleanRoomRunAsset& setSnapshotId(int64_t snapshotId) { DARABONBA_PTR_SET_VALUE(snapshotId_, snapshotId) };


  protected:
    // The asset version frozen at runtime.
    shared_ptr<int32_t> assetVersion_ {};
    // The asset referenced at runtime, in the format of <participant alias>.<asset alias>.
    shared_ptr<string> ref_ {};
    // The Paimon snapshot ID frozen at runtime.
    shared_ptr<int64_t> snapshotId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
