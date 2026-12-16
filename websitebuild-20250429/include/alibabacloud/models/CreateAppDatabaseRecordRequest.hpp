// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAPPDATABASERECORDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAPPDATABASERECORDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class CreateAppDatabaseRecordRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAppDatabaseRecordRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_ANY_TO_JSON(Record, record_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAppDatabaseRecordRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_ANY_FROM_JSON(Record, record_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    CreateAppDatabaseRecordRequest() = default ;
    CreateAppDatabaseRecordRequest(const CreateAppDatabaseRecordRequest &) = default ;
    CreateAppDatabaseRecordRequest(CreateAppDatabaseRecordRequest &&) = default ;
    CreateAppDatabaseRecordRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAppDatabaseRecordRequest() = default ;
    CreateAppDatabaseRecordRequest& operator=(const CreateAppDatabaseRecordRequest &) = default ;
    CreateAppDatabaseRecordRequest& operator=(CreateAppDatabaseRecordRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->clientToken_ == nullptr && this->record_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline CreateAppDatabaseRecordRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateAppDatabaseRecordRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // record Field Functions 
    bool hasRecord() const { return this->record_ != nullptr;};
    void deleteRecord() { this->record_ = nullptr;};
    inline     const Darabonba::Json & getRecord() const { DARABONBA_GET(record_) };
    Darabonba::Json & getRecord() { DARABONBA_GET(record_) };
    inline CreateAppDatabaseRecordRequest& setRecord(const Darabonba::Json & record) { DARABONBA_SET_VALUE(record_, record) };
    inline CreateAppDatabaseRecordRequest& setRecord(Darabonba::Json && record) { DARABONBA_SET_RVALUE(record_, record) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline CreateAppDatabaseRecordRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Use a site that is managed by the current account and initialized with the standard CMS.
    shared_ptr<string> bizId_ {};
    // The idempotency token used to identify a specific creation request. Keep the token and request content unchanged when you retry the request.
    shared_ptr<string> clientToken_ {};
    // The record to be created. The keys are writable column names, and the values must match the data types of the columns. To add a product, you must provide the title and slug.
    Darabonba::Json record_ {};
    // The name of the site content table. Use lowercase table names. The valid values depend on the operation. For example, products represents product data.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
