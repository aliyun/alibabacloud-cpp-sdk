// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHUPSERTAPPDATABASERECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHUPSERTAPPDATABASERECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BatchUpsertAppDatabaseRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchUpsertAppDatabaseRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(ConflictKey, conflictKey_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(OnExisting, onExisting_);
      DARABONBA_PTR_TO_JSON(Records, records_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, BatchUpsertAppDatabaseRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(ConflictKey, conflictKey_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(OnExisting, onExisting_);
      DARABONBA_PTR_FROM_JSON(Records, records_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    BatchUpsertAppDatabaseRecordsRequest() = default ;
    BatchUpsertAppDatabaseRecordsRequest(const BatchUpsertAppDatabaseRecordsRequest &) = default ;
    BatchUpsertAppDatabaseRecordsRequest(BatchUpsertAppDatabaseRecordsRequest &&) = default ;
    BatchUpsertAppDatabaseRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchUpsertAppDatabaseRecordsRequest() = default ;
    BatchUpsertAppDatabaseRecordsRequest& operator=(const BatchUpsertAppDatabaseRecordsRequest &) = default ;
    BatchUpsertAppDatabaseRecordsRequest& operator=(BatchUpsertAppDatabaseRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->conflictKey_ == nullptr && this->limit_ == nullptr && this->onExisting_ == nullptr && this->records_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline BatchUpsertAppDatabaseRecordsRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // conflictKey Field Functions 
    bool hasConflictKey() const { return this->conflictKey_ != nullptr;};
    void deleteConflictKey() { this->conflictKey_ = nullptr;};
    inline string getConflictKey() const { DARABONBA_PTR_GET_DEFAULT(conflictKey_, "") };
    inline BatchUpsertAppDatabaseRecordsRequest& setConflictKey(string conflictKey) { DARABONBA_PTR_SET_VALUE(conflictKey_, conflictKey) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline BatchUpsertAppDatabaseRecordsRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // onExisting Field Functions 
    bool hasOnExisting() const { return this->onExisting_ != nullptr;};
    void deleteOnExisting() { this->onExisting_ = nullptr;};
    inline string getOnExisting() const { DARABONBA_PTR_GET_DEFAULT(onExisting_, "") };
    inline BatchUpsertAppDatabaseRecordsRequest& setOnExisting(string onExisting) { DARABONBA_PTR_SET_VALUE(onExisting_, onExisting) };


    // records Field Functions 
    bool hasRecords() const { return this->records_ != nullptr;};
    void deleteRecords() { this->records_ = nullptr;};
    inline const vector<Darabonba::Json> & getRecords() const { DARABONBA_PTR_GET_CONST(records_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getRecords() { DARABONBA_PTR_GET(records_, vector<Darabonba::Json>) };
    inline BatchUpsertAppDatabaseRecordsRequest& setRecords(const vector<Darabonba::Json> & records) { DARABONBA_PTR_SET_VALUE(records_, records) };
    inline BatchUpsertAppDatabaseRecordsRequest& setRecords(vector<Darabonba::Json> && records) { DARABONBA_PTR_SET_RVALUE(records_, records) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline BatchUpsertAppDatabaseRecordsRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Specify a site that the current account has permissions to manage and for which the standard CMS is initialized.
    shared_ptr<string> bizId_ {};
    // The key used to determine whether a record already exists. Use external_sync_key for products, articles, cases, blogs, and media, type_slug for categories, and relation_edge for content associations.
    shared_ptr<string> conflictKey_ {};
    // The maximum number of records to process in this request. The maximum value is 200.
    shared_ptr<int32_t> limit_ {};
    // The action to take when an active record is matched. require_revision updates the record based on the version, and skip skips existing versioned records.
    shared_ptr<string> onExisting_ {};
    // Each element represents a record and contains the fields that correspond to the conflict key. To update an existing versioned record that matches the conflict key, specify ExpectedRevision in the element.
    shared_ptr<vector<Darabonba::Json>> records_ {};
    // The name of the site content table. Use lowercase letters for the table name. The valid values depend on the operation. For example, products refers to products.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
