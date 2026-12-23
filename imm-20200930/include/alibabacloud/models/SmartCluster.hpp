// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SMARTCLUSTER_HPP_
#define ALIBABACLOUD_MODELS_SMARTCLUSTER_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/SmartClusterRule.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Imm20200930
{
namespace Models
{
  class SmartCluster : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SmartCluster& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(DatasetName, datasetName_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(MetaLockVersion, metaLockVersion_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
      DARABONBA_PTR_TO_JSON(ObjectStatus, objectStatus_);
      DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
      DARABONBA_PTR_TO_JSON(Reason, reason_);
      DARABONBA_PTR_TO_JSON(Rule, rule_);
      DARABONBA_PTR_TO_JSON(Rules, rules_);
      DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, SmartCluster& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(DatasetName, datasetName_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(MetaLockVersion, metaLockVersion_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
      DARABONBA_PTR_FROM_JSON(ObjectStatus, objectStatus_);
      DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
      DARABONBA_PTR_FROM_JSON(Reason, reason_);
      DARABONBA_PTR_FROM_JSON(Rule, rule_);
      DARABONBA_PTR_FROM_JSON(Rules, rules_);
      DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
    };
    SmartCluster() = default ;
    SmartCluster(const SmartCluster &) = default ;
    SmartCluster(SmartCluster &&) = default ;
    SmartCluster(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SmartCluster() = default ;
    SmartCluster& operator=(const SmartCluster &) = default ;
    SmartCluster& operator=(SmartCluster &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterType_ == nullptr
        && this->createTime_ == nullptr && this->datasetName_ == nullptr && this->description_ == nullptr && this->metaLockVersion_ == nullptr && this->name_ == nullptr
        && this->objectId_ == nullptr && this->objectStatus_ == nullptr && this->objectType_ == nullptr && this->ownerId_ == nullptr && this->projectName_ == nullptr
        && this->reason_ == nullptr && this->rule_ == nullptr && this->rules_ == nullptr && this->updateTime_ == nullptr; };
    // clusterType Field Functions 
    bool hasClusterType() const { return this->clusterType_ != nullptr;};
    void deleteClusterType() { this->clusterType_ = nullptr;};
    inline string getClusterType() const { DARABONBA_PTR_GET_DEFAULT(clusterType_, "") };
    inline SmartCluster& setClusterType(string clusterType) { DARABONBA_PTR_SET_VALUE(clusterType_, clusterType) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline SmartCluster& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // datasetName Field Functions 
    bool hasDatasetName() const { return this->datasetName_ != nullptr;};
    void deleteDatasetName() { this->datasetName_ = nullptr;};
    inline string getDatasetName() const { DARABONBA_PTR_GET_DEFAULT(datasetName_, "") };
    inline SmartCluster& setDatasetName(string datasetName) { DARABONBA_PTR_SET_VALUE(datasetName_, datasetName) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline SmartCluster& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // metaLockVersion Field Functions 
    bool hasMetaLockVersion() const { return this->metaLockVersion_ != nullptr;};
    void deleteMetaLockVersion() { this->metaLockVersion_ = nullptr;};
    inline int64_t getMetaLockVersion() const { DARABONBA_PTR_GET_DEFAULT(metaLockVersion_, 0L) };
    inline SmartCluster& setMetaLockVersion(int64_t metaLockVersion) { DARABONBA_PTR_SET_VALUE(metaLockVersion_, metaLockVersion) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline SmartCluster& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // objectId Field Functions 
    bool hasObjectId() const { return this->objectId_ != nullptr;};
    void deleteObjectId() { this->objectId_ = nullptr;};
    inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
    inline SmartCluster& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


    // objectStatus Field Functions 
    bool hasObjectStatus() const { return this->objectStatus_ != nullptr;};
    void deleteObjectStatus() { this->objectStatus_ = nullptr;};
    inline string getObjectStatus() const { DARABONBA_PTR_GET_DEFAULT(objectStatus_, "") };
    inline SmartCluster& setObjectStatus(string objectStatus) { DARABONBA_PTR_SET_VALUE(objectStatus_, objectStatus) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline SmartCluster& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline string getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, "") };
    inline SmartCluster& setOwnerId(string ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline SmartCluster& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline SmartCluster& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // rule Field Functions 
    bool hasRule() const { return this->rule_ != nullptr;};
    void deleteRule() { this->rule_ = nullptr;};
    inline const SmartClusterRule & getRule() const { DARABONBA_PTR_GET_CONST(rule_, SmartClusterRule) };
    inline SmartClusterRule getRule() { DARABONBA_PTR_GET(rule_, SmartClusterRule) };
    inline SmartCluster& setRule(const SmartClusterRule & rule) { DARABONBA_PTR_SET_VALUE(rule_, rule) };
    inline SmartCluster& setRule(SmartClusterRule && rule) { DARABONBA_PTR_SET_RVALUE(rule_, rule) };


    // rules Field Functions 
    bool hasRules() const { return this->rules_ != nullptr;};
    void deleteRules() { this->rules_ = nullptr;};
    inline const vector<SmartClusterRule> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<SmartClusterRule>) };
    inline vector<SmartClusterRule> getRules() { DARABONBA_PTR_GET(rules_, vector<SmartClusterRule>) };
    inline SmartCluster& setRules(const vector<SmartClusterRule> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
    inline SmartCluster& setRules(vector<SmartClusterRule> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline SmartCluster& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    shared_ptr<string> clusterType_ {};
    shared_ptr<string> createTime_ {};
    shared_ptr<string> datasetName_ {};
    shared_ptr<string> description_ {};
    shared_ptr<int64_t> metaLockVersion_ {};
    shared_ptr<string> name_ {};
    shared_ptr<string> objectId_ {};
    shared_ptr<string> objectStatus_ {};
    shared_ptr<string> objectType_ {};
    shared_ptr<string> ownerId_ {};
    shared_ptr<string> projectName_ {};
    shared_ptr<string> reason_ {};
    shared_ptr<SmartClusterRule> rule_ {};
    shared_ptr<vector<SmartClusterRule>> rules_ {};
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Imm20200930
#endif
