// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTSCOPE_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTSCOPE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictScope : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictScope& obj) { 
      DARABONBA_PTR_TO_JSON(objectTypes, objectTypes_);
      DARABONBA_PTR_TO_JSON(snapshotConsistentAcrossDetection, snapshotConsistentAcrossDetection_);
      DARABONBA_PTR_TO_JSON(sourceSystems, sourceSystems_);
      DARABONBA_PTR_TO_JSON(targetSystem, targetSystem_);
      DARABONBA_PTR_TO_JSON(workspaceFiltered, workspaceFiltered_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictScope& obj) { 
      DARABONBA_PTR_FROM_JSON(objectTypes, objectTypes_);
      DARABONBA_PTR_FROM_JSON(snapshotConsistentAcrossDetection, snapshotConsistentAcrossDetection_);
      DARABONBA_PTR_FROM_JSON(sourceSystems, sourceSystems_);
      DARABONBA_PTR_FROM_JSON(targetSystem, targetSystem_);
      DARABONBA_PTR_FROM_JSON(workspaceFiltered, workspaceFiltered_);
    };
    AlertTargetConflictScope() = default ;
    AlertTargetConflictScope(const AlertTargetConflictScope &) = default ;
    AlertTargetConflictScope(AlertTargetConflictScope &&) = default ;
    AlertTargetConflictScope(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictScope() = default ;
    AlertTargetConflictScope& operator=(const AlertTargetConflictScope &) = default ;
    AlertTargetConflictScope& operator=(AlertTargetConflictScope &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->objectTypes_ == nullptr
        && this->snapshotConsistentAcrossDetection_ == nullptr && this->sourceSystems_ == nullptr && this->targetSystem_ == nullptr && this->workspaceFiltered_ == nullptr; };
    // objectTypes Field Functions 
    bool hasObjectTypes() const { return this->objectTypes_ != nullptr;};
    void deleteObjectTypes() { this->objectTypes_ = nullptr;};
    inline const vector<string> & getObjectTypes() const { DARABONBA_PTR_GET_CONST(objectTypes_, vector<string>) };
    inline vector<string> getObjectTypes() { DARABONBA_PTR_GET(objectTypes_, vector<string>) };
    inline AlertTargetConflictScope& setObjectTypes(const vector<string> & objectTypes) { DARABONBA_PTR_SET_VALUE(objectTypes_, objectTypes) };
    inline AlertTargetConflictScope& setObjectTypes(vector<string> && objectTypes) { DARABONBA_PTR_SET_RVALUE(objectTypes_, objectTypes) };


    // snapshotConsistentAcrossDetection Field Functions 
    bool hasSnapshotConsistentAcrossDetection() const { return this->snapshotConsistentAcrossDetection_ != nullptr;};
    void deleteSnapshotConsistentAcrossDetection() { this->snapshotConsistentAcrossDetection_ = nullptr;};
    inline bool getSnapshotConsistentAcrossDetection() const { DARABONBA_PTR_GET_DEFAULT(snapshotConsistentAcrossDetection_, false) };
    inline AlertTargetConflictScope& setSnapshotConsistentAcrossDetection(bool snapshotConsistentAcrossDetection) { DARABONBA_PTR_SET_VALUE(snapshotConsistentAcrossDetection_, snapshotConsistentAcrossDetection) };


    // sourceSystems Field Functions 
    bool hasSourceSystems() const { return this->sourceSystems_ != nullptr;};
    void deleteSourceSystems() { this->sourceSystems_ = nullptr;};
    inline const vector<string> & getSourceSystems() const { DARABONBA_PTR_GET_CONST(sourceSystems_, vector<string>) };
    inline vector<string> getSourceSystems() { DARABONBA_PTR_GET(sourceSystems_, vector<string>) };
    inline AlertTargetConflictScope& setSourceSystems(const vector<string> & sourceSystems) { DARABONBA_PTR_SET_VALUE(sourceSystems_, sourceSystems) };
    inline AlertTargetConflictScope& setSourceSystems(vector<string> && sourceSystems) { DARABONBA_PTR_SET_RVALUE(sourceSystems_, sourceSystems) };


    // targetSystem Field Functions 
    bool hasTargetSystem() const { return this->targetSystem_ != nullptr;};
    void deleteTargetSystem() { this->targetSystem_ = nullptr;};
    inline string getTargetSystem() const { DARABONBA_PTR_GET_DEFAULT(targetSystem_, "") };
    inline AlertTargetConflictScope& setTargetSystem(string targetSystem) { DARABONBA_PTR_SET_VALUE(targetSystem_, targetSystem) };


    // workspaceFiltered Field Functions 
    bool hasWorkspaceFiltered() const { return this->workspaceFiltered_ != nullptr;};
    void deleteWorkspaceFiltered() { this->workspaceFiltered_ = nullptr;};
    inline bool getWorkspaceFiltered() const { DARABONBA_PTR_GET_DEFAULT(workspaceFiltered_, false) };
    inline AlertTargetConflictScope& setWorkspaceFiltered(bool workspaceFiltered) { DARABONBA_PTR_SET_VALUE(workspaceFiltered_, workspaceFiltered) };


  protected:
    // The list of object types, which is fixed to CONTACT, CONTACT_GROUP, ALERT_ROBOT, and WEBHOOK, returned as a string array and excluding on-call schedules.
    shared_ptr<vector<string>> objectTypes_ {};
    // The Boolean value that indicates whether a consistent snapshot is guaranteed during detection. For the current phase, an instantaneous snapshot for the entire account is not guaranteed, and the read start and end times are provided separately.
    shared_ptr<bool> snapshotConsistentAcrossDetection_ {};
    // The list of source systems, which is fixed to CMS and ARMS and returned as a string array.
    shared_ptr<vector<string>> sourceSystems_ {};
    // The target system, which is fixed to OBS and represents the reference object for CMS 2.0.
    shared_ptr<string> targetSystem_ {};
    // The Boolean value that indicates whether to filter by workspace. For the current phase, this is fixed to the full account scope and is not filtered by workspace.
    shared_ptr<bool> workspaceFiltered_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
