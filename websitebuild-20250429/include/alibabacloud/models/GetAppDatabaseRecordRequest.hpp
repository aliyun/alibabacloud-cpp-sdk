// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPDATABASERECORDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAPPDATABASERECORDREQUEST_HPP_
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
  class GetAppDatabaseRecordRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAppDatabaseRecordRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Include, include_);
      DARABONBA_PTR_TO_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_TO_JSON(IncludeDeletedChildren, includeDeletedChildren_);
      DARABONBA_ANY_TO_JSON(LookupKey, lookupKey_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, GetAppDatabaseRecordRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Include, include_);
      DARABONBA_PTR_FROM_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_FROM_JSON(IncludeDeletedChildren, includeDeletedChildren_);
      DARABONBA_ANY_FROM_JSON(LookupKey, lookupKey_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    GetAppDatabaseRecordRequest() = default ;
    GetAppDatabaseRecordRequest(const GetAppDatabaseRecordRequest &) = default ;
    GetAppDatabaseRecordRequest(GetAppDatabaseRecordRequest &&) = default ;
    GetAppDatabaseRecordRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAppDatabaseRecordRequest() = default ;
    GetAppDatabaseRecordRequest& operator=(const GetAppDatabaseRecordRequest &) = default ;
    GetAppDatabaseRecordRequest& operator=(GetAppDatabaseRecordRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->id_ == nullptr && this->include_ == nullptr && this->includeDeleted_ == nullptr && this->includeDeletedChildren_ == nullptr && this->lookupKey_ == nullptr
        && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline GetAppDatabaseRecordRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline GetAppDatabaseRecordRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // include Field Functions 
    bool hasInclude() const { return this->include_ != nullptr;};
    void deleteInclude() { this->include_ = nullptr;};
    inline const vector<string> & getInclude() const { DARABONBA_PTR_GET_CONST(include_, vector<string>) };
    inline vector<string> getInclude() { DARABONBA_PTR_GET(include_, vector<string>) };
    inline GetAppDatabaseRecordRequest& setInclude(const vector<string> & include) { DARABONBA_PTR_SET_VALUE(include_, include) };
    inline GetAppDatabaseRecordRequest& setInclude(vector<string> && include) { DARABONBA_PTR_SET_RVALUE(include_, include) };


    // includeDeleted Field Functions 
    bool hasIncludeDeleted() const { return this->includeDeleted_ != nullptr;};
    void deleteIncludeDeleted() { this->includeDeleted_ = nullptr;};
    inline bool getIncludeDeleted() const { DARABONBA_PTR_GET_DEFAULT(includeDeleted_, false) };
    inline GetAppDatabaseRecordRequest& setIncludeDeleted(bool includeDeleted) { DARABONBA_PTR_SET_VALUE(includeDeleted_, includeDeleted) };


    // includeDeletedChildren Field Functions 
    bool hasIncludeDeletedChildren() const { return this->includeDeletedChildren_ != nullptr;};
    void deleteIncludeDeletedChildren() { this->includeDeletedChildren_ = nullptr;};
    inline bool getIncludeDeletedChildren() const { DARABONBA_PTR_GET_DEFAULT(includeDeletedChildren_, false) };
    inline GetAppDatabaseRecordRequest& setIncludeDeletedChildren(bool includeDeletedChildren) { DARABONBA_PTR_SET_VALUE(includeDeletedChildren_, includeDeletedChildren) };


    // lookupKey Field Functions 
    bool hasLookupKey() const { return this->lookupKey_ != nullptr;};
    void deleteLookupKey() { this->lookupKey_ = nullptr;};
    inline     const Darabonba::Json & getLookupKey() const { DARABONBA_GET(lookupKey_) };
    Darabonba::Json & getLookupKey() { DARABONBA_GET(lookupKey_) };
    inline GetAppDatabaseRecordRequest& setLookupKey(const Darabonba::Json & lookupKey) { DARABONBA_SET_VALUE(lookupKey_, lookupKey) };
    inline GetAppDatabaseRecordRequest& setLookupKey(Darabonba::Json && lookupKey) { DARABONBA_SET_RVALUE(lookupKey_, lookupKey) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline GetAppDatabaseRecordRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Use a site that the current account has permissions to manage and that has been initialized with the standard CMS.
    shared_ptr<string> bizId_ {};
    // The UUID of the record. If you specify Id, you cannot specify LookupKey at the same time.
    shared_ptr<string> id_ {};
    // The associated data to return at the same time. For products, you can expand product_skus and product_category_links.
    shared_ptr<vector<string>> include_ {};
    // Specifies whether to include soft-deleted primary records. Default value: false.
    shared_ptr<bool> includeDeleted_ {};
    // Specifies whether to include soft-deleted child records when expanding associated data. Default value: false.
    shared_ptr<bool> includeDeletedChildren_ {};
    // Looks up a record by business key. You can query products by Slug or ExternalSyncKey. For categories, you must specify both CategoryType and Slug. You cannot specify this parameter and Id at the same time.
    Darabonba::Json lookupKey_ {};
    // The name of the site content table. Use lowercase table names. The valid values depend on the operation. For example, products represents products.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
