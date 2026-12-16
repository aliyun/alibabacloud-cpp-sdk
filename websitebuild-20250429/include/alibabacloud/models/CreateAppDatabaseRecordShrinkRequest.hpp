// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAPPDATABASERECORDSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAPPDATABASERECORDSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class CreateAppDatabaseRecordShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAppDatabaseRecordShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Record, recordShrink_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAppDatabaseRecordShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Record, recordShrink_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    CreateAppDatabaseRecordShrinkRequest() = default ;
    CreateAppDatabaseRecordShrinkRequest(const CreateAppDatabaseRecordShrinkRequest &) = default ;
    CreateAppDatabaseRecordShrinkRequest(CreateAppDatabaseRecordShrinkRequest &&) = default ;
    CreateAppDatabaseRecordShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAppDatabaseRecordShrinkRequest() = default ;
    CreateAppDatabaseRecordShrinkRequest& operator=(const CreateAppDatabaseRecordShrinkRequest &) = default ;
    CreateAppDatabaseRecordShrinkRequest& operator=(CreateAppDatabaseRecordShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->clientToken_ == nullptr && this->recordShrink_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline CreateAppDatabaseRecordShrinkRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateAppDatabaseRecordShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // recordShrink Field Functions 
    bool hasRecordShrink() const { return this->recordShrink_ != nullptr;};
    void deleteRecordShrink() { this->recordShrink_ = nullptr;};
    inline string getRecordShrink() const { DARABONBA_PTR_GET_DEFAULT(recordShrink_, "") };
    inline CreateAppDatabaseRecordShrinkRequest& setRecordShrink(string recordShrink) { DARABONBA_PTR_SET_VALUE(recordShrink_, recordShrink) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline CreateAppDatabaseRecordShrinkRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Use a site that is managed by the current account and initialized with the standard CMS.
    shared_ptr<string> bizId_ {};
    // The idempotency token used to identify a specific creation request. Keep the token and request content unchanged when you retry the request.
    shared_ptr<string> clientToken_ {};
    // The record to be created. The keys are writable column names, and the values must match the data types of the columns. To add a product, you must provide the title and slug.
    shared_ptr<string> recordShrink_ {};
    // The name of the site content table. Use lowercase table names. The valid values depend on the operation. For example, products represents product data.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
