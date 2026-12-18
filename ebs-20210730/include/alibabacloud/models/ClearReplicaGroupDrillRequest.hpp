// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEARREPLICAGROUPDRILLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLEARREPLICAGROUPDRILLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class ClearReplicaGroupDrillRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ClearReplicaGroupDrillRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DrillId, drillId_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ClearReplicaGroupDrillRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DrillId, drillId_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ClearReplicaGroupDrillRequest() = default ;
    ClearReplicaGroupDrillRequest(const ClearReplicaGroupDrillRequest &) = default ;
    ClearReplicaGroupDrillRequest(ClearReplicaGroupDrillRequest &&) = default ;
    ClearReplicaGroupDrillRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ClearReplicaGroupDrillRequest() = default ;
    ClearReplicaGroupDrillRequest& operator=(const ClearReplicaGroupDrillRequest &) = default ;
    ClearReplicaGroupDrillRequest& operator=(ClearReplicaGroupDrillRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->drillId_ == nullptr
        && this->groupId_ == nullptr && this->regionId_ == nullptr; };
    // drillId Field Functions 
    bool hasDrillId() const { return this->drillId_ != nullptr;};
    void deleteDrillId() { this->drillId_ = nullptr;};
    inline string getDrillId() const { DARABONBA_PTR_GET_DEFAULT(drillId_, "") };
    inline ClearReplicaGroupDrillRequest& setDrillId(string drillId) { DARABONBA_PTR_SET_VALUE(drillId_, drillId) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline ClearReplicaGroupDrillRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ClearReplicaGroupDrillRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The drill ID. You can call the [DescribeReplicaGroupDrills](https://help.aliyun.com/document_detail/2584481.html) operation to query the disaster recovery drills of replication pairs in the current region. A drill is created by calling the StartReplicaGroupDrill operation, which returns the drill ID in the response.
    // 
    // This parameter is required.
    shared_ptr<string> drillId_ {};
    // The replication group ID. You can call the [DescribeDiskReplicaGroups](https://help.aliyun.com/document_detail/426614.html) operation to query the list of asynchronous replication groups and obtain the replication group ID.
    // 
    // This parameter is required.
    shared_ptr<string> groupId_ {};
    // The region ID. You can call [DescribeRegions](https://help.aliyun.com/document_detail/354276.html) to query the regions that support asynchronous replication.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
