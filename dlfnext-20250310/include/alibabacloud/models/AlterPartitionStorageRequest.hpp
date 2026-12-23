// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALTERPARTITIONSTORAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ALTERPARTITIONSTORAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class AlterPartitionStorageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlterPartitionStorageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(partitionName, partitionName_);
      DARABONBA_PTR_TO_JSON(storageAction, storageAction_);
      DARABONBA_PTR_TO_JSON(storageActionParams, storageActionParams_);
      DARABONBA_PTR_TO_JSON(storageClass, storageClass_);
    };
    friend void from_json(const Darabonba::Json& j, AlterPartitionStorageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(partitionName, partitionName_);
      DARABONBA_PTR_FROM_JSON(storageAction, storageAction_);
      DARABONBA_PTR_FROM_JSON(storageActionParams, storageActionParams_);
      DARABONBA_PTR_FROM_JSON(storageClass, storageClass_);
    };
    AlterPartitionStorageRequest() = default ;
    AlterPartitionStorageRequest(const AlterPartitionStorageRequest &) = default ;
    AlterPartitionStorageRequest(AlterPartitionStorageRequest &&) = default ;
    AlterPartitionStorageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlterPartitionStorageRequest() = default ;
    AlterPartitionStorageRequest& operator=(const AlterPartitionStorageRequest &) = default ;
    AlterPartitionStorageRequest& operator=(AlterPartitionStorageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->partitionName_ == nullptr
        && this->storageAction_ == nullptr && this->storageActionParams_ == nullptr && this->storageClass_ == nullptr; };
    // partitionName Field Functions 
    bool hasPartitionName() const { return this->partitionName_ != nullptr;};
    void deletePartitionName() { this->partitionName_ = nullptr;};
    inline string getPartitionName() const { DARABONBA_PTR_GET_DEFAULT(partitionName_, "") };
    inline AlterPartitionStorageRequest& setPartitionName(string partitionName) { DARABONBA_PTR_SET_VALUE(partitionName_, partitionName) };


    // storageAction Field Functions 
    bool hasStorageAction() const { return this->storageAction_ != nullptr;};
    void deleteStorageAction() { this->storageAction_ = nullptr;};
    inline string getStorageAction() const { DARABONBA_PTR_GET_DEFAULT(storageAction_, "") };
    inline AlterPartitionStorageRequest& setStorageAction(string storageAction) { DARABONBA_PTR_SET_VALUE(storageAction_, storageAction) };


    // storageActionParams Field Functions 
    bool hasStorageActionParams() const { return this->storageActionParams_ != nullptr;};
    void deleteStorageActionParams() { this->storageActionParams_ = nullptr;};
    inline const map<string, string> & getStorageActionParams() const { DARABONBA_PTR_GET_CONST(storageActionParams_, map<string, string>) };
    inline map<string, string> getStorageActionParams() { DARABONBA_PTR_GET(storageActionParams_, map<string, string>) };
    inline AlterPartitionStorageRequest& setStorageActionParams(const map<string, string> & storageActionParams) { DARABONBA_PTR_SET_VALUE(storageActionParams_, storageActionParams) };
    inline AlterPartitionStorageRequest& setStorageActionParams(map<string, string> && storageActionParams) { DARABONBA_PTR_SET_RVALUE(storageActionParams_, storageActionParams) };


    // storageClass Field Functions 
    bool hasStorageClass() const { return this->storageClass_ != nullptr;};
    void deleteStorageClass() { this->storageClass_ = nullptr;};
    inline string getStorageClass() const { DARABONBA_PTR_GET_DEFAULT(storageClass_, "") };
    inline AlterPartitionStorageRequest& setStorageClass(string storageClass) { DARABONBA_PTR_SET_VALUE(storageClass_, storageClass) };


  protected:
    // The name of the target partition. This parameter is required. Concatenate the partition keys in the order of the table partition keys in the key=value format, and separate multi-level partitions with a forward slash (/).
    shared_ptr<string> partitionName_ {};
    // The storage action to be executed. This parameter is required. Valid values:
    // - TO_RESTORE: Restores an archive or cold archive partition.
    // - TO_STANDARD: Transitions the partition to standard storage.
    // - TO_IA: Transitions the partition to Infrequent Access storage.
    // - TO_ARCHIVE: Transitions the partition to archive storage.
    // - TO_COLD_ARCHIVE: Transitions the partition to cold archive storage.
    shared_ptr<string> storageAction_ {};
    // The extended parameters for the storage action in key-value pairs. Only when storageAction is set to TO_RESTORE, you can optionally pass the key storage-lifecycle.restore-state.duration-day to specify the restore duration in days. Archive storage supports 1 to 7 days, and cold archive storage supports 1 to 365 days. The default value is 1 if this parameter is not specified. Do not pass this parameter when executing other storage class transition actions.
    shared_ptr<map<string, string>> storageActionParams_ {};
    // A reserved field. Do not pass an actual storage class enumeration when calling this operation. Leave it empty or pass NONE. Specify the target operation uniformly through storageAction.
    shared_ptr<string> storageClass_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
