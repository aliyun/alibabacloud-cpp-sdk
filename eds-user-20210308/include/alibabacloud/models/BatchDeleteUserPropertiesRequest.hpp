// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHDELETEUSERPROPERTIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHDELETEUSERPROPERTIESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class BatchDeleteUserPropertiesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchDeleteUserPropertiesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(Properties, properties_);
      DARABONBA_PTR_TO_JSON(Users, users_);
    };
    friend void from_json(const Darabonba::Json& j, BatchDeleteUserPropertiesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(Properties, properties_);
      DARABONBA_PTR_FROM_JSON(Users, users_);
    };
    BatchDeleteUserPropertiesRequest() = default ;
    BatchDeleteUserPropertiesRequest(const BatchDeleteUserPropertiesRequest &) = default ;
    BatchDeleteUserPropertiesRequest(BatchDeleteUserPropertiesRequest &&) = default ;
    BatchDeleteUserPropertiesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchDeleteUserPropertiesRequest() = default ;
    BatchDeleteUserPropertiesRequest& operator=(const BatchDeleteUserPropertiesRequest &) = default ;
    BatchDeleteUserPropertiesRequest& operator=(BatchDeleteUserPropertiesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Users : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Users& obj) { 
        DARABONBA_PTR_TO_JSON(UserId, userId_);
        DARABONBA_PTR_TO_JSON(UserName, userName_);
      };
      friend void from_json(const Darabonba::Json& j, Users& obj) { 
        DARABONBA_PTR_FROM_JSON(UserId, userId_);
        DARABONBA_PTR_FROM_JSON(UserName, userName_);
      };
      Users() = default ;
      Users(const Users &) = default ;
      Users(Users &&) = default ;
      Users(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Users() = default ;
      Users& operator=(const Users &) = default ;
      Users& operator=(Users &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->userId_ == nullptr
        && this->userName_ == nullptr; };
      // userId Field Functions 
      bool hasUserId() const { return this->userId_ != nullptr;};
      void deleteUserId() { this->userId_ = nullptr;};
      inline int64_t getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, 0L) };
      inline Users& setUserId(int64_t userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


      // userName Field Functions 
      bool hasUserName() const { return this->userName_ != nullptr;};
      void deleteUserName() { this->userName_ = nullptr;};
      inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
      inline Users& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


    protected:
      // The ID of the user.
      // 
      // This parameter is required.
      shared_ptr<int64_t> userId_ {};
      // The username.
      // 
      // This parameter is required.
      shared_ptr<string> userName_ {};
    };

    class Properties : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Properties& obj) { 
        DARABONBA_PTR_TO_JSON(PropertyId, propertyId_);
        DARABONBA_PTR_TO_JSON(PropertyValueId, propertyValueId_);
      };
      friend void from_json(const Darabonba::Json& j, Properties& obj) { 
        DARABONBA_PTR_FROM_JSON(PropertyId, propertyId_);
        DARABONBA_PTR_FROM_JSON(PropertyValueId, propertyValueId_);
      };
      Properties() = default ;
      Properties(const Properties &) = default ;
      Properties(Properties &&) = default ;
      Properties(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Properties() = default ;
      Properties& operator=(const Properties &) = default ;
      Properties& operator=(Properties &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->propertyId_ == nullptr
        && this->propertyValueId_ == nullptr; };
      // propertyId Field Functions 
      bool hasPropertyId() const { return this->propertyId_ != nullptr;};
      void deletePropertyId() { this->propertyId_ = nullptr;};
      inline int64_t getPropertyId() const { DARABONBA_PTR_GET_DEFAULT(propertyId_, 0L) };
      inline Properties& setPropertyId(int64_t propertyId) { DARABONBA_PTR_SET_VALUE(propertyId_, propertyId) };


      // propertyValueId Field Functions 
      bool hasPropertyValueId() const { return this->propertyValueId_ != nullptr;};
      void deletePropertyValueId() { this->propertyValueId_ = nullptr;};
      inline int64_t getPropertyValueId() const { DARABONBA_PTR_GET_DEFAULT(propertyValueId_, 0L) };
      inline Properties& setPropertyValueId(int64_t propertyValueId) { DARABONBA_PTR_SET_VALUE(propertyValueId_, propertyValueId) };


    protected:
      // The ID of the custom property.
      // 
      // This parameter is required.
      shared_ptr<int64_t> propertyId_ {};
      // The ID of the custom property value.
      // 
      // This parameter is required.
      shared_ptr<int64_t> propertyValueId_ {};
    };

    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->properties_ == nullptr && this->users_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline BatchDeleteUserPropertiesRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // properties Field Functions 
    bool hasProperties() const { return this->properties_ != nullptr;};
    void deleteProperties() { this->properties_ = nullptr;};
    inline const vector<BatchDeleteUserPropertiesRequest::Properties> & getProperties() const { DARABONBA_PTR_GET_CONST(properties_, vector<BatchDeleteUserPropertiesRequest::Properties>) };
    inline vector<BatchDeleteUserPropertiesRequest::Properties> getProperties() { DARABONBA_PTR_GET(properties_, vector<BatchDeleteUserPropertiesRequest::Properties>) };
    inline BatchDeleteUserPropertiesRequest& setProperties(const vector<BatchDeleteUserPropertiesRequest::Properties> & properties) { DARABONBA_PTR_SET_VALUE(properties_, properties) };
    inline BatchDeleteUserPropertiesRequest& setProperties(vector<BatchDeleteUserPropertiesRequest::Properties> && properties) { DARABONBA_PTR_SET_RVALUE(properties_, properties) };


    // users Field Functions 
    bool hasUsers() const { return this->users_ != nullptr;};
    void deleteUsers() { this->users_ = nullptr;};
    inline const vector<BatchDeleteUserPropertiesRequest::Users> & getUsers() const { DARABONBA_PTR_GET_CONST(users_, vector<BatchDeleteUserPropertiesRequest::Users>) };
    inline vector<BatchDeleteUserPropertiesRequest::Users> getUsers() { DARABONBA_PTR_GET(users_, vector<BatchDeleteUserPropertiesRequest::Users>) };
    inline BatchDeleteUserPropertiesRequest& setUsers(const vector<BatchDeleteUserPropertiesRequest::Users> & users) { DARABONBA_PTR_SET_VALUE(users_, users) };
    inline BatchDeleteUserPropertiesRequest& setUsers(vector<BatchDeleteUserPropertiesRequest::Users> && users) { DARABONBA_PTR_SET_RVALUE(users_, users) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // The list of custom property values to remove.
    // 
    // This parameter is required.
    shared_ptr<vector<BatchDeleteUserPropertiesRequest::Properties>> properties_ {};
    // The list of target users.
    // 
    // This parameter is required.
    shared_ptr<vector<BatchDeleteUserPropertiesRequest::Users>> users_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
