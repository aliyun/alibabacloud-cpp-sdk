// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMOUTPUTDESTINATION_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMOUTPUTDESTINATION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomOutputDestination : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomOutputDestination& obj) { 
      DARABONBA_PTR_TO_JSON(catalogId, catalogId_);
      DARABONBA_PTR_TO_JSON(catalogName, catalogName_);
      DARABONBA_PTR_TO_JSON(databaseId, databaseId_);
      DARABONBA_PTR_TO_JSON(databaseName, databaseName_);
      DARABONBA_PTR_TO_JSON(destinationType, destinationType_);
      DARABONBA_PTR_TO_JSON(tableFormat, tableFormat_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomOutputDestination& obj) { 
      DARABONBA_PTR_FROM_JSON(catalogId, catalogId_);
      DARABONBA_PTR_FROM_JSON(catalogName, catalogName_);
      DARABONBA_PTR_FROM_JSON(databaseId, databaseId_);
      DARABONBA_PTR_FROM_JSON(databaseName, databaseName_);
      DARABONBA_PTR_FROM_JSON(destinationType, destinationType_);
      DARABONBA_PTR_FROM_JSON(tableFormat, tableFormat_);
    };
    CleanRoomOutputDestination() = default ;
    CleanRoomOutputDestination(const CleanRoomOutputDestination &) = default ;
    CleanRoomOutputDestination(CleanRoomOutputDestination &&) = default ;
    CleanRoomOutputDestination(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomOutputDestination() = default ;
    CleanRoomOutputDestination& operator=(const CleanRoomOutputDestination &) = default ;
    CleanRoomOutputDestination& operator=(CleanRoomOutputDestination &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalogId_ == nullptr
        && this->catalogName_ == nullptr && this->databaseId_ == nullptr && this->databaseName_ == nullptr && this->destinationType_ == nullptr && this->tableFormat_ == nullptr; };
    // catalogId Field Functions 
    bool hasCatalogId() const { return this->catalogId_ != nullptr;};
    void deleteCatalogId() { this->catalogId_ = nullptr;};
    inline string getCatalogId() const { DARABONBA_PTR_GET_DEFAULT(catalogId_, "") };
    inline CleanRoomOutputDestination& setCatalogId(string catalogId) { DARABONBA_PTR_SET_VALUE(catalogId_, catalogId) };


    // catalogName Field Functions 
    bool hasCatalogName() const { return this->catalogName_ != nullptr;};
    void deleteCatalogName() { this->catalogName_ = nullptr;};
    inline string getCatalogName() const { DARABONBA_PTR_GET_DEFAULT(catalogName_, "") };
    inline CleanRoomOutputDestination& setCatalogName(string catalogName) { DARABONBA_PTR_SET_VALUE(catalogName_, catalogName) };


    // databaseId Field Functions 
    bool hasDatabaseId() const { return this->databaseId_ != nullptr;};
    void deleteDatabaseId() { this->databaseId_ = nullptr;};
    inline string getDatabaseId() const { DARABONBA_PTR_GET_DEFAULT(databaseId_, "") };
    inline CleanRoomOutputDestination& setDatabaseId(string databaseId) { DARABONBA_PTR_SET_VALUE(databaseId_, databaseId) };


    // databaseName Field Functions 
    bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
    void deleteDatabaseName() { this->databaseName_ = nullptr;};
    inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
    inline CleanRoomOutputDestination& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


    // destinationType Field Functions 
    bool hasDestinationType() const { return this->destinationType_ != nullptr;};
    void deleteDestinationType() { this->destinationType_ = nullptr;};
    inline string getDestinationType() const { DARABONBA_PTR_GET_DEFAULT(destinationType_, "") };
    inline CleanRoomOutputDestination& setDestinationType(string destinationType) { DARABONBA_PTR_SET_VALUE(destinationType_, destinationType) };


    // tableFormat Field Functions 
    bool hasTableFormat() const { return this->tableFormat_ != nullptr;};
    void deleteTableFormat() { this->tableFormat_ = nullptr;};
    inline string getTableFormat() const { DARABONBA_PTR_GET_DEFAULT(tableFormat_, "") };
    inline CleanRoomOutputDestination& setTableFormat(string tableFormat) { DARABONBA_PTR_SET_VALUE(tableFormat_, tableFormat) };


  protected:
    // The ID of the managed Paimon catalog under the creator\"s account.
    shared_ptr<string> catalogId_ {};
    // The name of the destination Paimon catalog under the creator\"s account.
    shared_ptr<string> catalogName_ {};
    // The ID of the destination Paimon database.
    shared_ptr<string> databaseId_ {};
    // The name of the destination Paimon database, which is located in the creator\"s account and is not the system database.
    shared_ptr<string> databaseName_ {};
    // The output destination type. Valid values: TABLE.
    shared_ptr<string> destinationType_ {};
    // The result table format. The value is fixed to PAIMON.
    shared_ptr<string> tableFormat_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
