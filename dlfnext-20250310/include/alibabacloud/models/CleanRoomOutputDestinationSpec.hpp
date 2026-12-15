// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMOUTPUTDESTINATIONSPEC_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMOUTPUTDESTINATIONSPEC_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomOutputDestinationSpec : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomOutputDestinationSpec& obj) { 
      DARABONBA_PTR_TO_JSON(catalogId, catalogId_);
      DARABONBA_PTR_TO_JSON(databaseName, databaseName_);
      DARABONBA_PTR_TO_JSON(destinationType, destinationType_);
      DARABONBA_PTR_TO_JSON(tableFormat, tableFormat_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomOutputDestinationSpec& obj) { 
      DARABONBA_PTR_FROM_JSON(catalogId, catalogId_);
      DARABONBA_PTR_FROM_JSON(databaseName, databaseName_);
      DARABONBA_PTR_FROM_JSON(destinationType, destinationType_);
      DARABONBA_PTR_FROM_JSON(tableFormat, tableFormat_);
    };
    CleanRoomOutputDestinationSpec() = default ;
    CleanRoomOutputDestinationSpec(const CleanRoomOutputDestinationSpec &) = default ;
    CleanRoomOutputDestinationSpec(CleanRoomOutputDestinationSpec &&) = default ;
    CleanRoomOutputDestinationSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomOutputDestinationSpec() = default ;
    CleanRoomOutputDestinationSpec& operator=(const CleanRoomOutputDestinationSpec &) = default ;
    CleanRoomOutputDestinationSpec& operator=(CleanRoomOutputDestinationSpec &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalogId_ == nullptr
        && this->databaseName_ == nullptr && this->destinationType_ == nullptr && this->tableFormat_ == nullptr; };
    // catalogId Field Functions 
    bool hasCatalogId() const { return this->catalogId_ != nullptr;};
    void deleteCatalogId() { this->catalogId_ = nullptr;};
    inline string getCatalogId() const { DARABONBA_PTR_GET_DEFAULT(catalogId_, "") };
    inline CleanRoomOutputDestinationSpec& setCatalogId(string catalogId) { DARABONBA_PTR_SET_VALUE(catalogId_, catalogId) };


    // databaseName Field Functions 
    bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
    void deleteDatabaseName() { this->databaseName_ = nullptr;};
    inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
    inline CleanRoomOutputDestinationSpec& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


    // destinationType Field Functions 
    bool hasDestinationType() const { return this->destinationType_ != nullptr;};
    void deleteDestinationType() { this->destinationType_ = nullptr;};
    inline string getDestinationType() const { DARABONBA_PTR_GET_DEFAULT(destinationType_, "") };
    inline CleanRoomOutputDestinationSpec& setDestinationType(string destinationType) { DARABONBA_PTR_SET_VALUE(destinationType_, destinationType) };


    // tableFormat Field Functions 
    bool hasTableFormat() const { return this->tableFormat_ != nullptr;};
    void deleteTableFormat() { this->tableFormat_ = nullptr;};
    inline string getTableFormat() const { DARABONBA_PTR_GET_DEFAULT(tableFormat_, "") };
    inline CleanRoomOutputDestinationSpec& setTableFormat(string tableFormat) { DARABONBA_PTR_SET_VALUE(tableFormat_, tableFormat) };


  protected:
    // The ID of the non-shared managed Paimon catalog under the creator account. The ID can be up to 64 characters in length. This parameter is required when destinationType is set to TABLE.
    shared_ptr<string> catalogId_ {};
    // The name of the existing non-system database in the destination Paimon catalog. The name can be up to 128 characters in length. This parameter is required when destinationType is set to TABLE.
    shared_ptr<string> databaseName_ {};
    // The output destination type. Currently, only TABLE is supported.
    // 
    // This parameter is required.
    shared_ptr<string> destinationType_ {};
    // The destination table format. Only PAIMON is supported. Default value: PAIMON.
    shared_ptr<string> tableFormat_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
