// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMOUTPUTDELIVERY_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMOUTPUTDELIVERY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomOutputDelivery : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomOutputDelivery& obj) { 
      DARABONBA_PTR_TO_JSON(catalogId, catalogId_);
      DARABONBA_PTR_TO_JSON(databaseName, databaseName_);
      DARABONBA_PTR_TO_JSON(destinationType, destinationType_);
      DARABONBA_PTR_TO_JSON(tableFormat, tableFormat_);
      DARABONBA_PTR_TO_JSON(tableId, tableId_);
      DARABONBA_PTR_TO_JSON(tableName, tableName_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomOutputDelivery& obj) { 
      DARABONBA_PTR_FROM_JSON(catalogId, catalogId_);
      DARABONBA_PTR_FROM_JSON(databaseName, databaseName_);
      DARABONBA_PTR_FROM_JSON(destinationType, destinationType_);
      DARABONBA_PTR_FROM_JSON(tableFormat, tableFormat_);
      DARABONBA_PTR_FROM_JSON(tableId, tableId_);
      DARABONBA_PTR_FROM_JSON(tableName, tableName_);
    };
    CleanRoomOutputDelivery() = default ;
    CleanRoomOutputDelivery(const CleanRoomOutputDelivery &) = default ;
    CleanRoomOutputDelivery(CleanRoomOutputDelivery &&) = default ;
    CleanRoomOutputDelivery(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomOutputDelivery() = default ;
    CleanRoomOutputDelivery& operator=(const CleanRoomOutputDelivery &) = default ;
    CleanRoomOutputDelivery& operator=(CleanRoomOutputDelivery &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalogId_ == nullptr
        && this->databaseName_ == nullptr && this->destinationType_ == nullptr && this->tableFormat_ == nullptr && this->tableId_ == nullptr && this->tableName_ == nullptr; };
    // catalogId Field Functions 
    bool hasCatalogId() const { return this->catalogId_ != nullptr;};
    void deleteCatalogId() { this->catalogId_ = nullptr;};
    inline string getCatalogId() const { DARABONBA_PTR_GET_DEFAULT(catalogId_, "") };
    inline CleanRoomOutputDelivery& setCatalogId(string catalogId) { DARABONBA_PTR_SET_VALUE(catalogId_, catalogId) };


    // databaseName Field Functions 
    bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
    void deleteDatabaseName() { this->databaseName_ = nullptr;};
    inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
    inline CleanRoomOutputDelivery& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


    // destinationType Field Functions 
    bool hasDestinationType() const { return this->destinationType_ != nullptr;};
    void deleteDestinationType() { this->destinationType_ = nullptr;};
    inline string getDestinationType() const { DARABONBA_PTR_GET_DEFAULT(destinationType_, "") };
    inline CleanRoomOutputDelivery& setDestinationType(string destinationType) { DARABONBA_PTR_SET_VALUE(destinationType_, destinationType) };


    // tableFormat Field Functions 
    bool hasTableFormat() const { return this->tableFormat_ != nullptr;};
    void deleteTableFormat() { this->tableFormat_ = nullptr;};
    inline string getTableFormat() const { DARABONBA_PTR_GET_DEFAULT(tableFormat_, "") };
    inline CleanRoomOutputDelivery& setTableFormat(string tableFormat) { DARABONBA_PTR_SET_VALUE(tableFormat_, tableFormat) };


    // tableId Field Functions 
    bool hasTableId() const { return this->tableId_ != nullptr;};
    void deleteTableId() { this->tableId_ = nullptr;};
    inline string getTableId() const { DARABONBA_PTR_GET_DEFAULT(tableId_, "") };
    inline CleanRoomOutputDelivery& setTableId(string tableId) { DARABONBA_PTR_SET_VALUE(tableId_, tableId) };


    // tableName Field Functions 
    bool hasTableName() const { return this->tableName_ != nullptr;};
    void deleteTableName() { this->tableName_ = nullptr;};
    inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
    inline CleanRoomOutputDelivery& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


  protected:
    // The ID of the creator\"s DLF Paimon catalog where the result table resides.
    shared_ptr<string> catalogId_ {};
    // The name of the database where the result table resides.
    shared_ptr<string> databaseName_ {};
    // The destination type for result delivery. Valid values: TABLE.
    shared_ptr<string> destinationType_ {};
    // The table format of the delivered result table. The value is fixed to PAIMON.
    shared_ptr<string> tableFormat_ {};
    // The table ID of the published result table in DLF.
    shared_ptr<string> tableId_ {};
    // The name of the actual result table created, which is generated by appending the current run ID to the logical output table name.
    shared_ptr<string> tableName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
