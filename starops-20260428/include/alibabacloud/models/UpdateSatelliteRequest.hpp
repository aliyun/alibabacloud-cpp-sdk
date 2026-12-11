// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESATELLITEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESATELLITEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class UpdateSatelliteRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSatelliteRequest& obj) { 
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(satelliteName, satelliteName_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSatelliteRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(satelliteName, satelliteName_);
    };
    UpdateSatelliteRequest() = default ;
    UpdateSatelliteRequest(const UpdateSatelliteRequest &) = default ;
    UpdateSatelliteRequest(UpdateSatelliteRequest &&) = default ;
    UpdateSatelliteRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSatelliteRequest() = default ;
    UpdateSatelliteRequest& operator=(const UpdateSatelliteRequest &) = default ;
    UpdateSatelliteRequest& operator=(UpdateSatelliteRequest &&) = default ;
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
    inline UpdateSatelliteRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // satelliteName Field Functions 
    bool hasSatelliteName() const { return this->satelliteName_ != nullptr;};
    void deleteSatelliteName() { this->satelliteName_ = nullptr;};
    inline string getSatelliteName() const { DARABONBA_PTR_GET_DEFAULT(satelliteName_, "") };
    inline UpdateSatelliteRequest& setSatelliteName(string satelliteName) { DARABONBA_PTR_SET_VALUE(satelliteName_, satelliteName) };


  protected:
    // The new description. If this field is not specified, the original value is retained. If an empty string is specified, the description is cleared. The description cannot exceed 1,024 bytes in length and must not contain 4-byte characters such as emojis.
    shared_ptr<string> description_ {};
    // The new name of the environment agent. If this field is not specified, the original value is retained. If this field is specified, it cannot be empty or contain only whitespace characters, cannot exceed 256 bytes in length, and must not contain 4-byte characters such as emojis.
    shared_ptr<string> satelliteName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
