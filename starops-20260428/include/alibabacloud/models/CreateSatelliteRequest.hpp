// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESATELLITEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESATELLITEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class CreateSatelliteRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSatelliteRequest& obj) { 
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(satelliteName, satelliteName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSatelliteRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(satelliteName, satelliteName_);
    };
    CreateSatelliteRequest() = default ;
    CreateSatelliteRequest(const CreateSatelliteRequest &) = default ;
    CreateSatelliteRequest(CreateSatelliteRequest &&) = default ;
    CreateSatelliteRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSatelliteRequest() = default ;
    CreateSatelliteRequest& operator=(const CreateSatelliteRequest &) = default ;
    CreateSatelliteRequest& operator=(CreateSatelliteRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->satelliteName_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateSatelliteRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // satelliteName Field Functions 
    bool hasSatelliteName() const { return this->satelliteName_ != nullptr;};
    void deleteSatelliteName() { this->satelliteName_ = nullptr;};
    inline string getSatelliteName() const { DARABONBA_PTR_GET_DEFAULT(satelliteName_, "") };
    inline CreateSatelliteRequest& setSatelliteName(string satelliteName) { DARABONBA_PTR_SET_VALUE(satelliteName_, satelliteName) };


  protected:
    // The description of the environment agent. It cannot exceed 1,024 bytes in length and does not support 4-byte characters such as emojis. Default value: an empty string.
    shared_ptr<string> description_ {};
    // The name of the environment agent. It cannot be empty or contain only whitespace characters. It cannot exceed 256 bytes in length and does not support 4-byte characters such as emojis.
    // 
    // This parameter is required.
    shared_ptr<string> satelliteName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
