// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSCHEMASRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSCHEMASRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListSchemasResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSchemasResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListSchemasResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListSchemasResponseBody() = default ;
    ListSchemasResponseBody(const ListSchemasResponseBody &) = default ;
    ListSchemasResponseBody(ListSchemasResponseBody &&) = default ;
    ListSchemasResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSchemasResponseBody() = default ;
    ListSchemasResponseBody& operator=(const ListSchemasResponseBody &) = default ;
    ListSchemasResponseBody& operator=(ListSchemasResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(marker, marker_);
        DARABONBA_PTR_TO_JSON(maxItem, maxItem_);
        DARABONBA_PTR_TO_JSON(schemas, schemas_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(marker, marker_);
        DARABONBA_PTR_FROM_JSON(maxItem, maxItem_);
        DARABONBA_PTR_FROM_JSON(schemas, schemas_);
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
      class Schemas : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Schemas& obj) { 
          DARABONBA_PTR_TO_JSON(comment, comment_);
          DARABONBA_PTR_TO_JSON(creationTime, creationTime_);
          DARABONBA_PTR_TO_JSON(modifiedTime, modifiedTime_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(owner, owner_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Schemas& obj) { 
          DARABONBA_PTR_FROM_JSON(comment, comment_);
          DARABONBA_PTR_FROM_JSON(creationTime, creationTime_);
          DARABONBA_PTR_FROM_JSON(modifiedTime, modifiedTime_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(owner, owner_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        Schemas() = default ;
        Schemas(const Schemas &) = default ;
        Schemas(Schemas &&) = default ;
        Schemas(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Schemas() = default ;
        Schemas& operator=(const Schemas &) = default ;
        Schemas& operator=(Schemas &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->comment_ == nullptr
        && this->creationTime_ == nullptr && this->modifiedTime_ == nullptr && this->name_ == nullptr && this->owner_ == nullptr && this->projectName_ == nullptr
        && this->type_ == nullptr; };
        // comment Field Functions 
        bool hasComment() const { return this->comment_ != nullptr;};
        void deleteComment() { this->comment_ = nullptr;};
        inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
        inline Schemas& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


        // creationTime Field Functions 
        bool hasCreationTime() const { return this->creationTime_ != nullptr;};
        void deleteCreationTime() { this->creationTime_ = nullptr;};
        inline int64_t getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, 0L) };
        inline Schemas& setCreationTime(int64_t creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


        // modifiedTime Field Functions 
        bool hasModifiedTime() const { return this->modifiedTime_ != nullptr;};
        void deleteModifiedTime() { this->modifiedTime_ = nullptr;};
        inline int64_t getModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(modifiedTime_, 0L) };
        inline Schemas& setModifiedTime(int64_t modifiedTime) { DARABONBA_PTR_SET_VALUE(modifiedTime_, modifiedTime) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Schemas& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // owner Field Functions 
        bool hasOwner() const { return this->owner_ != nullptr;};
        void deleteOwner() { this->owner_ = nullptr;};
        inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
        inline Schemas& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline Schemas& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Schemas& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The comment of the schema.
        shared_ptr<string> comment_ {};
        // The creation time of the schema. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> creationTime_ {};
        // The last modification time of the schema. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> modifiedTime_ {};
        // The name of the schema.
        shared_ptr<string> name_ {};
        // The account identifier of the object owner.
        shared_ptr<string> owner_ {};
        // The name of the target MaxCompute project.
        shared_ptr<string> projectName_ {};
        // The type of the schema.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->marker_ == nullptr
        && this->maxItem_ == nullptr && this->schemas_ == nullptr; };
      // marker Field Functions 
      bool hasMarker() const { return this->marker_ != nullptr;};
      void deleteMarker() { this->marker_ = nullptr;};
      inline string getMarker() const { DARABONBA_PTR_GET_DEFAULT(marker_, "") };
      inline Data& setMarker(string marker) { DARABONBA_PTR_SET_VALUE(marker_, marker) };


      // maxItem Field Functions 
      bool hasMaxItem() const { return this->maxItem_ != nullptr;};
      void deleteMaxItem() { this->maxItem_ = nullptr;};
      inline int32_t getMaxItem() const { DARABONBA_PTR_GET_DEFAULT(maxItem_, 0) };
      inline Data& setMaxItem(int32_t maxItem) { DARABONBA_PTR_SET_VALUE(maxItem_, maxItem) };


      // schemas Field Functions 
      bool hasSchemas() const { return this->schemas_ != nullptr;};
      void deleteSchemas() { this->schemas_ = nullptr;};
      inline const vector<Data::Schemas> & getSchemas() const { DARABONBA_PTR_GET_CONST(schemas_, vector<Data::Schemas>) };
      inline vector<Data::Schemas> getSchemas() { DARABONBA_PTR_GET(schemas_, vector<Data::Schemas>) };
      inline Data& setSchemas(const vector<Data::Schemas> & schemas) { DARABONBA_PTR_SET_VALUE(schemas_, schemas) };
      inline Data& setSchemas(vector<Data::Schemas> && schemas) { DARABONBA_PTR_SET_RVALUE(schemas_, schemas) };


    protected:
      // The pagination cursor for the next page. An empty value indicates that there are no more pages for the current query.
      shared_ptr<string> marker_ {};
      // The number of entries returned on the current page.
      shared_ptr<int32_t> maxItem_ {};
      // The list of schemas on the current page.
      shared_ptr<vector<Data::Schemas>> schemas_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListSchemasResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListSchemasResponseBody::Data) };
    inline ListSchemasResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListSchemasResponseBody::Data) };
    inline ListSchemasResponseBody& setData(const ListSchemasResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListSchemasResponseBody& setData(ListSchemasResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSchemasResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of schemas on the current page and the pagination information.
    shared_ptr<ListSchemasResponseBody::Data> data_ {};
    // The ID of the request. You can use the request ID to query request logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
