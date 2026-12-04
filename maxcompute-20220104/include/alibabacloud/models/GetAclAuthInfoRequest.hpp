// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETACLAUTHINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETACLAUTHINFOREQUEST_HPP_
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
  class GetAclAuthInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAclAuthInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(actionType, actionType_);
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(objectType, objectType_);
      DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
    };
    friend void from_json(const Darabonba::Json& j, GetAclAuthInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(actionType, actionType_);
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(objectType, objectType_);
      DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
    };
    GetAclAuthInfoRequest() = default ;
    GetAclAuthInfoRequest(const GetAclAuthInfoRequest &) = default ;
    GetAclAuthInfoRequest(GetAclAuthInfoRequest &&) = default ;
    GetAclAuthInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAclAuthInfoRequest() = default ;
    GetAclAuthInfoRequest& operator=(const GetAclAuthInfoRequest &) = default ;
    GetAclAuthInfoRequest& operator=(GetAclAuthInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->actionType_ == nullptr
        && this->body_ == nullptr && this->objectType_ == nullptr && this->schemaName_ == nullptr; };
    // actionType Field Functions 
    bool hasActionType() const { return this->actionType_ != nullptr;};
    void deleteActionType() { this->actionType_ = nullptr;};
    inline string getActionType() const { DARABONBA_PTR_GET_DEFAULT(actionType_, "") };
    inline GetAclAuthInfoRequest& setActionType(string actionType) { DARABONBA_PTR_SET_VALUE(actionType_, actionType) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const vector<string> & getBody() const { DARABONBA_PTR_GET_CONST(body_, vector<string>) };
    inline vector<string> getBody() { DARABONBA_PTR_GET(body_, vector<string>) };
    inline GetAclAuthInfoRequest& setBody(const vector<string> & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline GetAclAuthInfoRequest& setBody(vector<string> && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline GetAclAuthInfoRequest& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // schemaName Field Functions 
    bool hasSchemaName() const { return this->schemaName_ != nullptr;};
    void deleteSchemaName() { this->schemaName_ = nullptr;};
    inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
    inline GetAclAuthInfoRequest& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


  protected:
    // The operation to be checked. Valid values: SELECT and DESCRIBE.
    // 
    // This parameter is required.
    shared_ptr<string> actionType_ {};
    // The array of object names for which permissions need to be checked. The objects in the array must belong to the same project, schema, and object type.
    shared_ptr<vector<string>> body_ {};
    // The object type to be checked. Valid values: TABLE, FUNCTION, and RESOURCE.
    // 
    // This parameter is required.
    shared_ptr<string> objectType_ {};
    // The name of the schema to which the object belongs.
    shared_ptr<string> schemaName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
