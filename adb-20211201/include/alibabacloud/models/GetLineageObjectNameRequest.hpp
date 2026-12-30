// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLINEAGEOBJECTNAMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLINEAGEOBJECTNAMEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class GetLineageObjectNameRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLineageObjectNameRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(Column, column_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Schema, schema_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, GetLineageObjectNameRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(Column, column_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Schema, schema_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    GetLineageObjectNameRequest() = default ;
    GetLineageObjectNameRequest(const GetLineageObjectNameRequest &) = default ;
    GetLineageObjectNameRequest(GetLineageObjectNameRequest &&) = default ;
    GetLineageObjectNameRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLineageObjectNameRequest() = default ;
    GetLineageObjectNameRequest& operator=(const GetLineageObjectNameRequest &) = default ;
    GetLineageObjectNameRequest& operator=(GetLineageObjectNameRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->column_ == nullptr && this->DBClusterId_ == nullptr && this->regionId_ == nullptr && this->schema_ == nullptr && this->table_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline GetLineageObjectNameRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // column Field Functions 
    bool hasColumn() const { return this->column_ != nullptr;};
    void deleteColumn() { this->column_ = nullptr;};
    inline string getColumn() const { DARABONBA_PTR_GET_DEFAULT(column_, "") };
    inline GetLineageObjectNameRequest& setColumn(string column) { DARABONBA_PTR_SET_VALUE(column_, column) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline GetLineageObjectNameRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetLineageObjectNameRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetLineageObjectNameRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline GetLineageObjectNameRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The name of the catalog to which the object belongs. Default value: adb.
    shared_ptr<string> catalog_ {};
    // The name of the column. If specified, the physical identifier of the column is queried. If omitted, the physical identifier of the table or view is queried.
    shared_ptr<string> column_ {};
    // The ID of the AnalyticDB for MySQL Data Lakehouse Edition cluster for which you want to query lineage information.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The ID of the region where the target cluster is deployed. You can call the DescribeRegions operation to query supported regions.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The name of the database where the table or view resides.
    // 
    // This parameter is required.
    shared_ptr<string> schema_ {};
    // The name of the table or view.
    // 
    // This parameter is required.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
