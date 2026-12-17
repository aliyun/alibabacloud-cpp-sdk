// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEAPPDATABASERECORDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEAPPDATABASERECORDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class DeleteAppDatabaseRecordRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAppDatabaseRecordRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(CheckReferences, checkReferences_);
      DARABONBA_PTR_TO_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAppDatabaseRecordRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(CheckReferences, checkReferences_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    DeleteAppDatabaseRecordRequest() = default ;
    DeleteAppDatabaseRecordRequest(const DeleteAppDatabaseRecordRequest &) = default ;
    DeleteAppDatabaseRecordRequest(DeleteAppDatabaseRecordRequest &&) = default ;
    DeleteAppDatabaseRecordRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAppDatabaseRecordRequest() = default ;
    DeleteAppDatabaseRecordRequest& operator=(const DeleteAppDatabaseRecordRequest &) = default ;
    DeleteAppDatabaseRecordRequest& operator=(DeleteAppDatabaseRecordRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->checkReferences_ == nullptr && this->expectedRevision_ == nullptr && this->id_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline DeleteAppDatabaseRecordRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // checkReferences Field Functions 
    bool hasCheckReferences() const { return this->checkReferences_ != nullptr;};
    void deleteCheckReferences() { this->checkReferences_ = nullptr;};
    inline bool getCheckReferences() const { DARABONBA_PTR_GET_DEFAULT(checkReferences_, false) };
    inline DeleteAppDatabaseRecordRequest& setCheckReferences(bool checkReferences) { DARABONBA_PTR_SET_VALUE(checkReferences_, checkReferences) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline int64_t getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, 0L) };
    inline DeleteAppDatabaseRecordRequest& setExpectedRevision(int64_t expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline DeleteAppDatabaseRecordRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline DeleteAppDatabaseRecordRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Use a site that the current account has permissions to manage and that has been initialized with the standard CMS.
    shared_ptr<string> bizId_ {};
    // Specifies whether to check reference relationships. This parameter must be set to true when you delete categories or single pages.
    shared_ptr<bool> checkReferences_ {};
    // Required when modifying a record that has a version number. Use the revision returned when you read the record. If a version conflict occurs, re-read the record first.
    shared_ptr<int64_t> expectedRevision_ {};
    // The UUID of the target record.
    shared_ptr<string> id_ {};
    // The name of the site content table. Use lowercase table names. The valid values depend on the operation. For example, products represents commodities.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
