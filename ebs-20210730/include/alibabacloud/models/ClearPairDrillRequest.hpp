// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEARPAIRDRILLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLEARPAIRDRILLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class ClearPairDrillRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ClearPairDrillRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DrillId, drillId_);
      DARABONBA_PTR_TO_JSON(PairId, pairId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ClearPairDrillRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DrillId, drillId_);
      DARABONBA_PTR_FROM_JSON(PairId, pairId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ClearPairDrillRequest() = default ;
    ClearPairDrillRequest(const ClearPairDrillRequest &) = default ;
    ClearPairDrillRequest(ClearPairDrillRequest &&) = default ;
    ClearPairDrillRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ClearPairDrillRequest() = default ;
    ClearPairDrillRequest& operator=(const ClearPairDrillRequest &) = default ;
    ClearPairDrillRequest& operator=(ClearPairDrillRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->drillId_ == nullptr
        && this->pairId_ == nullptr && this->regionId_ == nullptr; };
    // drillId Field Functions 
    bool hasDrillId() const { return this->drillId_ != nullptr;};
    void deleteDrillId() { this->drillId_ = nullptr;};
    inline string getDrillId() const { DARABONBA_PTR_GET_DEFAULT(drillId_, "") };
    inline ClearPairDrillRequest& setDrillId(string drillId) { DARABONBA_PTR_SET_VALUE(drillId_, drillId) };


    // pairId Field Functions 
    bool hasPairId() const { return this->pairId_ != nullptr;};
    void deletePairId() { this->pairId_ = nullptr;};
    inline string getPairId() const { DARABONBA_PTR_GET_DEFAULT(pairId_, "") };
    inline ClearPairDrillRequest& setPairId(string pairId) { DARABONBA_PTR_SET_VALUE(pairId_, pairId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ClearPairDrillRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ID of the drill. You can call [DescribePairDrills](https://help.aliyun.com/document_detail/2584480.html) to query the disaster recovery drills of replication pairs in the current region.
    // 
    // This parameter is required.
    shared_ptr<string> drillId_ {};
    // The ID of the replication pair. You can call [DescribeDiskReplicaPairs](https://help.aliyun.com/document_detail/354206.html) to query the list of asynchronous replication pairs and obtain the replication pair ID.
    // 
    // This parameter is required.
    shared_ptr<string> pairId_ {};
    // The region ID. You can call [DescribeRegions](https://help.aliyun.com/document_detail/354276.html) to query the regions that support asynchronous replication.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
