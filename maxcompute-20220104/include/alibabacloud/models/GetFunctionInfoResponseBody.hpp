// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFUNCTIONINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETFUNCTIONINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetFunctionInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFunctionInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetFunctionInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetFunctionInfoResponseBody() = default ;
    GetFunctionInfoResponseBody(const GetFunctionInfoResponseBody &) = default ;
    GetFunctionInfoResponseBody(GetFunctionInfoResponseBody &&) = default ;
    GetFunctionInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFunctionInfoResponseBody() = default ;
    GetFunctionInfoResponseBody& operator=(const GetFunctionInfoResponseBody &) = default ;
    GetFunctionInfoResponseBody& operator=(GetFunctionInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(class, class_);
        DARABONBA_PTR_TO_JSON(creationTime, creationTime_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(owner, owner_);
        DARABONBA_PTR_TO_JSON(resources, resources_);
        DARABONBA_PTR_TO_JSON(schema, schema_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(class, class_);
        DARABONBA_PTR_FROM_JSON(creationTime, creationTime_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(owner, owner_);
        DARABONBA_PTR_FROM_JSON(resources, resources_);
        DARABONBA_PTR_FROM_JSON(schema, schema_);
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
      virtual bool empty() const override { return this->class_ == nullptr
        && this->creationTime_ == nullptr && this->displayName_ == nullptr && this->name_ == nullptr && this->owner_ == nullptr && this->resources_ == nullptr
        && this->schema_ == nullptr; };
      // class Field Functions 
      bool hasClass() const { return this->class_ != nullptr;};
      void deleteClass() { this->class_ = nullptr;};
      inline string getClass() const { DARABONBA_PTR_GET_DEFAULT(class_, "") };
      inline Data& setClass(string _class) { DARABONBA_PTR_SET_VALUE(class_, _class) };


      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline int64_t getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, 0L) };
      inline Data& setCreationTime(int64_t creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Data& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // owner Field Functions 
      bool hasOwner() const { return this->owner_ != nullptr;};
      void deleteOwner() { this->owner_ = nullptr;};
      inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
      inline Data& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


      // resources Field Functions 
      bool hasResources() const { return this->resources_ != nullptr;};
      void deleteResources() { this->resources_ = nullptr;};
      inline string getResources() const { DARABONBA_PTR_GET_DEFAULT(resources_, "") };
      inline Data& setResources(string resources) { DARABONBA_PTR_SET_VALUE(resources_, resources) };


      // schema Field Functions 
      bool hasSchema() const { return this->schema_ != nullptr;};
      void deleteSchema() { this->schema_ = nullptr;};
      inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
      inline Data& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    protected:
      // The class path that implements the function.
      shared_ptr<string> class_ {};
      // The creation time of the function. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> creationTime_ {};
      // The display name that consists of the project, schema, and function name.
      shared_ptr<string> displayName_ {};
      // The function name.
      shared_ptr<string> name_ {};
      // The account identifier of the object owner.
      shared_ptr<string> owner_ {};
      // The list of full names of resources referenced by the function, returned as strings.
      shared_ptr<string> resources_ {};
      // The name of the target schema.
      shared_ptr<string> schema_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetFunctionInfoResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetFunctionInfoResponseBody::Data) };
    inline GetFunctionInfoResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetFunctionInfoResponseBody::Data) };
    inline GetFunctionInfoResponseBody& setData(const GetFunctionInfoResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetFunctionInfoResponseBody& setData(GetFunctionInfoResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetFunctionInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The metadata of the objective function.
    shared_ptr<GetFunctionInfoResponseBody::Data> data_ {};
    // The request ID of the call. You can use this ID to query request logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
