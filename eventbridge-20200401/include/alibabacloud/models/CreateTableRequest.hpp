// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATETABLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATETABLEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class CreateTableRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateTableRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Columns, columns_);
      DARABONBA_PTR_TO_JSON(Comment, comment_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(RetentionPolicy, retentionPolicy_);
    };
    friend void from_json(const Darabonba::Json& j, CreateTableRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Columns, columns_);
      DARABONBA_PTR_FROM_JSON(Comment, comment_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(RetentionPolicy, retentionPolicy_);
    };
    CreateTableRequest() = default ;
    CreateTableRequest(const CreateTableRequest &) = default ;
    CreateTableRequest(CreateTableRequest &&) = default ;
    CreateTableRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateTableRequest() = default ;
    CreateTableRequest& operator=(const CreateTableRequest &) = default ;
    CreateTableRequest& operator=(CreateTableRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RetentionPolicy : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RetentionPolicy& obj) { 
        DARABONBA_PTR_TO_JSON(ColdTTL, coldTTL_);
        DARABONBA_PTR_TO_JSON(HotTTL, hotTTL_);
      };
      friend void from_json(const Darabonba::Json& j, RetentionPolicy& obj) { 
        DARABONBA_PTR_FROM_JSON(ColdTTL, coldTTL_);
        DARABONBA_PTR_FROM_JSON(HotTTL, hotTTL_);
      };
      RetentionPolicy() = default ;
      RetentionPolicy(const RetentionPolicy &) = default ;
      RetentionPolicy(RetentionPolicy &&) = default ;
      RetentionPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RetentionPolicy() = default ;
      RetentionPolicy& operator=(const RetentionPolicy &) = default ;
      RetentionPolicy& operator=(RetentionPolicy &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->coldTTL_ == nullptr
        && this->hotTTL_ == nullptr; };
      // coldTTL Field Functions 
      bool hasColdTTL() const { return this->coldTTL_ != nullptr;};
      void deleteColdTTL() { this->coldTTL_ = nullptr;};
      inline int32_t getColdTTL() const { DARABONBA_PTR_GET_DEFAULT(coldTTL_, 0) };
      inline RetentionPolicy& setColdTTL(int32_t coldTTL) { DARABONBA_PTR_SET_VALUE(coldTTL_, coldTTL) };


      // hotTTL Field Functions 
      bool hasHotTTL() const { return this->hotTTL_ != nullptr;};
      void deleteHotTTL() { this->hotTTL_ = nullptr;};
      inline int32_t getHotTTL() const { DARABONBA_PTR_GET_DEFAULT(hotTTL_, 0) };
      inline RetentionPolicy& setHotTTL(int32_t hotTTL) { DARABONBA_PTR_SET_VALUE(hotTTL_, hotTTL) };


    protected:
      // The cold storage duration.
      shared_ptr<int32_t> coldTTL_ {};
      // The hot storage duration.
      shared_ptr<int32_t> hotTTL_ {};
    };

    class Columns : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Columns& obj) { 
        DARABONBA_PTR_TO_JSON(Comment, comment_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Columns& obj) { 
        DARABONBA_PTR_FROM_JSON(Comment, comment_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Columns() = default ;
      Columns(const Columns &) = default ;
      Columns(Columns &&) = default ;
      Columns(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Columns() = default ;
      Columns& operator=(const Columns &) = default ;
      Columns& operator=(Columns &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->comment_ == nullptr
        && this->name_ == nullptr && this->type_ == nullptr; };
      // comment Field Functions 
      bool hasComment() const { return this->comment_ != nullptr;};
      void deleteComment() { this->comment_ = nullptr;};
      inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
      inline Columns& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Columns& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Columns& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The comment of the field.
      shared_ptr<string> comment_ {};
      // The connector name.
      shared_ptr<string> name_ {};
      // The type of the column.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->clientToken_ == nullptr && this->columns_ == nullptr && this->comment_ == nullptr && this->name_ == nullptr && this->namespace_ == nullptr
        && this->retentionPolicy_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline CreateTableRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateTableRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // columns Field Functions 
    bool hasColumns() const { return this->columns_ != nullptr;};
    void deleteColumns() { this->columns_ = nullptr;};
    inline const vector<CreateTableRequest::Columns> & getColumns() const { DARABONBA_PTR_GET_CONST(columns_, vector<CreateTableRequest::Columns>) };
    inline vector<CreateTableRequest::Columns> getColumns() { DARABONBA_PTR_GET(columns_, vector<CreateTableRequest::Columns>) };
    inline CreateTableRequest& setColumns(const vector<CreateTableRequest::Columns> & columns) { DARABONBA_PTR_SET_VALUE(columns_, columns) };
    inline CreateTableRequest& setColumns(vector<CreateTableRequest::Columns> && columns) { DARABONBA_PTR_SET_RVALUE(columns_, columns) };


    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline CreateTableRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateTableRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline CreateTableRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // retentionPolicy Field Functions 
    bool hasRetentionPolicy() const { return this->retentionPolicy_ != nullptr;};
    void deleteRetentionPolicy() { this->retentionPolicy_ = nullptr;};
    inline const CreateTableRequest::RetentionPolicy & getRetentionPolicy() const { DARABONBA_PTR_GET_CONST(retentionPolicy_, CreateTableRequest::RetentionPolicy) };
    inline CreateTableRequest::RetentionPolicy getRetentionPolicy() { DARABONBA_PTR_GET(retentionPolicy_, CreateTableRequest::RetentionPolicy) };
    inline CreateTableRequest& setRetentionPolicy(const CreateTableRequest::RetentionPolicy & retentionPolicy) { DARABONBA_PTR_SET_VALUE(retentionPolicy_, retentionPolicy) };
    inline CreateTableRequest& setRetentionPolicy(CreateTableRequest::RetentionPolicy && retentionPolicy) { DARABONBA_PTR_SET_RVALUE(retentionPolicy_, retentionPolicy) };


  protected:
    // The data catalog.
    shared_ptr<string> catalog_ {};
    // The idempotency token.
    shared_ptr<string> clientToken_ {};
    // The column definitions.
    shared_ptr<vector<CreateTableRequest::Columns>> columns_ {};
    // The comment.
    shared_ptr<string> comment_ {};
    // The table name.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The namespace.
    shared_ptr<string> namespace_ {};
    // The data retention policy.
    shared_ptr<CreateTableRequest::RetentionPolicy> retentionPolicy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
