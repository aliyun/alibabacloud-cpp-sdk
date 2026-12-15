// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMASSET_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMASSET_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/CleanRoomAssetColumn.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomAsset : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomAsset& obj) { 
      DARABONBA_PTR_TO_JSON(alias, alias_);
      DARABONBA_PTR_TO_JSON(allColumns, allColumns_);
      DARABONBA_PTR_TO_JSON(assetId, assetId_);
      DARABONBA_PTR_TO_JSON(assetType, assetType_);
      DARABONBA_PTR_TO_JSON(assetVersion, assetVersion_);
      DARABONBA_PTR_TO_JSON(cleanRoomId, cleanRoomId_);
      DARABONBA_PTR_TO_JSON(columns, columns_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(createdBy, createdBy_);
      DARABONBA_PTR_TO_JSON(dataLevel, dataLevel_);
      DARABONBA_PTR_TO_JSON(ownerAlias, ownerAlias_);
      DARABONBA_PTR_TO_JSON(sourceCatalogId, sourceCatalogId_);
      DARABONBA_PTR_TO_JSON(sourceDatabaseName, sourceDatabaseName_);
      DARABONBA_PTR_TO_JSON(sourceTableName, sourceTableName_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(updatedBy, updatedBy_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomAsset& obj) { 
      DARABONBA_PTR_FROM_JSON(alias, alias_);
      DARABONBA_PTR_FROM_JSON(allColumns, allColumns_);
      DARABONBA_PTR_FROM_JSON(assetId, assetId_);
      DARABONBA_PTR_FROM_JSON(assetType, assetType_);
      DARABONBA_PTR_FROM_JSON(assetVersion, assetVersion_);
      DARABONBA_PTR_FROM_JSON(cleanRoomId, cleanRoomId_);
      DARABONBA_PTR_FROM_JSON(columns, columns_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(createdBy, createdBy_);
      DARABONBA_PTR_FROM_JSON(dataLevel, dataLevel_);
      DARABONBA_PTR_FROM_JSON(ownerAlias, ownerAlias_);
      DARABONBA_PTR_FROM_JSON(sourceCatalogId, sourceCatalogId_);
      DARABONBA_PTR_FROM_JSON(sourceDatabaseName, sourceDatabaseName_);
      DARABONBA_PTR_FROM_JSON(sourceTableName, sourceTableName_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(updatedBy, updatedBy_);
    };
    CleanRoomAsset() = default ;
    CleanRoomAsset(const CleanRoomAsset &) = default ;
    CleanRoomAsset(CleanRoomAsset &&) = default ;
    CleanRoomAsset(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomAsset() = default ;
    CleanRoomAsset& operator=(const CleanRoomAsset &) = default ;
    CleanRoomAsset& operator=(CleanRoomAsset &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alias_ == nullptr
        && this->allColumns_ == nullptr && this->assetId_ == nullptr && this->assetType_ == nullptr && this->assetVersion_ == nullptr && this->cleanRoomId_ == nullptr
        && this->columns_ == nullptr && this->createdAt_ == nullptr && this->createdBy_ == nullptr && this->dataLevel_ == nullptr && this->ownerAlias_ == nullptr
        && this->sourceCatalogId_ == nullptr && this->sourceDatabaseName_ == nullptr && this->sourceTableName_ == nullptr && this->status_ == nullptr && this->updatedAt_ == nullptr
        && this->updatedBy_ == nullptr; };
    // alias Field Functions 
    bool hasAlias() const { return this->alias_ != nullptr;};
    void deleteAlias() { this->alias_ = nullptr;};
    inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
    inline CleanRoomAsset& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


    // allColumns Field Functions 
    bool hasAllColumns() const { return this->allColumns_ != nullptr;};
    void deleteAllColumns() { this->allColumns_ = nullptr;};
    inline bool getAllColumns() const { DARABONBA_PTR_GET_DEFAULT(allColumns_, false) };
    inline CleanRoomAsset& setAllColumns(bool allColumns) { DARABONBA_PTR_SET_VALUE(allColumns_, allColumns) };


    // assetId Field Functions 
    bool hasAssetId() const { return this->assetId_ != nullptr;};
    void deleteAssetId() { this->assetId_ = nullptr;};
    inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
    inline CleanRoomAsset& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


    // assetType Field Functions 
    bool hasAssetType() const { return this->assetType_ != nullptr;};
    void deleteAssetType() { this->assetType_ = nullptr;};
    inline string getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, "") };
    inline CleanRoomAsset& setAssetType(string assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


    // assetVersion Field Functions 
    bool hasAssetVersion() const { return this->assetVersion_ != nullptr;};
    void deleteAssetVersion() { this->assetVersion_ = nullptr;};
    inline int32_t getAssetVersion() const { DARABONBA_PTR_GET_DEFAULT(assetVersion_, 0) };
    inline CleanRoomAsset& setAssetVersion(int32_t assetVersion) { DARABONBA_PTR_SET_VALUE(assetVersion_, assetVersion) };


    // cleanRoomId Field Functions 
    bool hasCleanRoomId() const { return this->cleanRoomId_ != nullptr;};
    void deleteCleanRoomId() { this->cleanRoomId_ = nullptr;};
    inline string getCleanRoomId() const { DARABONBA_PTR_GET_DEFAULT(cleanRoomId_, "") };
    inline CleanRoomAsset& setCleanRoomId(string cleanRoomId) { DARABONBA_PTR_SET_VALUE(cleanRoomId_, cleanRoomId) };


    // columns Field Functions 
    bool hasColumns() const { return this->columns_ != nullptr;};
    void deleteColumns() { this->columns_ = nullptr;};
    inline const vector<CleanRoomAssetColumn> & getColumns() const { DARABONBA_PTR_GET_CONST(columns_, vector<CleanRoomAssetColumn>) };
    inline vector<CleanRoomAssetColumn> getColumns() { DARABONBA_PTR_GET(columns_, vector<CleanRoomAssetColumn>) };
    inline CleanRoomAsset& setColumns(const vector<CleanRoomAssetColumn> & columns) { DARABONBA_PTR_SET_VALUE(columns_, columns) };
    inline CleanRoomAsset& setColumns(vector<CleanRoomAssetColumn> && columns) { DARABONBA_PTR_SET_RVALUE(columns_, columns) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline CleanRoomAsset& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // createdBy Field Functions 
    bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
    void deleteCreatedBy() { this->createdBy_ = nullptr;};
    inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
    inline CleanRoomAsset& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


    // dataLevel Field Functions 
    bool hasDataLevel() const { return this->dataLevel_ != nullptr;};
    void deleteDataLevel() { this->dataLevel_ = nullptr;};
    inline string getDataLevel() const { DARABONBA_PTR_GET_DEFAULT(dataLevel_, "") };
    inline CleanRoomAsset& setDataLevel(string dataLevel) { DARABONBA_PTR_SET_VALUE(dataLevel_, dataLevel) };


    // ownerAlias Field Functions 
    bool hasOwnerAlias() const { return this->ownerAlias_ != nullptr;};
    void deleteOwnerAlias() { this->ownerAlias_ = nullptr;};
    inline string getOwnerAlias() const { DARABONBA_PTR_GET_DEFAULT(ownerAlias_, "") };
    inline CleanRoomAsset& setOwnerAlias(string ownerAlias) { DARABONBA_PTR_SET_VALUE(ownerAlias_, ownerAlias) };


    // sourceCatalogId Field Functions 
    bool hasSourceCatalogId() const { return this->sourceCatalogId_ != nullptr;};
    void deleteSourceCatalogId() { this->sourceCatalogId_ = nullptr;};
    inline string getSourceCatalogId() const { DARABONBA_PTR_GET_DEFAULT(sourceCatalogId_, "") };
    inline CleanRoomAsset& setSourceCatalogId(string sourceCatalogId) { DARABONBA_PTR_SET_VALUE(sourceCatalogId_, sourceCatalogId) };


    // sourceDatabaseName Field Functions 
    bool hasSourceDatabaseName() const { return this->sourceDatabaseName_ != nullptr;};
    void deleteSourceDatabaseName() { this->sourceDatabaseName_ = nullptr;};
    inline string getSourceDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(sourceDatabaseName_, "") };
    inline CleanRoomAsset& setSourceDatabaseName(string sourceDatabaseName) { DARABONBA_PTR_SET_VALUE(sourceDatabaseName_, sourceDatabaseName) };


    // sourceTableName Field Functions 
    bool hasSourceTableName() const { return this->sourceTableName_ != nullptr;};
    void deleteSourceTableName() { this->sourceTableName_ = nullptr;};
    inline string getSourceTableName() const { DARABONBA_PTR_GET_DEFAULT(sourceTableName_, "") };
    inline CleanRoomAsset& setSourceTableName(string sourceTableName) { DARABONBA_PTR_SET_VALUE(sourceTableName_, sourceTableName) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CleanRoomAsset& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline CleanRoomAsset& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // updatedBy Field Functions 
    bool hasUpdatedBy() const { return this->updatedBy_ != nullptr;};
    void deleteUpdatedBy() { this->updatedBy_ = nullptr;};
    inline string getUpdatedBy() const { DARABONBA_PTR_GET_DEFAULT(updatedBy_, "") };
    inline CleanRoomAsset& setUpdatedBy(string updatedBy) { DARABONBA_PTR_SET_VALUE(updatedBy_, updatedBy) };


  protected:
    // The alias of the asset in the Clean Room. It must be unique within the same participant and match the regular expression [a-z][a-z0-9_]{0,63}.
    shared_ptr<string> alias_ {};
    // Specifies whether all columns of the source table are authorized. Valid values:
    // - true: All columns are authorized.
    // - false: Only the specified subset of columns is authorized.
    shared_ptr<bool> allColumns_ {};
    // The unique identifier of the asset, generated by the server in the format of crd- followed by a UUID.
    shared_ptr<string> assetId_ {};
    // The object type of the asset. Valid values: TABLE.
    shared_ptr<string> assetType_ {};
    // The version number of the asset visibility scope. It starts from 1 and increments each time the visible columns or the source table schema is changed. You must pass this value as an optimistic lock when modifying the visible columns of the asset.
    shared_ptr<int32_t> assetVersion_ {};
    // The ID of the Clean Room to which the asset belongs.
    shared_ptr<string> cleanRoomId_ {};
    // The list of column names and data types that are authorized to be visible in the Clean Room.
    shared_ptr<vector<CleanRoomAssetColumn>> columns_ {};
    // The time when the asset was registered. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> createdAt_ {};
    // The ARN of the caller principal that registered the asset.
    shared_ptr<string> createdBy_ {};
    // The data level of the asset. Valid values: L1.
    shared_ptr<string> dataLevel_ {};
    // The alias of the participant that registered the asset.
    shared_ptr<string> ownerAlias_ {};
    // The DLF Paimon catalog ID to which the source table belongs. This parameter is returned only to the asset owner and is hidden from other participants.
    shared_ptr<string> sourceCatalogId_ {};
    // The name of the database to which the source table belongs. This parameter is returned only to the asset owner and is hidden from other participants.
    shared_ptr<string> sourceDatabaseName_ {};
    // The name of the source table. This parameter is returned only to the asset owner and is hidden from other participants.
    shared_ptr<string> sourceTableName_ {};
    // The current status of the asset. Valid values: ACTIVE.
    shared_ptr<string> status_ {};
    // The time when the asset was last updated. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> updatedAt_ {};
    // The ARN of the caller principal that last updated the asset.
    shared_ptr<string> updatedBy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
