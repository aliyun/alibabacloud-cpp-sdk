// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLINEAGELOGICALOBJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETLINEAGELOGICALOBJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class GetLineageLogicalObjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLineageLogicalObjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetLineageLogicalObjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetLineageLogicalObjectResponseBody() = default ;
    GetLineageLogicalObjectResponseBody(const GetLineageLogicalObjectResponseBody &) = default ;
    GetLineageLogicalObjectResponseBody(GetLineageLogicalObjectResponseBody &&) = default ;
    GetLineageLogicalObjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLineageLogicalObjectResponseBody() = default ;
    GetLineageLogicalObjectResponseBody& operator=(const GetLineageLogicalObjectResponseBody &) = default ;
    GetLineageLogicalObjectResponseBody& operator=(GetLineageLogicalObjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Catalog, catalog_);
        DARABONBA_PTR_TO_JSON(Column, column_);
        DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
        DARABONBA_PTR_TO_JSON(Schema, schema_);
        DARABONBA_PTR_TO_JSON(Table, table_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
        DARABONBA_PTR_FROM_JSON(Column, column_);
        DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
        DARABONBA_PTR_FROM_JSON(Schema, schema_);
        DARABONBA_PTR_FROM_JSON(Table, table_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->catalog_ == nullptr
        && this->column_ == nullptr && this->objectType_ == nullptr && this->schema_ == nullptr && this->table_ == nullptr; };
      // catalog Field Functions 
      bool hasCatalog() const { return this->catalog_ != nullptr;};
      void deleteCatalog() { this->catalog_ = nullptr;};
      inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
      inline Data& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


      // column Field Functions 
      bool hasColumn() const { return this->column_ != nullptr;};
      void deleteColumn() { this->column_ = nullptr;};
      inline string getColumn() const { DARABONBA_PTR_GET_DEFAULT(column_, "") };
      inline Data& setColumn(string column) { DARABONBA_PTR_SET_VALUE(column_, column) };


      // objectType Field Functions 
      bool hasObjectType() const { return this->objectType_ != nullptr;};
      void deleteObjectType() { this->objectType_ = nullptr;};
      inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
      inline Data& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


      // schema Field Functions 
      bool hasSchema() const { return this->schema_ != nullptr;};
      void deleteSchema() { this->schema_ = nullptr;};
      inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
      inline Data& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


      // table Field Functions 
      bool hasTable() const { return this->table_ != nullptr;};
      void deleteTable() { this->table_ = nullptr;};
      inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
      inline Data& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


    protected:
      // The name of the catalog to which the object belongs.
      shared_ptr<string> catalog_ {};
      // The logical name of the column. This field is empty when a table or view is queried.
      shared_ptr<string> column_ {};
      // The object type. A value of TABLE indicates a table, TABLE_COLUMN indicates a column in a table, VIEW indicates a view, and VIEW_COLUMN indicates a column in a view.
      shared_ptr<string> objectType_ {};
      // The name of the database to which the object belongs.
      shared_ptr<string> schema_ {};
      // The name of the table or view that corresponds to the object.
      shared_ptr<string> table_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetLineageLogicalObjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetLineageLogicalObjectResponseBody::Data) };
    inline GetLineageLogicalObjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetLineageLogicalObjectResponseBody::Data) };
    inline GetLineageLogicalObjectResponseBody& setData(const GetLineageLogicalObjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetLineageLogicalObjectResponseBody& setData(GetLineageLogicalObjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetLineageLogicalObjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The current logical information of the lineage object. If no matching metadata is found, only the object type is returned and the other names are left empty.
    shared_ptr<GetLineageLogicalObjectResponseBody::Data> data_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
