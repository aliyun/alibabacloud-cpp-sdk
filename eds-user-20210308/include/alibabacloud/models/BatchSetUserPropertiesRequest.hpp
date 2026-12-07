// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHSETUSERPROPERTIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHSETUSERPROPERTIESREQUEST_HPP_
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
  class BatchSetUserPropertiesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchSetUserPropertiesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(Properties, properties_);
      DARABONBA_PTR_TO_JSON(Users, users_);
    };
    friend void from_json(const Darabonba::Json& j, BatchSetUserPropertiesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(Properties, properties_);
      DARABONBA_PTR_FROM_JSON(Users, users_);
    };
    BatchSetUserPropertiesRequest() = default ;
    BatchSetUserPropertiesRequest(const BatchSetUserPropertiesRequest &) = default ;
    BatchSetUserPropertiesRequest(BatchSetUserPropertiesRequest &&) = default ;
    BatchSetUserPropertiesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchSetUserPropertiesRequest() = default ;
    BatchSetUserPropertiesRequest& operator=(const BatchSetUserPropertiesRequest &) = default ;
    BatchSetUserPropertiesRequest& operator=(BatchSetUserPropertiesRequest &&) = default ;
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
      // The user ID.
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
        DARABONBA_PTR_TO_JSON(PropertyKey, propertyKey_);
        DARABONBA_PTR_TO_JSON(PropertyValue, propertyValue_);
      };
      friend void from_json(const Darabonba::Json& j, Properties& obj) { 
        DARABONBA_PTR_FROM_JSON(PropertyKey, propertyKey_);
        DARABONBA_PTR_FROM_JSON(PropertyValue, propertyValue_);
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
      virtual bool empty() const override { return this->propertyKey_ == nullptr
        && this->propertyValue_ == nullptr; };
      // propertyKey Field Functions 
      bool hasPropertyKey() const { return this->propertyKey_ != nullptr;};
      void deletePropertyKey() { this->propertyKey_ = nullptr;};
      inline string getPropertyKey() const { DARABONBA_PTR_GET_DEFAULT(propertyKey_, "") };
      inline Properties& setPropertyKey(string propertyKey) { DARABONBA_PTR_SET_VALUE(propertyKey_, propertyKey) };


      // propertyValue Field Functions 
      bool hasPropertyValue() const { return this->propertyValue_ != nullptr;};
      void deletePropertyValue() { this->propertyValue_ = nullptr;};
      inline string getPropertyValue() const { DARABONBA_PTR_GET_DEFAULT(propertyValue_, "") };
      inline Properties& setPropertyValue(string propertyValue) { DARABONBA_PTR_SET_VALUE(propertyValue_, propertyValue) };


    protected:
      // The name of the custom user property.
      // 
      // This parameter is required.
      shared_ptr<string> propertyKey_ {};
      // The value of the custom user property.
      // 
      // This parameter is required.
      shared_ptr<string> propertyValue_ {};
    };

    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->properties_ == nullptr && this->users_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline BatchSetUserPropertiesRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // properties Field Functions 
    bool hasProperties() const { return this->properties_ != nullptr;};
    void deleteProperties() { this->properties_ = nullptr;};
    inline const vector<BatchSetUserPropertiesRequest::Properties> & getProperties() const { DARABONBA_PTR_GET_CONST(properties_, vector<BatchSetUserPropertiesRequest::Properties>) };
    inline vector<BatchSetUserPropertiesRequest::Properties> getProperties() { DARABONBA_PTR_GET(properties_, vector<BatchSetUserPropertiesRequest::Properties>) };
    inline BatchSetUserPropertiesRequest& setProperties(const vector<BatchSetUserPropertiesRequest::Properties> & properties) { DARABONBA_PTR_SET_VALUE(properties_, properties) };
    inline BatchSetUserPropertiesRequest& setProperties(vector<BatchSetUserPropertiesRequest::Properties> && properties) { DARABONBA_PTR_SET_RVALUE(properties_, properties) };


    // users Field Functions 
    bool hasUsers() const { return this->users_ != nullptr;};
    void deleteUsers() { this->users_ = nullptr;};
    inline const vector<BatchSetUserPropertiesRequest::Users> & getUsers() const { DARABONBA_PTR_GET_CONST(users_, vector<BatchSetUserPropertiesRequest::Users>) };
    inline vector<BatchSetUserPropertiesRequest::Users> getUsers() { DARABONBA_PTR_GET(users_, vector<BatchSetUserPropertiesRequest::Users>) };
    inline BatchSetUserPropertiesRequest& setUsers(const vector<BatchSetUserPropertiesRequest::Users> & users) { DARABONBA_PTR_SET_VALUE(users_, users) };
    inline BatchSetUserPropertiesRequest& setUsers(vector<BatchSetUserPropertiesRequest::Users> && users) { DARABONBA_PTR_SET_RVALUE(users_, users) };


  protected:
    // The business channel.
    shared_ptr<string> businessChannel_ {};
    // The list of custom user properties to set.
    // 
    // This parameter is required.
    shared_ptr<vector<BatchSetUserPropertiesRequest::Properties>> properties_ {};
    // The list of target users.
    // 
    // This parameter is required.
    shared_ptr<vector<BatchSetUserPropertiesRequest::Users>> users_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
