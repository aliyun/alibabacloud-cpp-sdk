// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPENSTRUCTDLTABLEINPUT_HPP_
#define ALIBABACLOUD_MODELS_OPENSTRUCTDLTABLEINPUT_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/DLColumn.hpp>
#include <alibabacloud/models/DLStorageDescriptor.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class OpenStructDLTableInput : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OpenStructDLTableInput& obj) { 
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(CreatorId, creatorId_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(LastAccessTime, lastAccessTime_);
      DARABONBA_PTR_TO_JSON(Location, location_);
      DARABONBA_PTR_TO_JSON(ModifierId, modifierId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Owner, owner_);
      DARABONBA_PTR_TO_JSON(OwnerType, ownerType_);
      DARABONBA_PTR_TO_JSON(Parameters, parameters_);
      DARABONBA_PTR_TO_JSON(PartitionKeys, partitionKeys_);
      DARABONBA_PTR_TO_JSON(Retention, retention_);
      DARABONBA_PTR_TO_JSON(StorageDescriptor, storageDescriptor_);
      DARABONBA_PTR_TO_JSON(TableType, tableType_);
      DARABONBA_PTR_TO_JSON(ViewExpandedText, viewExpandedText_);
      DARABONBA_PTR_TO_JSON(ViewOriginalText, viewOriginalText_);
    };
    friend void from_json(const Darabonba::Json& j, OpenStructDLTableInput& obj) { 
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(CreatorId, creatorId_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(LastAccessTime, lastAccessTime_);
      DARABONBA_PTR_FROM_JSON(Location, location_);
      DARABONBA_PTR_FROM_JSON(ModifierId, modifierId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Owner, owner_);
      DARABONBA_PTR_FROM_JSON(OwnerType, ownerType_);
      DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
      DARABONBA_PTR_FROM_JSON(PartitionKeys, partitionKeys_);
      DARABONBA_PTR_FROM_JSON(Retention, retention_);
      DARABONBA_PTR_FROM_JSON(StorageDescriptor, storageDescriptor_);
      DARABONBA_PTR_FROM_JSON(TableType, tableType_);
      DARABONBA_PTR_FROM_JSON(ViewExpandedText, viewExpandedText_);
      DARABONBA_PTR_FROM_JSON(ViewOriginalText, viewOriginalText_);
    };
    OpenStructDLTableInput() = default ;
    OpenStructDLTableInput(const OpenStructDLTableInput &) = default ;
    OpenStructDLTableInput(OpenStructDLTableInput &&) = default ;
    OpenStructDLTableInput(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OpenStructDLTableInput() = default ;
    OpenStructDLTableInput& operator=(const OpenStructDLTableInput &) = default ;
    OpenStructDLTableInput& operator=(OpenStructDLTableInput &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createTime_ == nullptr
        && this->creatorId_ == nullptr && this->description_ == nullptr && this->lastAccessTime_ == nullptr && this->location_ == nullptr && this->modifierId_ == nullptr
        && this->name_ == nullptr && this->owner_ == nullptr && this->ownerType_ == nullptr && this->parameters_ == nullptr && this->partitionKeys_ == nullptr
        && this->retention_ == nullptr && this->storageDescriptor_ == nullptr && this->tableType_ == nullptr && this->viewExpandedText_ == nullptr && this->viewOriginalText_ == nullptr; };
    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline int32_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0) };
    inline OpenStructDLTableInput& setCreateTime(int32_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // creatorId Field Functions 
    bool hasCreatorId() const { return this->creatorId_ != nullptr;};
    void deleteCreatorId() { this->creatorId_ = nullptr;};
    inline int64_t getCreatorId() const { DARABONBA_PTR_GET_DEFAULT(creatorId_, 0L) };
    inline OpenStructDLTableInput& setCreatorId(int64_t creatorId) { DARABONBA_PTR_SET_VALUE(creatorId_, creatorId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline OpenStructDLTableInput& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // lastAccessTime Field Functions 
    bool hasLastAccessTime() const { return this->lastAccessTime_ != nullptr;};
    void deleteLastAccessTime() { this->lastAccessTime_ = nullptr;};
    inline int32_t getLastAccessTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessTime_, 0) };
    inline OpenStructDLTableInput& setLastAccessTime(int32_t lastAccessTime) { DARABONBA_PTR_SET_VALUE(lastAccessTime_, lastAccessTime) };


    // location Field Functions 
    bool hasLocation() const { return this->location_ != nullptr;};
    void deleteLocation() { this->location_ = nullptr;};
    inline string getLocation() const { DARABONBA_PTR_GET_DEFAULT(location_, "") };
    inline OpenStructDLTableInput& setLocation(string location) { DARABONBA_PTR_SET_VALUE(location_, location) };


    // modifierId Field Functions 
    bool hasModifierId() const { return this->modifierId_ != nullptr;};
    void deleteModifierId() { this->modifierId_ = nullptr;};
    inline int64_t getModifierId() const { DARABONBA_PTR_GET_DEFAULT(modifierId_, 0L) };
    inline OpenStructDLTableInput& setModifierId(int64_t modifierId) { DARABONBA_PTR_SET_VALUE(modifierId_, modifierId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline OpenStructDLTableInput& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // owner Field Functions 
    bool hasOwner() const { return this->owner_ != nullptr;};
    void deleteOwner() { this->owner_ = nullptr;};
    inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
    inline OpenStructDLTableInput& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


    // ownerType Field Functions 
    bool hasOwnerType() const { return this->ownerType_ != nullptr;};
    void deleteOwnerType() { this->ownerType_ = nullptr;};
    inline string getOwnerType() const { DARABONBA_PTR_GET_DEFAULT(ownerType_, "") };
    inline OpenStructDLTableInput& setOwnerType(string ownerType) { DARABONBA_PTR_SET_VALUE(ownerType_, ownerType) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const map<string, string> & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, map<string, string>) };
    inline map<string, string> getParameters() { DARABONBA_PTR_GET(parameters_, map<string, string>) };
    inline OpenStructDLTableInput& setParameters(const map<string, string> & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline OpenStructDLTableInput& setParameters(map<string, string> && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


    // partitionKeys Field Functions 
    bool hasPartitionKeys() const { return this->partitionKeys_ != nullptr;};
    void deletePartitionKeys() { this->partitionKeys_ = nullptr;};
    inline const vector<DLColumn> & getPartitionKeys() const { DARABONBA_PTR_GET_CONST(partitionKeys_, vector<DLColumn>) };
    inline vector<DLColumn> getPartitionKeys() { DARABONBA_PTR_GET(partitionKeys_, vector<DLColumn>) };
    inline OpenStructDLTableInput& setPartitionKeys(const vector<DLColumn> & partitionKeys) { DARABONBA_PTR_SET_VALUE(partitionKeys_, partitionKeys) };
    inline OpenStructDLTableInput& setPartitionKeys(vector<DLColumn> && partitionKeys) { DARABONBA_PTR_SET_RVALUE(partitionKeys_, partitionKeys) };


    // retention Field Functions 
    bool hasRetention() const { return this->retention_ != nullptr;};
    void deleteRetention() { this->retention_ = nullptr;};
    inline int32_t getRetention() const { DARABONBA_PTR_GET_DEFAULT(retention_, 0) };
    inline OpenStructDLTableInput& setRetention(int32_t retention) { DARABONBA_PTR_SET_VALUE(retention_, retention) };


    // storageDescriptor Field Functions 
    bool hasStorageDescriptor() const { return this->storageDescriptor_ != nullptr;};
    void deleteStorageDescriptor() { this->storageDescriptor_ = nullptr;};
    inline const DLStorageDescriptor & getStorageDescriptor() const { DARABONBA_PTR_GET_CONST(storageDescriptor_, DLStorageDescriptor) };
    inline DLStorageDescriptor getStorageDescriptor() { DARABONBA_PTR_GET(storageDescriptor_, DLStorageDescriptor) };
    inline OpenStructDLTableInput& setStorageDescriptor(const DLStorageDescriptor & storageDescriptor) { DARABONBA_PTR_SET_VALUE(storageDescriptor_, storageDescriptor) };
    inline OpenStructDLTableInput& setStorageDescriptor(DLStorageDescriptor && storageDescriptor) { DARABONBA_PTR_SET_RVALUE(storageDescriptor_, storageDescriptor) };


    // tableType Field Functions 
    bool hasTableType() const { return this->tableType_ != nullptr;};
    void deleteTableType() { this->tableType_ = nullptr;};
    inline string getTableType() const { DARABONBA_PTR_GET_DEFAULT(tableType_, "") };
    inline OpenStructDLTableInput& setTableType(string tableType) { DARABONBA_PTR_SET_VALUE(tableType_, tableType) };


    // viewExpandedText Field Functions 
    bool hasViewExpandedText() const { return this->viewExpandedText_ != nullptr;};
    void deleteViewExpandedText() { this->viewExpandedText_ = nullptr;};
    inline string getViewExpandedText() const { DARABONBA_PTR_GET_DEFAULT(viewExpandedText_, "") };
    inline OpenStructDLTableInput& setViewExpandedText(string viewExpandedText) { DARABONBA_PTR_SET_VALUE(viewExpandedText_, viewExpandedText) };


    // viewOriginalText Field Functions 
    bool hasViewOriginalText() const { return this->viewOriginalText_ != nullptr;};
    void deleteViewOriginalText() { this->viewOriginalText_ = nullptr;};
    inline string getViewOriginalText() const { DARABONBA_PTR_GET_DEFAULT(viewOriginalText_, "") };
    inline OpenStructDLTableInput& setViewOriginalText(string viewOriginalText) { DARABONBA_PTR_SET_VALUE(viewOriginalText_, viewOriginalText) };


  protected:
    // The time when the table was created.
    shared_ptr<int32_t> createTime_ {};
    // The ID of the user who created the table.
    shared_ptr<int64_t> creatorId_ {};
    // The description of the table.
    shared_ptr<string> description_ {};
    // The time when the table was last accessed.
    shared_ptr<int32_t> lastAccessTime_ {};
    // The storage path of the table.
    shared_ptr<string> location_ {};
    // The user who last modified the table.
    shared_ptr<int64_t> modifierId_ {};
    // The name of the table.
    shared_ptr<string> name_ {};
    // The owner of the table.
    shared_ptr<string> owner_ {};
    // The type of the owner. Valid values: USER, ROLE, and GROUP.
    shared_ptr<string> ownerType_ {};
    // The key-value pair parameters.
    shared_ptr<map<string, string>> parameters_ {};
    // The list of column properties of the table.
    shared_ptr<vector<DLColumn>> partitionKeys_ {};
    // The retention period of the table.
    shared_ptr<int32_t> retention_ {};
    // The storage descriptor, which contains the storage characteristics and format details of the table.
    shared_ptr<DLStorageDescriptor> storageDescriptor_ {};
    // The type of the metadata table, such as MANAGED_TABLE, EXTERNAL_TABLE, VIRTUAL_VIEW, INDEX_TABLE, or MATERIALIZED_VIEW.
    shared_ptr<string> tableType_ {};
    // The expanded text of the view if the table is a view.
    shared_ptr<string> viewExpandedText_ {};
    // The original text of the view if the table is a view.
    shared_ptr<string> viewOriginalText_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
