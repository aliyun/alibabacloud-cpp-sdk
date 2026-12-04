// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MISSIONCONNECTORTARGET_HPP_
#define ALIBABACLOUD_MODELS_MISSIONCONNECTORTARGET_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class MissionConnectorTarget : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MissionConnectorTarget& obj) { 
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(targetType, targetType_);
    };
    friend void from_json(const Darabonba::Json& j, MissionConnectorTarget& obj) { 
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(targetType, targetType_);
    };
    MissionConnectorTarget() = default ;
    MissionConnectorTarget(const MissionConnectorTarget &) = default ;
    MissionConnectorTarget(MissionConnectorTarget &&) = default ;
    MissionConnectorTarget(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MissionConnectorTarget() = default ;
    MissionConnectorTarget& operator=(const MissionConnectorTarget &) = default ;
    MissionConnectorTarget& operator=(MissionConnectorTarget &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->displayName_ == nullptr
        && this->id_ == nullptr && this->targetType_ == nullptr; };
    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline MissionConnectorTarget& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline MissionConnectorTarget& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // targetType Field Functions 
    bool hasTargetType() const { return this->targetType_ != nullptr;};
    void deleteTargetType() { this->targetType_ = nullptr;};
    inline string getTargetType() const { DARABONBA_PTR_GET_DEFAULT(targetType_, "") };
    inline MissionConnectorTarget& setTargetType(string targetType) { DARABONBA_PTR_SET_VALUE(targetType_, targetType) };


  protected:
    // The display name of the IM contact or group.
    shared_ptr<string> displayName_ {};
    // The case-sensitive ID of the IM contact or group.
    shared_ptr<string> id_ {};
    // The recipient type. Valid values: user for a user, and group for a group.
    shared_ptr<string> targetType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
