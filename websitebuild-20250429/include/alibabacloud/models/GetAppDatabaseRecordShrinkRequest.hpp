// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPDATABASERECORDSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAPPDATABASERECORDSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GetAppDatabaseRecordShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAppDatabaseRecordShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Include, includeShrink_);
      DARABONBA_PTR_TO_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_TO_JSON(IncludeDeletedChildren, includeDeletedChildren_);
      DARABONBA_PTR_TO_JSON(LookupKey, lookupKeyShrink_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, GetAppDatabaseRecordShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Include, includeShrink_);
      DARABONBA_PTR_FROM_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_FROM_JSON(IncludeDeletedChildren, includeDeletedChildren_);
      DARABONBA_PTR_FROM_JSON(LookupKey, lookupKeyShrink_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    GetAppDatabaseRecordShrinkRequest() = default ;
    GetAppDatabaseRecordShrinkRequest(const GetAppDatabaseRecordShrinkRequest &) = default ;
    GetAppDatabaseRecordShrinkRequest(GetAppDatabaseRecordShrinkRequest &&) = default ;
    GetAppDatabaseRecordShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAppDatabaseRecordShrinkRequest() = default ;
    GetAppDatabaseRecordShrinkRequest& operator=(const GetAppDatabaseRecordShrinkRequest &) = default ;
    GetAppDatabaseRecordShrinkRequest& operator=(GetAppDatabaseRecordShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->id_ == nullptr && this->includeShrink_ == nullptr && this->includeDeleted_ == nullptr && this->includeDeletedChildren_ == nullptr && this->lookupKeyShrink_ == nullptr
        && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline GetAppDatabaseRecordShrinkRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline GetAppDatabaseRecordShrinkRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // includeShrink Field Functions 
    bool hasIncludeShrink() const { return this->includeShrink_ != nullptr;};
    void deleteIncludeShrink() { this->includeShrink_ = nullptr;};
    inline string getIncludeShrink() const { DARABONBA_PTR_GET_DEFAULT(includeShrink_, "") };
    inline GetAppDatabaseRecordShrinkRequest& setIncludeShrink(string includeShrink) { DARABONBA_PTR_SET_VALUE(includeShrink_, includeShrink) };


    // includeDeleted Field Functions 
    bool hasIncludeDeleted() const { return this->includeDeleted_ != nullptr;};
    void deleteIncludeDeleted() { this->includeDeleted_ = nullptr;};
    inline bool getIncludeDeleted() const { DARABONBA_PTR_GET_DEFAULT(includeDeleted_, false) };
    inline GetAppDatabaseRecordShrinkRequest& setIncludeDeleted(bool includeDeleted) { DARABONBA_PTR_SET_VALUE(includeDeleted_, includeDeleted) };


    // includeDeletedChildren Field Functions 
    bool hasIncludeDeletedChildren() const { return this->includeDeletedChildren_ != nullptr;};
    void deleteIncludeDeletedChildren() { this->includeDeletedChildren_ = nullptr;};
    inline bool getIncludeDeletedChildren() const { DARABONBA_PTR_GET_DEFAULT(includeDeletedChildren_, false) };
    inline GetAppDatabaseRecordShrinkRequest& setIncludeDeletedChildren(bool includeDeletedChildren) { DARABONBA_PTR_SET_VALUE(includeDeletedChildren_, includeDeletedChildren) };


    // lookupKeyShrink Field Functions 
    bool hasLookupKeyShrink() const { return this->lookupKeyShrink_ != nullptr;};
    void deleteLookupKeyShrink() { this->lookupKeyShrink_ = nullptr;};
    inline string getLookupKeyShrink() const { DARABONBA_PTR_GET_DEFAULT(lookupKeyShrink_, "") };
    inline GetAppDatabaseRecordShrinkRequest& setLookupKeyShrink(string lookupKeyShrink) { DARABONBA_PTR_SET_VALUE(lookupKeyShrink_, lookupKeyShrink) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline GetAppDatabaseRecordShrinkRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Use a site that the current account has permissions to manage and that has been initialized with the standard CMS.
    shared_ptr<string> bizId_ {};
    // The UUID of the record. If you specify Id, you cannot specify LookupKey at the same time.
    shared_ptr<string> id_ {};
    // The associated data to return at the same time. For products, you can expand product_skus and product_category_links.
    shared_ptr<string> includeShrink_ {};
    // Specifies whether to include soft-deleted primary records. Default value: false.
    shared_ptr<bool> includeDeleted_ {};
    // Specifies whether to include soft-deleted child records when expanding associated data. Default value: false.
    shared_ptr<bool> includeDeletedChildren_ {};
    // Looks up a record by business key. You can query products by Slug or ExternalSyncKey. For categories, you must specify both CategoryType and Slug. You cannot specify this parameter and Id at the same time.
    shared_ptr<string> lookupKeyShrink_ {};
    // The name of the site content table. Use lowercase table names. The valid values depend on the operation. For example, products represents products.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
