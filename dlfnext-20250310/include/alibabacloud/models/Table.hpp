// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TABLE_HPP_
#define ALIBABACLOUD_MODELS_TABLE_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/IcebergTableMetadata.hpp>
#include <alibabacloud/models/Schema.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class Table : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const Table& obj) { 
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(createdBy, createdBy_);
      DARABONBA_PTR_TO_JSON(icebergTableMetadata, icebergTableMetadata_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(isExternal, isExternal_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(owner, owner_);
      DARABONBA_PTR_TO_JSON(path, path_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(schemaId, schemaId_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(storageAction, storageAction_);
      DARABONBA_PTR_TO_JSON(storageActionParams, storageActionParams_);
      DARABONBA_PTR_TO_JSON(storageActionTimestamp, storageActionTimestamp_);
      DARABONBA_PTR_TO_JSON(storageClass, storageClass_);
      DARABONBA_PTR_TO_JSON(storageRefreshStatus, storageRefreshStatus_);
      DARABONBA_PTR_TO_JSON(type, type_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(updatedBy, updatedBy_);
    };
    friend void from_json(const Darabonba::Json& j, Table& obj) { 
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(createdBy, createdBy_);
      DARABONBA_PTR_FROM_JSON(icebergTableMetadata, icebergTableMetadata_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(isExternal, isExternal_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(owner, owner_);
      DARABONBA_PTR_FROM_JSON(path, path_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(schemaId, schemaId_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(storageAction, storageAction_);
      DARABONBA_PTR_FROM_JSON(storageActionParams, storageActionParams_);
      DARABONBA_PTR_FROM_JSON(storageActionTimestamp, storageActionTimestamp_);
      DARABONBA_PTR_FROM_JSON(storageClass, storageClass_);
      DARABONBA_PTR_FROM_JSON(storageRefreshStatus, storageRefreshStatus_);
      DARABONBA_PTR_FROM_JSON(type, type_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(updatedBy, updatedBy_);
    };
    Table() = default ;
    Table(const Table &) = default ;
    Table(Table &&) = default ;
    Table(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~Table() = default ;
    Table& operator=(const Table &) = default ;
    Table& operator=(Table &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->createdBy_ == nullptr && this->icebergTableMetadata_ == nullptr && this->id_ == nullptr && this->isExternal_ == nullptr && this->name_ == nullptr
        && this->owner_ == nullptr && this->path_ == nullptr && this->schema_ == nullptr && this->schemaId_ == nullptr && this->status_ == nullptr
        && this->storageAction_ == nullptr && this->storageActionParams_ == nullptr && this->storageActionTimestamp_ == nullptr && this->storageClass_ == nullptr && this->storageRefreshStatus_ == nullptr
        && this->type_ == nullptr && this->updatedAt_ == nullptr && this->updatedBy_ == nullptr; };
    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline Table& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // createdBy Field Functions 
    bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
    void deleteCreatedBy() { this->createdBy_ = nullptr;};
    inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
    inline Table& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


    // icebergTableMetadata Field Functions 
    bool hasIcebergTableMetadata() const { return this->icebergTableMetadata_ != nullptr;};
    void deleteIcebergTableMetadata() { this->icebergTableMetadata_ = nullptr;};
    inline const IcebergTableMetadata & getIcebergTableMetadata() const { DARABONBA_PTR_GET_CONST(icebergTableMetadata_, IcebergTableMetadata) };
    inline IcebergTableMetadata getIcebergTableMetadata() { DARABONBA_PTR_GET(icebergTableMetadata_, IcebergTableMetadata) };
    inline Table& setIcebergTableMetadata(const IcebergTableMetadata & icebergTableMetadata) { DARABONBA_PTR_SET_VALUE(icebergTableMetadata_, icebergTableMetadata) };
    inline Table& setIcebergTableMetadata(IcebergTableMetadata && icebergTableMetadata) { DARABONBA_PTR_SET_RVALUE(icebergTableMetadata_, icebergTableMetadata) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline Table& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // isExternal Field Functions 
    bool hasIsExternal() const { return this->isExternal_ != nullptr;};
    void deleteIsExternal() { this->isExternal_ = nullptr;};
    inline bool getIsExternal() const { DARABONBA_PTR_GET_DEFAULT(isExternal_, false) };
    inline Table& setIsExternal(bool isExternal) { DARABONBA_PTR_SET_VALUE(isExternal_, isExternal) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline Table& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // owner Field Functions 
    bool hasOwner() const { return this->owner_ != nullptr;};
    void deleteOwner() { this->owner_ = nullptr;};
    inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
    inline Table& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline Table& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline const Schema & getSchema() const { DARABONBA_PTR_GET_CONST(schema_, Schema) };
    inline Schema getSchema() { DARABONBA_PTR_GET(schema_, Schema) };
    inline Table& setSchema(const Schema & schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };
    inline Table& setSchema(Schema && schema) { DARABONBA_PTR_SET_RVALUE(schema_, schema) };


    // schemaId Field Functions 
    bool hasSchemaId() const { return this->schemaId_ != nullptr;};
    void deleteSchemaId() { this->schemaId_ = nullptr;};
    inline int64_t getSchemaId() const { DARABONBA_PTR_GET_DEFAULT(schemaId_, 0L) };
    inline Table& setSchemaId(int64_t schemaId) { DARABONBA_PTR_SET_VALUE(schemaId_, schemaId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline Table& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // storageAction Field Functions 
    bool hasStorageAction() const { return this->storageAction_ != nullptr;};
    void deleteStorageAction() { this->storageAction_ = nullptr;};
    inline string getStorageAction() const { DARABONBA_PTR_GET_DEFAULT(storageAction_, "") };
    inline Table& setStorageAction(string storageAction) { DARABONBA_PTR_SET_VALUE(storageAction_, storageAction) };


    // storageActionParams Field Functions 
    bool hasStorageActionParams() const { return this->storageActionParams_ != nullptr;};
    void deleteStorageActionParams() { this->storageActionParams_ = nullptr;};
    inline const map<string, string> & getStorageActionParams() const { DARABONBA_PTR_GET_CONST(storageActionParams_, map<string, string>) };
    inline map<string, string> getStorageActionParams() { DARABONBA_PTR_GET(storageActionParams_, map<string, string>) };
    inline Table& setStorageActionParams(const map<string, string> & storageActionParams) { DARABONBA_PTR_SET_VALUE(storageActionParams_, storageActionParams) };
    inline Table& setStorageActionParams(map<string, string> && storageActionParams) { DARABONBA_PTR_SET_RVALUE(storageActionParams_, storageActionParams) };


    // storageActionTimestamp Field Functions 
    bool hasStorageActionTimestamp() const { return this->storageActionTimestamp_ != nullptr;};
    void deleteStorageActionTimestamp() { this->storageActionTimestamp_ = nullptr;};
    inline int64_t getStorageActionTimestamp() const { DARABONBA_PTR_GET_DEFAULT(storageActionTimestamp_, 0L) };
    inline Table& setStorageActionTimestamp(int64_t storageActionTimestamp) { DARABONBA_PTR_SET_VALUE(storageActionTimestamp_, storageActionTimestamp) };


    // storageClass Field Functions 
    bool hasStorageClass() const { return this->storageClass_ != nullptr;};
    void deleteStorageClass() { this->storageClass_ = nullptr;};
    inline string getStorageClass() const { DARABONBA_PTR_GET_DEFAULT(storageClass_, "") };
    inline Table& setStorageClass(string storageClass) { DARABONBA_PTR_SET_VALUE(storageClass_, storageClass) };


    // storageRefreshStatus Field Functions 
    bool hasStorageRefreshStatus() const { return this->storageRefreshStatus_ != nullptr;};
    void deleteStorageRefreshStatus() { this->storageRefreshStatus_ = nullptr;};
    inline string getStorageRefreshStatus() const { DARABONBA_PTR_GET_DEFAULT(storageRefreshStatus_, "") };
    inline Table& setStorageRefreshStatus(string storageRefreshStatus) { DARABONBA_PTR_SET_VALUE(storageRefreshStatus_, storageRefreshStatus) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline Table& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline Table& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // updatedBy Field Functions 
    bool hasUpdatedBy() const { return this->updatedBy_ != nullptr;};
    void deleteUpdatedBy() { this->updatedBy_ = nullptr;};
    inline string getUpdatedBy() const { DARABONBA_PTR_GET_DEFAULT(updatedBy_, "") };
    inline Table& setUpdatedBy(string updatedBy) { DARABONBA_PTR_SET_VALUE(updatedBy_, updatedBy) };


  protected:
    // The creation time.
    shared_ptr<int64_t> createdAt_ {};
    // The creator.
    shared_ptr<string> createdBy_ {};
    // The Iceberg table metadata.
    shared_ptr<IcebergTableMetadata> icebergTableMetadata_ {};
    // The UUID of the table.
    shared_ptr<string> id_ {};
    // Specifies whether the table is an external table.
    shared_ptr<bool> isExternal_ {};
    // The name of the table.
    shared_ptr<string> name_ {};
    // The owner of the table.
    shared_ptr<string> owner_ {};
    // The path of the table.
    shared_ptr<string> path_ {};
    // The table schema information.
    shared_ptr<Schema> schema_ {};
    // The ID of the table schema information.
    shared_ptr<int64_t> schemaId_ {};
    // The table status. A value of active indicates that the table is normal. A value of retained indicates that the table is soft-deleted but still retained in the recycle bin. A value of releasing indicates that the table is about to be permanently purged.
    shared_ptr<string> status_ {};
    // The storage class transition status.
    shared_ptr<string> storageAction_ {};
    // The parameters for the storage action.
    shared_ptr<map<string, string>> storageActionParams_ {};
    // The time of the storage class transition.
    shared_ptr<int64_t> storageActionTimestamp_ {};
    // The storage class.
    shared_ptr<string> storageClass_ {};
    // The refresh status of the storage class.
    shared_ptr<string> storageRefreshStatus_ {};
    // The type.
    shared_ptr<string> type_ {};
    // The update time.
    shared_ptr<int64_t> updatedAt_ {};
    // The updater.
    shared_ptr<string> updatedBy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
