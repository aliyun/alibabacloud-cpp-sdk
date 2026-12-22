// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATETABLESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATETABLESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class CreateTableShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateTableShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Columns, columnsShrink_);
      DARABONBA_PTR_TO_JSON(Comment, comment_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(RetentionPolicy, retentionPolicyShrink_);
    };
    friend void from_json(const Darabonba::Json& j, CreateTableShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Columns, columnsShrink_);
      DARABONBA_PTR_FROM_JSON(Comment, comment_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(RetentionPolicy, retentionPolicyShrink_);
    };
    CreateTableShrinkRequest() = default ;
    CreateTableShrinkRequest(const CreateTableShrinkRequest &) = default ;
    CreateTableShrinkRequest(CreateTableShrinkRequest &&) = default ;
    CreateTableShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateTableShrinkRequest() = default ;
    CreateTableShrinkRequest& operator=(const CreateTableShrinkRequest &) = default ;
    CreateTableShrinkRequest& operator=(CreateTableShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->clientToken_ == nullptr && this->columnsShrink_ == nullptr && this->comment_ == nullptr && this->name_ == nullptr && this->namespace_ == nullptr
        && this->retentionPolicyShrink_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline CreateTableShrinkRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateTableShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // columnsShrink Field Functions 
    bool hasColumnsShrink() const { return this->columnsShrink_ != nullptr;};
    void deleteColumnsShrink() { this->columnsShrink_ = nullptr;};
    inline string getColumnsShrink() const { DARABONBA_PTR_GET_DEFAULT(columnsShrink_, "") };
    inline CreateTableShrinkRequest& setColumnsShrink(string columnsShrink) { DARABONBA_PTR_SET_VALUE(columnsShrink_, columnsShrink) };


    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline CreateTableShrinkRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateTableShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline CreateTableShrinkRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // retentionPolicyShrink Field Functions 
    bool hasRetentionPolicyShrink() const { return this->retentionPolicyShrink_ != nullptr;};
    void deleteRetentionPolicyShrink() { this->retentionPolicyShrink_ = nullptr;};
    inline string getRetentionPolicyShrink() const { DARABONBA_PTR_GET_DEFAULT(retentionPolicyShrink_, "") };
    inline CreateTableShrinkRequest& setRetentionPolicyShrink(string retentionPolicyShrink) { DARABONBA_PTR_SET_VALUE(retentionPolicyShrink_, retentionPolicyShrink) };


  protected:
    // The data catalog.
    shared_ptr<string> catalog_ {};
    // The idempotency token.
    shared_ptr<string> clientToken_ {};
    // The column definitions.
    shared_ptr<string> columnsShrink_ {};
    // The comment.
    shared_ptr<string> comment_ {};
    // The table name.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The namespace.
    shared_ptr<string> namespace_ {};
    // The data retention policy.
    shared_ptr<string> retentionPolicyShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
