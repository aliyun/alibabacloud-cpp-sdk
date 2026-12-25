// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATERESTOREJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATERESTOREJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class CreateRestoreJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateRestoreJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Includes, includes_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SnapshotHash, snapshotHash_);
      DARABONBA_PTR_TO_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_TO_JSON(SnapshotVersion, snapshotVersion_);
      DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(Target, target_);
      DARABONBA_PTR_TO_JSON(Uuid, uuid_);
      DARABONBA_PTR_TO_JSON(VaultId, vaultId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateRestoreJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Includes, includes_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SnapshotHash, snapshotHash_);
      DARABONBA_PTR_FROM_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_FROM_JSON(SnapshotVersion, snapshotVersion_);
      DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(Target, target_);
      DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
      DARABONBA_PTR_FROM_JSON(VaultId, vaultId_);
    };
    CreateRestoreJobRequest() = default ;
    CreateRestoreJobRequest(const CreateRestoreJobRequest &) = default ;
    CreateRestoreJobRequest(CreateRestoreJobRequest &&) = default ;
    CreateRestoreJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateRestoreJobRequest() = default ;
    CreateRestoreJobRequest& operator=(const CreateRestoreJobRequest &) = default ;
    CreateRestoreJobRequest& operator=(CreateRestoreJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->includes_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->snapshotHash_ == nullptr && this->snapshotId_ == nullptr && this->snapshotVersion_ == nullptr && this->sourceType_ == nullptr
        && this->target_ == nullptr && this->uuid_ == nullptr && this->vaultId_ == nullptr; };
    // includes Field Functions 
    bool hasIncludes() const { return this->includes_ != nullptr;};
    void deleteIncludes() { this->includes_ = nullptr;};
    inline string getIncludes() const { DARABONBA_PTR_GET_DEFAULT(includes_, "") };
    inline CreateRestoreJobRequest& setIncludes(string includes) { DARABONBA_PTR_SET_VALUE(includes_, includes) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline CreateRestoreJobRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // snapshotHash Field Functions 
    bool hasSnapshotHash() const { return this->snapshotHash_ != nullptr;};
    void deleteSnapshotHash() { this->snapshotHash_ = nullptr;};
    inline string getSnapshotHash() const { DARABONBA_PTR_GET_DEFAULT(snapshotHash_, "") };
    inline CreateRestoreJobRequest& setSnapshotHash(string snapshotHash) { DARABONBA_PTR_SET_VALUE(snapshotHash_, snapshotHash) };


    // snapshotId Field Functions 
    bool hasSnapshotId() const { return this->snapshotId_ != nullptr;};
    void deleteSnapshotId() { this->snapshotId_ = nullptr;};
    inline string getSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(snapshotId_, "") };
    inline CreateRestoreJobRequest& setSnapshotId(string snapshotId) { DARABONBA_PTR_SET_VALUE(snapshotId_, snapshotId) };


    // snapshotVersion Field Functions 
    bool hasSnapshotVersion() const { return this->snapshotVersion_ != nullptr;};
    void deleteSnapshotVersion() { this->snapshotVersion_ = nullptr;};
    inline string getSnapshotVersion() const { DARABONBA_PTR_GET_DEFAULT(snapshotVersion_, "") };
    inline CreateRestoreJobRequest& setSnapshotVersion(string snapshotVersion) { DARABONBA_PTR_SET_VALUE(snapshotVersion_, snapshotVersion) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline CreateRestoreJobRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // target Field Functions 
    bool hasTarget() const { return this->target_ != nullptr;};
    void deleteTarget() { this->target_ = nullptr;};
    inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
    inline CreateRestoreJobRequest& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline CreateRestoreJobRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


    // vaultId Field Functions 
    bool hasVaultId() const { return this->vaultId_ != nullptr;};
    void deleteVaultId() { this->vaultId_ = nullptr;};
    inline string getVaultId() const { DARABONBA_PTR_GET_DEFAULT(vaultId_, "") };
    inline CreateRestoreJobRequest& setVaultId(string vaultId) { DARABONBA_PTR_SET_VALUE(vaultId_, vaultId) };


  protected:
    // The directories included in the recovered files. These directories are specified when the anti-ransomware protection policy is created and are the directories to be protected.
    // 
    // This parameter is required.
    shared_ptr<string> includes_ {};
    // The ID of the member account in the resource directory (Alibaba Cloud account).
    // >You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The hash value of the snapshot.
    // >You can call the [DescribeSnapshots](~~DescribeSnapshots~~) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> snapshotHash_ {};
    // The ID of the snapshot to be restored.
    // >You can call the [DescribeSnapshots](~~DescribeSnapshots~~) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> snapshotId_ {};
    // The restoration version of the server data, which is the backup version.
    // >You can call the [DescribeSnapshots](~~DescribeSnapshots~~) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> snapshotVersion_ {};
    // The type of the data source. Valid values:
    // * **ECS_FILE**: backup snapshots of ECS files
    // * **File**: backup snapshots of local servers
    shared_ptr<string> sourceType_ {};
    // The restoration path.
    // 
    // This parameter is required.
    shared_ptr<string> target_ {};
    // The UUID of the server to be restored.
    // 
    // This parameter is required.
    shared_ptr<string> uuid_ {};
    // The ID of the backup vault for the restoration task.
    // >You can call the [DescribeSnapshots](~~DescribeSnapshots~~) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> vaultId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
