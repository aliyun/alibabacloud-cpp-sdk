// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESATELLITERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATESATELLITERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class UpdateSatelliteResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSatelliteResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(satellite, satellite_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSatelliteResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(satellite, satellite_);
    };
    UpdateSatelliteResponseBody() = default ;
    UpdateSatelliteResponseBody(const UpdateSatelliteResponseBody &) = default ;
    UpdateSatelliteResponseBody(UpdateSatelliteResponseBody &&) = default ;
    UpdateSatelliteResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSatelliteResponseBody() = default ;
    UpdateSatelliteResponseBody& operator=(const UpdateSatelliteResponseBody &) = default ;
    UpdateSatelliteResponseBody& operator=(UpdateSatelliteResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Satellite : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Satellite& obj) { 
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(satelliteId, satelliteId_);
        DARABONBA_PTR_TO_JSON(satelliteName, satelliteName_);
        DARABONBA_PTR_TO_JSON(token, token_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, Satellite& obj) { 
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(satelliteId, satelliteId_);
        DARABONBA_PTR_FROM_JSON(satelliteName, satelliteName_);
        DARABONBA_PTR_FROM_JSON(token, token_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
      };
      Satellite() = default ;
      Satellite(const Satellite &) = default ;
      Satellite(Satellite &&) = default ;
      Satellite(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Satellite() = default ;
      Satellite& operator=(const Satellite &) = default ;
      Satellite& operator=(Satellite &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->description_ == nullptr && this->satelliteId_ == nullptr && this->satelliteName_ == nullptr && this->token_ == nullptr && this->updateTime_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Satellite& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Satellite& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // satelliteId Field Functions 
      bool hasSatelliteId() const { return this->satelliteId_ != nullptr;};
      void deleteSatelliteId() { this->satelliteId_ = nullptr;};
      inline string getSatelliteId() const { DARABONBA_PTR_GET_DEFAULT(satelliteId_, "") };
      inline Satellite& setSatelliteId(string satelliteId) { DARABONBA_PTR_SET_VALUE(satelliteId_, satelliteId) };


      // satelliteName Field Functions 
      bool hasSatelliteName() const { return this->satelliteName_ != nullptr;};
      void deleteSatelliteName() { this->satelliteName_ = nullptr;};
      inline string getSatelliteName() const { DARABONBA_PTR_GET_DEFAULT(satelliteName_, "") };
      inline Satellite& setSatelliteName(string satelliteName) { DARABONBA_PTR_SET_VALUE(satelliteName_, satelliteName) };


      // token Field Functions 
      bool hasToken() const { return this->token_ != nullptr;};
      void deleteToken() { this->token_ = nullptr;};
      inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
      inline Satellite& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Satellite& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The creation time in ISO 8601 format (UTC), accurate to the second.
      shared_ptr<string> createTime_ {};
      // The description of the environment agent. If not set, this field is an empty string.
      shared_ptr<string> description_ {};
      // The ID of the environment agent (Satellite).
      shared_ptr<string> satelliteId_ {};
      // The name of the environment agent.
      shared_ptr<string> satelliteName_ {};
      // The binding token. The format is st- followed by 32 lowercase hexadecimal characters. This token is used to bind the environment agent to a machine. Possession of this token allows you to bind a machine to this environment agent. Keep it secure. After a machine is unbound, you can use the same token to rebind another machine.
      shared_ptr<string> token_ {};
      // The last update time in ISO 8601 format (UTC), accurate to the second.
      shared_ptr<string> updateTime_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->satellite_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateSatelliteResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // satellite Field Functions 
    bool hasSatellite() const { return this->satellite_ != nullptr;};
    void deleteSatellite() { this->satellite_ = nullptr;};
    inline const UpdateSatelliteResponseBody::Satellite & getSatellite() const { DARABONBA_PTR_GET_CONST(satellite_, UpdateSatelliteResponseBody::Satellite) };
    inline UpdateSatelliteResponseBody::Satellite getSatellite() { DARABONBA_PTR_GET(satellite_, UpdateSatelliteResponseBody::Satellite) };
    inline UpdateSatelliteResponseBody& setSatellite(const UpdateSatelliteResponseBody::Satellite & satellite) { DARABONBA_PTR_SET_VALUE(satellite_, satellite) };
    inline UpdateSatelliteResponseBody& setSatellite(UpdateSatelliteResponseBody::Satellite && satellite) { DARABONBA_PTR_SET_RVALUE(satellite_, satellite) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The updated environment agent, including the binding token.
    shared_ptr<UpdateSatelliteResponseBody::Satellite> satellite_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
