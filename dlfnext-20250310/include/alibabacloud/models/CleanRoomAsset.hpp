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
    // 资产在 Clean Room 内的别名，在同一参与方内唯一，匹配 [a-z][a-z0-9_]{0,63}。
    shared_ptr<string> alias_ {};
    // 是否授权源表全部列（true 表示全部列，false 表示仅授权指定列子集）。
    shared_ptr<bool> allColumns_ {};
    // 资产唯一标识，由服务端生成，格式为 crd- 加 UUID。
    shared_ptr<string> assetId_ {};
    // 资产对象类型，当前取值：TABLE。
    shared_ptr<string> assetType_ {};
    // 资产可见范围版本号，从 1 开始，每次变更可见列或源表 schema 后递增；修改资产可见列时需传入该值作为乐观锁。
    shared_ptr<int32_t> assetVersion_ {};
    // 资产所属 Clean Room 的 ID。
    shared_ptr<string> cleanRoomId_ {};
    // 授权给 Clean Room 可见的列名称与数据类型列表。
    shared_ptr<vector<CleanRoomAssetColumn>> columns_ {};
    // 资产注册时间，Unix 毫秒时间戳。
    shared_ptr<int64_t> createdAt_ {};
    // 注册该资产的调用方主体 ARN。
    shared_ptr<string> createdBy_ {};
    // 资产的数据等级，当前取值：L1。
    shared_ptr<string> dataLevel_ {};
    // 注册该资产的参与方别名。
    shared_ptr<string> ownerAlias_ {};
    // 源表所属 DLF Paimon catalog ID，仅对资产所有方返回，对其他参与方隐藏。
    shared_ptr<string> sourceCatalogId_ {};
    // 源表所属数据库名称，仅对资产所有方返回，对其他参与方隐藏。
    shared_ptr<string> sourceDatabaseName_ {};
    // 源表名称，仅对资产所有方返回，对其他参与方隐藏。
    shared_ptr<string> sourceTableName_ {};
    // 资产当前状态，取值：ACTIVE。
    shared_ptr<string> status_ {};
    // 资产最近一次更新时间，Unix 毫秒时间戳。
    shared_ptr<int64_t> updatedAt_ {};
    // 最近一次更新该资产的调用方主体 ARN。
    shared_ptr<string> updatedBy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
