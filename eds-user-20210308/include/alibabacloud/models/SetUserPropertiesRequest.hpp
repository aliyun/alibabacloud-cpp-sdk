// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETUSERPROPERTIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETUSERPROPERTIESREQUEST_HPP_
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
  class SetUserPropertiesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetUserPropertiesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(Properties, properties_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
      DARABONBA_PTR_TO_JSON(UserName, userName_);
    };
    friend void from_json(const Darabonba::Json& j, SetUserPropertiesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(Properties, properties_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
      DARABONBA_PTR_FROM_JSON(UserName, userName_);
    };
    SetUserPropertiesRequest() = default ;
    SetUserPropertiesRequest(const SetUserPropertiesRequest &) = default ;
    SetUserPropertiesRequest(SetUserPropertiesRequest &&) = default ;
    SetUserPropertiesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetUserPropertiesRequest() = default ;
    SetUserPropertiesRequest& operator=(const SetUserPropertiesRequest &) = default ;
    SetUserPropertiesRequest& operator=(SetUserPropertiesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
      shared_ptr<string> propertyKey_ {};
      // The value of the custom user property.
      shared_ptr<string> propertyValue_ {};
    };

    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->properties_ == nullptr && this->userId_ == nullptr && this->userName_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline SetUserPropertiesRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // properties Field Functions 
    bool hasProperties() const { return this->properties_ != nullptr;};
    void deleteProperties() { this->properties_ = nullptr;};
    inline const vector<SetUserPropertiesRequest::Properties> & getProperties() const { DARABONBA_PTR_GET_CONST(properties_, vector<SetUserPropertiesRequest::Properties>) };
    inline vector<SetUserPropertiesRequest::Properties> getProperties() { DARABONBA_PTR_GET(properties_, vector<SetUserPropertiesRequest::Properties>) };
    inline SetUserPropertiesRequest& setProperties(const vector<SetUserPropertiesRequest::Properties> & properties) { DARABONBA_PTR_SET_VALUE(properties_, properties) };
    inline SetUserPropertiesRequest& setProperties(vector<SetUserPropertiesRequest::Properties> && properties) { DARABONBA_PTR_SET_RVALUE(properties_, properties) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline int64_t getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, 0L) };
    inline SetUserPropertiesRequest& setUserId(int64_t userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    // userName Field Functions 
    bool hasUserName() const { return this->userName_ != nullptr;};
    void deleteUserName() { this->userName_ = nullptr;};
    inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
    inline SetUserPropertiesRequest& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


  protected:
    // The channel.
    shared_ptr<string> businessChannel_ {};
    // The list of custom user properties to set.
    shared_ptr<vector<SetUserPropertiesRequest::Properties>> properties_ {};
    // The user ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> userId_ {};
    // The username.
    // 
    // This parameter is required.
    shared_ptr<string> userName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
