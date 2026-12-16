// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHUPDATEAPPDATABASERECORDSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHUPDATEAPPDATABASERECORDSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BatchUpdateAppDatabaseRecordsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchUpdateAppDatabaseRecordsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(ExpectedRevisions, expectedRevisionsShrink_);
      DARABONBA_PTR_TO_JSON(Filters, filtersShrink_);
      DARABONBA_PTR_TO_JSON(Ids, idsShrink_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(Patch, patchShrink_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, BatchUpdateAppDatabaseRecordsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevisions, expectedRevisionsShrink_);
      DARABONBA_PTR_FROM_JSON(Filters, filtersShrink_);
      DARABONBA_PTR_FROM_JSON(Ids, idsShrink_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(Patch, patchShrink_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    BatchUpdateAppDatabaseRecordsShrinkRequest() = default ;
    BatchUpdateAppDatabaseRecordsShrinkRequest(const BatchUpdateAppDatabaseRecordsShrinkRequest &) = default ;
    BatchUpdateAppDatabaseRecordsShrinkRequest(BatchUpdateAppDatabaseRecordsShrinkRequest &&) = default ;
    BatchUpdateAppDatabaseRecordsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchUpdateAppDatabaseRecordsShrinkRequest() = default ;
    BatchUpdateAppDatabaseRecordsShrinkRequest& operator=(const BatchUpdateAppDatabaseRecordsShrinkRequest &) = default ;
    BatchUpdateAppDatabaseRecordsShrinkRequest& operator=(BatchUpdateAppDatabaseRecordsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->expectedRevisionsShrink_ == nullptr && this->filtersShrink_ == nullptr && this->idsShrink_ == nullptr && this->limit_ == nullptr && this->patchShrink_ == nullptr
        && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline BatchUpdateAppDatabaseRecordsShrinkRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // expectedRevisionsShrink Field Functions 
    bool hasExpectedRevisionsShrink() const { return this->expectedRevisionsShrink_ != nullptr;};
    void deleteExpectedRevisionsShrink() { this->expectedRevisionsShrink_ = nullptr;};
    inline string getExpectedRevisionsShrink() const { DARABONBA_PTR_GET_DEFAULT(expectedRevisionsShrink_, "") };
    inline BatchUpdateAppDatabaseRecordsShrinkRequest& setExpectedRevisionsShrink(string expectedRevisionsShrink) { DARABONBA_PTR_SET_VALUE(expectedRevisionsShrink_, expectedRevisionsShrink) };


    // filtersShrink Field Functions 
    bool hasFiltersShrink() const { return this->filtersShrink_ != nullptr;};
    void deleteFiltersShrink() { this->filtersShrink_ = nullptr;};
    inline string getFiltersShrink() const { DARABONBA_PTR_GET_DEFAULT(filtersShrink_, "") };
    inline BatchUpdateAppDatabaseRecordsShrinkRequest& setFiltersShrink(string filtersShrink) { DARABONBA_PTR_SET_VALUE(filtersShrink_, filtersShrink) };


    // idsShrink Field Functions 
    bool hasIdsShrink() const { return this->idsShrink_ != nullptr;};
    void deleteIdsShrink() { this->idsShrink_ = nullptr;};
    inline string getIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(idsShrink_, "") };
    inline BatchUpdateAppDatabaseRecordsShrinkRequest& setIdsShrink(string idsShrink) { DARABONBA_PTR_SET_VALUE(idsShrink_, idsShrink) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline BatchUpdateAppDatabaseRecordsShrinkRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // patchShrink Field Functions 
    bool hasPatchShrink() const { return this->patchShrink_ != nullptr;};
    void deletePatchShrink() { this->patchShrink_ = nullptr;};
    inline string getPatchShrink() const { DARABONBA_PTR_GET_DEFAULT(patchShrink_, "") };
    inline BatchUpdateAppDatabaseRecordsShrinkRequest& setPatchShrink(string patchShrink) { DARABONBA_PTR_SET_VALUE(patchShrink_, patchShrink) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline BatchUpdateAppDatabaseRecordsShrinkRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Specify a site that the current account has permissions to manage and for which standard CMS is initialized.
    shared_ptr<string> bizId_ {};
    // The mapping of record UUIDs to expected version numbers. When updating versioned records by using Ids, you must provide a version for each record.
    shared_ptr<string> expectedRevisionsShrink_ {};
    // Used only to clear placeholder data. Only one condition is allowed: is_sample equals true. In this case, set is_deleted to true in Patch and omit Ids.
    shared_ptr<string> filtersShrink_ {};
    // The UUIDs of the records to be updated. This parameter is mutually exclusive with Filters.
    shared_ptr<string> idsShrink_ {};
    // The maximum number of records to process in this request. The maximum value is 200.
    shared_ptr<int32_t> limit_ {};
    // Contains only the writable columns to be modified. Fields not specified retain their original values.
    shared_ptr<string> patchShrink_ {};
    // The name of the site content table in lowercase. The valid values depend on the operation. For example, products indicates commodities.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
