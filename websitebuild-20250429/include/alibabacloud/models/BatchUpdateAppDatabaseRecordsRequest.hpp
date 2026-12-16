// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHUPDATEAPPDATABASERECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHUPDATEAPPDATABASERECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BatchUpdateAppDatabaseRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchUpdateAppDatabaseRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(ExpectedRevisions, expectedRevisions_);
      DARABONBA_PTR_TO_JSON(Filters, filters_);
      DARABONBA_PTR_TO_JSON(Ids, ids_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_ANY_TO_JSON(Patch, patch_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, BatchUpdateAppDatabaseRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevisions, expectedRevisions_);
      DARABONBA_PTR_FROM_JSON(Filters, filters_);
      DARABONBA_PTR_FROM_JSON(Ids, ids_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_ANY_FROM_JSON(Patch, patch_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    BatchUpdateAppDatabaseRecordsRequest() = default ;
    BatchUpdateAppDatabaseRecordsRequest(const BatchUpdateAppDatabaseRecordsRequest &) = default ;
    BatchUpdateAppDatabaseRecordsRequest(BatchUpdateAppDatabaseRecordsRequest &&) = default ;
    BatchUpdateAppDatabaseRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchUpdateAppDatabaseRecordsRequest() = default ;
    BatchUpdateAppDatabaseRecordsRequest& operator=(const BatchUpdateAppDatabaseRecordsRequest &) = default ;
    BatchUpdateAppDatabaseRecordsRequest& operator=(BatchUpdateAppDatabaseRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->expectedRevisions_ == nullptr && this->filters_ == nullptr && this->ids_ == nullptr && this->limit_ == nullptr && this->patch_ == nullptr
        && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline BatchUpdateAppDatabaseRecordsRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // expectedRevisions Field Functions 
    bool hasExpectedRevisions() const { return this->expectedRevisions_ != nullptr;};
    void deleteExpectedRevisions() { this->expectedRevisions_ = nullptr;};
    inline const map<string, int64_t> & getExpectedRevisions() const { DARABONBA_PTR_GET_CONST(expectedRevisions_, map<string, int64_t>) };
    inline map<string, int64_t> getExpectedRevisions() { DARABONBA_PTR_GET(expectedRevisions_, map<string, int64_t>) };
    inline BatchUpdateAppDatabaseRecordsRequest& setExpectedRevisions(const map<string, int64_t> & expectedRevisions) { DARABONBA_PTR_SET_VALUE(expectedRevisions_, expectedRevisions) };
    inline BatchUpdateAppDatabaseRecordsRequest& setExpectedRevisions(map<string, int64_t> && expectedRevisions) { DARABONBA_PTR_SET_RVALUE(expectedRevisions_, expectedRevisions) };


    // filters Field Functions 
    bool hasFilters() const { return this->filters_ != nullptr;};
    void deleteFilters() { this->filters_ = nullptr;};
    inline const vector<Darabonba::Json> & getFilters() const { DARABONBA_PTR_GET_CONST(filters_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getFilters() { DARABONBA_PTR_GET(filters_, vector<Darabonba::Json>) };
    inline BatchUpdateAppDatabaseRecordsRequest& setFilters(const vector<Darabonba::Json> & filters) { DARABONBA_PTR_SET_VALUE(filters_, filters) };
    inline BatchUpdateAppDatabaseRecordsRequest& setFilters(vector<Darabonba::Json> && filters) { DARABONBA_PTR_SET_RVALUE(filters_, filters) };


    // ids Field Functions 
    bool hasIds() const { return this->ids_ != nullptr;};
    void deleteIds() { this->ids_ = nullptr;};
    inline const vector<string> & getIds() const { DARABONBA_PTR_GET_CONST(ids_, vector<string>) };
    inline vector<string> getIds() { DARABONBA_PTR_GET(ids_, vector<string>) };
    inline BatchUpdateAppDatabaseRecordsRequest& setIds(const vector<string> & ids) { DARABONBA_PTR_SET_VALUE(ids_, ids) };
    inline BatchUpdateAppDatabaseRecordsRequest& setIds(vector<string> && ids) { DARABONBA_PTR_SET_RVALUE(ids_, ids) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline BatchUpdateAppDatabaseRecordsRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // patch Field Functions 
    bool hasPatch() const { return this->patch_ != nullptr;};
    void deletePatch() { this->patch_ = nullptr;};
    inline     const Darabonba::Json & getPatch() const { DARABONBA_GET(patch_) };
    Darabonba::Json & getPatch() { DARABONBA_GET(patch_) };
    inline BatchUpdateAppDatabaseRecordsRequest& setPatch(const Darabonba::Json & patch) { DARABONBA_SET_VALUE(patch_, patch) };
    inline BatchUpdateAppDatabaseRecordsRequest& setPatch(Darabonba::Json && patch) { DARABONBA_SET_RVALUE(patch_, patch) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline BatchUpdateAppDatabaseRecordsRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Specify a site that the current account has permissions to manage and for which standard CMS is initialized.
    shared_ptr<string> bizId_ {};
    // The mapping of record UUIDs to expected version numbers. When updating versioned records by using Ids, you must provide a version for each record.
    shared_ptr<map<string, int64_t>> expectedRevisions_ {};
    // Used only to clear placeholder data. Only one condition is allowed: is_sample equals true. In this case, set is_deleted to true in Patch and omit Ids.
    shared_ptr<vector<Darabonba::Json>> filters_ {};
    // The UUIDs of the records to be updated. This parameter is mutually exclusive with Filters.
    shared_ptr<vector<string>> ids_ {};
    // The maximum number of records to process in this request. The maximum value is 200.
    shared_ptr<int32_t> limit_ {};
    // Contains only the writable columns to be modified. Fields not specified retain their original values.
    Darabonba::Json patch_ {};
    // The name of the site content table in lowercase. The valid values depend on the operation. For example, products indicates commodities.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
