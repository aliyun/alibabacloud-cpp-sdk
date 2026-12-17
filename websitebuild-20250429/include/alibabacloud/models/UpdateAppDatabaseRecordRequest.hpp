// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAPPDATABASERECORDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAPPDATABASERECORDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class UpdateAppDatabaseRecordRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAppDatabaseRecordRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_ANY_TO_JSON(Patch, patch_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAppDatabaseRecordRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_ANY_FROM_JSON(Patch, patch_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    UpdateAppDatabaseRecordRequest() = default ;
    UpdateAppDatabaseRecordRequest(const UpdateAppDatabaseRecordRequest &) = default ;
    UpdateAppDatabaseRecordRequest(UpdateAppDatabaseRecordRequest &&) = default ;
    UpdateAppDatabaseRecordRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAppDatabaseRecordRequest() = default ;
    UpdateAppDatabaseRecordRequest& operator=(const UpdateAppDatabaseRecordRequest &) = default ;
    UpdateAppDatabaseRecordRequest& operator=(UpdateAppDatabaseRecordRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->expectedRevision_ == nullptr && this->id_ == nullptr && this->patch_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline UpdateAppDatabaseRecordRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline int64_t getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, 0L) };
    inline UpdateAppDatabaseRecordRequest& setExpectedRevision(int64_t expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline UpdateAppDatabaseRecordRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // patch Field Functions 
    bool hasPatch() const { return this->patch_ != nullptr;};
    void deletePatch() { this->patch_ = nullptr;};
    inline     const Darabonba::Json & getPatch() const { DARABONBA_GET(patch_) };
    Darabonba::Json & getPatch() { DARABONBA_GET(patch_) };
    inline UpdateAppDatabaseRecordRequest& setPatch(const Darabonba::Json & patch) { DARABONBA_SET_VALUE(patch_, patch) };
    inline UpdateAppDatabaseRecordRequest& setPatch(Darabonba::Json && patch) { DARABONBA_SET_RVALUE(patch_, patch) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline UpdateAppDatabaseRecordRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the destination site. Specify a site that the current account has permissions to manage and that is initialized with standard CMS.
    shared_ptr<string> bizId_ {};
    // Required when you modify a record with a version number. Use the revision returned when you read the record. If a version conflict occurs, re-read the record first.
    shared_ptr<int64_t> expectedRevision_ {};
    // The UUID of the destination record.
    shared_ptr<string> id_ {};
    // The JSON payload for partially updating the record. The fields must be included in the write whitelist.
    Darabonba::Json patch_ {};
    // The name of the site content table. Use lowercase letters for the table name. The valid values depend on the operation. For example, products represents products.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
