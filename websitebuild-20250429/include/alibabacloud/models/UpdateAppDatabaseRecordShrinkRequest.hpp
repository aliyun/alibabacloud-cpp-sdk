// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAPPDATABASERECORDSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAPPDATABASERECORDSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class UpdateAppDatabaseRecordShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAppDatabaseRecordShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Patch, patchShrink_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAppDatabaseRecordShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Patch, patchShrink_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    UpdateAppDatabaseRecordShrinkRequest() = default ;
    UpdateAppDatabaseRecordShrinkRequest(const UpdateAppDatabaseRecordShrinkRequest &) = default ;
    UpdateAppDatabaseRecordShrinkRequest(UpdateAppDatabaseRecordShrinkRequest &&) = default ;
    UpdateAppDatabaseRecordShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAppDatabaseRecordShrinkRequest() = default ;
    UpdateAppDatabaseRecordShrinkRequest& operator=(const UpdateAppDatabaseRecordShrinkRequest &) = default ;
    UpdateAppDatabaseRecordShrinkRequest& operator=(UpdateAppDatabaseRecordShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->expectedRevision_ == nullptr && this->id_ == nullptr && this->patchShrink_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline UpdateAppDatabaseRecordShrinkRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline int64_t getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, 0L) };
    inline UpdateAppDatabaseRecordShrinkRequest& setExpectedRevision(int64_t expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline UpdateAppDatabaseRecordShrinkRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // patchShrink Field Functions 
    bool hasPatchShrink() const { return this->patchShrink_ != nullptr;};
    void deletePatchShrink() { this->patchShrink_ = nullptr;};
    inline string getPatchShrink() const { DARABONBA_PTR_GET_DEFAULT(patchShrink_, "") };
    inline UpdateAppDatabaseRecordShrinkRequest& setPatchShrink(string patchShrink) { DARABONBA_PTR_SET_VALUE(patchShrink_, patchShrink) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline UpdateAppDatabaseRecordShrinkRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the destination site. Specify a site that the current account has permissions to manage and that is initialized with standard CMS.
    shared_ptr<string> bizId_ {};
    // Required when you modify a record with a version number. Use the revision returned when you read the record. If a version conflict occurs, re-read the record first.
    shared_ptr<int64_t> expectedRevision_ {};
    // The UUID of the destination record.
    shared_ptr<string> id_ {};
    // The JSON payload for partially updating the record. The fields must be included in the write whitelist.
    shared_ptr<string> patchShrink_ {};
    // The name of the site content table. Use lowercase letters for the table name. The valid values depend on the operation. For example, products represents products.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
