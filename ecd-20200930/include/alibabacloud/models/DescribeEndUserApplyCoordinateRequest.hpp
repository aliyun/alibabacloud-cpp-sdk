// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEENDUSERAPPLYCOORDINATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEENDUSERAPPLYCOORDINATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class DescribeEndUserApplyCoordinateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeEndUserApplyCoordinateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeEndUserApplyCoordinateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    DescribeEndUserApplyCoordinateRequest() = default ;
    DescribeEndUserApplyCoordinateRequest(const DescribeEndUserApplyCoordinateRequest &) = default ;
    DescribeEndUserApplyCoordinateRequest(DescribeEndUserApplyCoordinateRequest &&) = default ;
    DescribeEndUserApplyCoordinateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeEndUserApplyCoordinateRequest() = default ;
    DescribeEndUserApplyCoordinateRequest& operator=(const DescribeEndUserApplyCoordinateRequest &) = default ;
    DescribeEndUserApplyCoordinateRequest& operator=(DescribeEndUserApplyCoordinateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->regionId_ == nullptr; };
    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeEndUserApplyCoordinateRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The region ID. You can call the [DescribeRegions](https://next.api.aliyun.com/document/ecd/2020-09-30/DescribeRegions) operation to query the list of regions supported by WUYING Workspace.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
