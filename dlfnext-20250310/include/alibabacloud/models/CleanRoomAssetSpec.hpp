// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMASSETSPEC_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMASSETSPEC_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomAssetSpec : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomAssetSpec& obj) { 
      DARABONBA_PTR_TO_JSON(alias, alias_);
      DARABONBA_PTR_TO_JSON(allColumns, allColumns_);
      DARABONBA_PTR_TO_JSON(assetType, assetType_);
      DARABONBA_PTR_TO_JSON(catalogId, catalogId_);
      DARABONBA_PTR_TO_JSON(columns, columns_);
      DARABONBA_PTR_TO_JSON(dataLevel, dataLevel_);
      DARABONBA_PTR_TO_JSON(databaseName, databaseName_);
      DARABONBA_PTR_TO_JSON(tableName, tableName_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomAssetSpec& obj) { 
      DARABONBA_PTR_FROM_JSON(alias, alias_);
      DARABONBA_PTR_FROM_JSON(allColumns, allColumns_);
      DARABONBA_PTR_FROM_JSON(assetType, assetType_);
      DARABONBA_PTR_FROM_JSON(catalogId, catalogId_);
      DARABONBA_PTR_FROM_JSON(columns, columns_);
      DARABONBA_PTR_FROM_JSON(dataLevel, dataLevel_);
      DARABONBA_PTR_FROM_JSON(databaseName, databaseName_);
      DARABONBA_PTR_FROM_JSON(tableName, tableName_);
    };
    CleanRoomAssetSpec() = default ;
    CleanRoomAssetSpec(const CleanRoomAssetSpec &) = default ;
    CleanRoomAssetSpec(CleanRoomAssetSpec &&) = default ;
    CleanRoomAssetSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomAssetSpec() = default ;
    CleanRoomAssetSpec& operator=(const CleanRoomAssetSpec &) = default ;
    CleanRoomAssetSpec& operator=(CleanRoomAssetSpec &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alias_ == nullptr
        && this->allColumns_ == nullptr && this->assetType_ == nullptr && this->catalogId_ == nullptr && this->columns_ == nullptr && this->dataLevel_ == nullptr
        && this->databaseName_ == nullptr && this->tableName_ == nullptr; };
    // alias Field Functions 
    bool hasAlias() const { return this->alias_ != nullptr;};
    void deleteAlias() { this->alias_ = nullptr;};
    inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
    inline CleanRoomAssetSpec& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


    // allColumns Field Functions 
    bool hasAllColumns() const { return this->allColumns_ != nullptr;};
    void deleteAllColumns() { this->allColumns_ = nullptr;};
    inline bool getAllColumns() const { DARABONBA_PTR_GET_DEFAULT(allColumns_, false) };
    inline CleanRoomAssetSpec& setAllColumns(bool allColumns) { DARABONBA_PTR_SET_VALUE(allColumns_, allColumns) };


    // assetType Field Functions 
    bool hasAssetType() const { return this->assetType_ != nullptr;};
    void deleteAssetType() { this->assetType_ = nullptr;};
    inline string getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, "") };
    inline CleanRoomAssetSpec& setAssetType(string assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


    // catalogId Field Functions 
    bool hasCatalogId() const { return this->catalogId_ != nullptr;};
    void deleteCatalogId() { this->catalogId_ = nullptr;};
    inline string getCatalogId() const { DARABONBA_PTR_GET_DEFAULT(catalogId_, "") };
    inline CleanRoomAssetSpec& setCatalogId(string catalogId) { DARABONBA_PTR_SET_VALUE(catalogId_, catalogId) };


    // columns Field Functions 
    bool hasColumns() const { return this->columns_ != nullptr;};
    void deleteColumns() { this->columns_ = nullptr;};
    inline const vector<string> & getColumns() const { DARABONBA_PTR_GET_CONST(columns_, vector<string>) };
    inline vector<string> getColumns() { DARABONBA_PTR_GET(columns_, vector<string>) };
    inline CleanRoomAssetSpec& setColumns(const vector<string> & columns) { DARABONBA_PTR_SET_VALUE(columns_, columns) };
    inline CleanRoomAssetSpec& setColumns(vector<string> && columns) { DARABONBA_PTR_SET_RVALUE(columns_, columns) };


    // dataLevel Field Functions 
    bool hasDataLevel() const { return this->dataLevel_ != nullptr;};
    void deleteDataLevel() { this->dataLevel_ = nullptr;};
    inline string getDataLevel() const { DARABONBA_PTR_GET_DEFAULT(dataLevel_, "") };
    inline CleanRoomAssetSpec& setDataLevel(string dataLevel) { DARABONBA_PTR_SET_VALUE(dataLevel_, dataLevel) };


    // databaseName Field Functions 
    bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
    void deleteDatabaseName() { this->databaseName_ = nullptr;};
    inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
    inline CleanRoomAssetSpec& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


    // tableName Field Functions 
    bool hasTableName() const { return this->tableName_ != nullptr;};
    void deleteTableName() { this->tableName_ = nullptr;};
    inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
    inline CleanRoomAssetSpec& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


  protected:
    // 资产在 Clean Room 内的别名，在同一参与方内唯一，匹配 [a-z][a-z0-9_]{0,63}。
    // 
    // This parameter is required.
    shared_ptr<string> alias_ {};
    // 显式指定是否授权源表全部列（true 表示全部列且 columns 必须为空；false 表示仅授权 columns 指定的列）。
    shared_ptr<bool> allColumns_ {};
    // 要注册的资产对象类型，当前仅支持 TABLE。
    // 
    // This parameter is required.
    shared_ptr<string> assetType_ {};
    // 源表所在的 DLF Paimon catalog ID，必须属于调用方账号且处于 RUNNING 状态的非共享 Paimon catalog。
    // 
    // This parameter is required.
    shared_ptr<string> catalogId_ {};
    // 授权给 Clean Room 可见的列名子集。传入 allColumns=true 时必须省略或为空；传入 allColumns=false 时必须非空；省略 allColumns 且省略 columns 时默认授权全部列。
    shared_ptr<vector<string>> columns_ {};
    // 资产的数据等级，当前仅支持 L1。
    // 
    // This parameter is required.
    shared_ptr<string> dataLevel_ {};
    // 源表所在的数据库名称。
    // 
    // This parameter is required.
    shared_ptr<string> databaseName_ {};
    // 源托管 Paimon 表名称（不支持外表、分支表、SSE-KMS 加密表及含 BLOB 列的表；调用方须具备该表的 SELECT 权限）。
    // 
    // This parameter is required.
    shared_ptr<string> tableName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
