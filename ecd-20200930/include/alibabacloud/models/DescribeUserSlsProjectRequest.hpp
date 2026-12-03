// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEUSERSLSPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEUSERSLSPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class DescribeUserSlsProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeUserSlsProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SlsRegionId, slsRegionId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeUserSlsProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SlsRegionId, slsRegionId_);
    };
    DescribeUserSlsProjectRequest() = default ;
    DescribeUserSlsProjectRequest(const DescribeUserSlsProjectRequest &) = default ;
    DescribeUserSlsProjectRequest(DescribeUserSlsProjectRequest &&) = default ;
    DescribeUserSlsProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeUserSlsProjectRequest() = default ;
    DescribeUserSlsProjectRequest& operator=(const DescribeUserSlsProjectRequest &) = default ;
    DescribeUserSlsProjectRequest& operator=(DescribeUserSlsProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->regionId_ == nullptr
        && this->slsRegionId_ == nullptr; };
    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeUserSlsProjectRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // slsRegionId Field Functions 
    bool hasSlsRegionId() const { return this->slsRegionId_ != nullptr;};
    void deleteSlsRegionId() { this->slsRegionId_ = nullptr;};
    inline string getSlsRegionId() const { DARABONBA_PTR_GET_DEFAULT(slsRegionId_, "") };
    inline DescribeUserSlsProjectRequest& setSlsRegionId(string slsRegionId) { DARABONBA_PTR_SET_VALUE(slsRegionId_, slsRegionId) };


  protected:
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The ID of the Simple Log Service (SLS) region where the project to query is located.
    // 
    // This parameter is required.
    shared_ptr<string> slsRegionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
