// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALTERTABLESTORAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ALTERTABLESTORAGEREQUEST_HPP_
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
  class AlterTableStorageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlterTableStorageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(storageAction, storageAction_);
      DARABONBA_PTR_TO_JSON(storageActionParams, storageActionParams_);
      DARABONBA_PTR_TO_JSON(storageClass, storageClass_);
    };
    friend void from_json(const Darabonba::Json& j, AlterTableStorageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(storageAction, storageAction_);
      DARABONBA_PTR_FROM_JSON(storageActionParams, storageActionParams_);
      DARABONBA_PTR_FROM_JSON(storageClass, storageClass_);
    };
    AlterTableStorageRequest() = default ;
    AlterTableStorageRequest(const AlterTableStorageRequest &) = default ;
    AlterTableStorageRequest(AlterTableStorageRequest &&) = default ;
    AlterTableStorageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlterTableStorageRequest() = default ;
    AlterTableStorageRequest& operator=(const AlterTableStorageRequest &) = default ;
    AlterTableStorageRequest& operator=(AlterTableStorageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->storageAction_ == nullptr
        && this->storageActionParams_ == nullptr && this->storageClass_ == nullptr; };
    // storageAction Field Functions 
    bool hasStorageAction() const { return this->storageAction_ != nullptr;};
    void deleteStorageAction() { this->storageAction_ = nullptr;};
    inline string getStorageAction() const { DARABONBA_PTR_GET_DEFAULT(storageAction_, "") };
    inline AlterTableStorageRequest& setStorageAction(string storageAction) { DARABONBA_PTR_SET_VALUE(storageAction_, storageAction) };


    // storageActionParams Field Functions 
    bool hasStorageActionParams() const { return this->storageActionParams_ != nullptr;};
    void deleteStorageActionParams() { this->storageActionParams_ = nullptr;};
    inline const map<string, string> & getStorageActionParams() const { DARABONBA_PTR_GET_CONST(storageActionParams_, map<string, string>) };
    inline map<string, string> getStorageActionParams() { DARABONBA_PTR_GET(storageActionParams_, map<string, string>) };
    inline AlterTableStorageRequest& setStorageActionParams(const map<string, string> & storageActionParams) { DARABONBA_PTR_SET_VALUE(storageActionParams_, storageActionParams) };
    inline AlterTableStorageRequest& setStorageActionParams(map<string, string> && storageActionParams) { DARABONBA_PTR_SET_RVALUE(storageActionParams_, storageActionParams) };


    // storageClass Field Functions 
    bool hasStorageClass() const { return this->storageClass_ != nullptr;};
    void deleteStorageClass() { this->storageClass_ = nullptr;};
    inline string getStorageClass() const { DARABONBA_PTR_GET_DEFAULT(storageClass_, "") };
    inline AlterTableStorageRequest& setStorageClass(string storageClass) { DARABONBA_PTR_SET_VALUE(storageClass_, storageClass) };


  protected:
    // The storage action to be performed. This parameter is required. Valid values: TO_RESTORE (restores an Archive or Cold Archive table), TO_STANDARD (converts the storage class to Standard), TO_IA (converts the storage class to Infrequent Access), TO_ARCHIVE (converts the storage class to Archive), and TO_COLD_ARCHIVE (converts the storage class to Cold Archive).
    shared_ptr<string> storageAction_ {};
    // The extended parameters for the storage action, specified as key-value pairs. This parameter is optional and applies only when storageAction is set to TO_RESTORE. You can specify the key storage-lifecycle.restore-state.duration-day to set the number of days for which the restored state is retained. Valid values: 1 to 7 for Archive storage and 1 to 365 for Cold Archive storage. Default value: 1. Do not specify this parameter when you perform other storage class conversion actions.
    shared_ptr<map<string, string>> storageActionParams_ {};
    // A reserved field. Do not specify an actual storage class enum value when you call this operation. Leave this parameter empty or set it to NONE. Specify the target operation by using storageAction.
    shared_ptr<string> storageClass_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
