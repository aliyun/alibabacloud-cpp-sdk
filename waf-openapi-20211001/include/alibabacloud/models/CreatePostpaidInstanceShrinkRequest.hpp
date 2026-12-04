// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEPOSTPAIDINSTANCESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEPOSTPAIDINSTANCESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20211001
{
namespace Models
{
  class CreatePostpaidInstanceShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreatePostpaidInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_TO_JSON(SaleSpec, saleSpecShrink_);
    };
    friend void from_json(const Darabonba::Json& j, CreatePostpaidInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
      DARABONBA_PTR_FROM_JSON(SaleSpec, saleSpecShrink_);
    };
    CreatePostpaidInstanceShrinkRequest() = default ;
    CreatePostpaidInstanceShrinkRequest(const CreatePostpaidInstanceShrinkRequest &) = default ;
    CreatePostpaidInstanceShrinkRequest(CreatePostpaidInstanceShrinkRequest &&) = default ;
    CreatePostpaidInstanceShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreatePostpaidInstanceShrinkRequest() = default ;
    CreatePostpaidInstanceShrinkRequest& operator=(const CreatePostpaidInstanceShrinkRequest &) = default ;
    CreatePostpaidInstanceShrinkRequest& operator=(CreatePostpaidInstanceShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->regionId_ == nullptr
        && this->resourceManagerResourceGroupId_ == nullptr && this->saleSpecShrink_ == nullptr; };
    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreatePostpaidInstanceShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceManagerResourceGroupId Field Functions 
    bool hasResourceManagerResourceGroupId() const { return this->resourceManagerResourceGroupId_ != nullptr;};
    void deleteResourceManagerResourceGroupId() { this->resourceManagerResourceGroupId_ = nullptr;};
    inline string getResourceManagerResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceManagerResourceGroupId_, "") };
    inline CreatePostpaidInstanceShrinkRequest& setResourceManagerResourceGroupId(string resourceManagerResourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceManagerResourceGroupId_, resourceManagerResourceGroupId) };


    // saleSpecShrink Field Functions 
    bool hasSaleSpecShrink() const { return this->saleSpecShrink_ != nullptr;};
    void deleteSaleSpecShrink() { this->saleSpecShrink_ = nullptr;};
    inline string getSaleSpecShrink() const { DARABONBA_PTR_GET_DEFAULT(saleSpecShrink_, "") };
    inline CreatePostpaidInstanceShrinkRequest& setSaleSpecShrink(string saleSpecShrink) { DARABONBA_PTR_SET_VALUE(saleSpecShrink_, saleSpecShrink) };


  protected:
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the Alibaba Cloud resource group.
    shared_ptr<string> resourceManagerResourceGroupId_ {};
    // The sale features of the instance.
    shared_ptr<string> saleSpecShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20211001
#endif
