// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBSPEC_HPP_
#define ALIBABACLOUD_MODELS_RLJOBSPEC_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/ResourceConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobSpec : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobSpec& obj) { 
      DARABONBA_PTR_TO_JSON(Image, image_);
      DARABONBA_PTR_TO_JSON(PodCount, podCount_);
      DARABONBA_PTR_TO_JSON(QuotaId, quotaId_);
      DARABONBA_PTR_TO_JSON(ResourceConfig, resourceConfig_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobSpec& obj) { 
      DARABONBA_PTR_FROM_JSON(Image, image_);
      DARABONBA_PTR_FROM_JSON(PodCount, podCount_);
      DARABONBA_PTR_FROM_JSON(QuotaId, quotaId_);
      DARABONBA_PTR_FROM_JSON(ResourceConfig, resourceConfig_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    RLJobSpec() = default ;
    RLJobSpec(const RLJobSpec &) = default ;
    RLJobSpec(RLJobSpec &&) = default ;
    RLJobSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobSpec() = default ;
    RLJobSpec& operator=(const RLJobSpec &) = default ;
    RLJobSpec& operator=(RLJobSpec &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->image_ == nullptr
        && this->podCount_ == nullptr && this->quotaId_ == nullptr && this->resourceConfig_ == nullptr && this->type_ == nullptr; };
    // image Field Functions 
    bool hasImage() const { return this->image_ != nullptr;};
    void deleteImage() { this->image_ = nullptr;};
    inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
    inline RLJobSpec& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


    // podCount Field Functions 
    bool hasPodCount() const { return this->podCount_ != nullptr;};
    void deletePodCount() { this->podCount_ = nullptr;};
    inline int32_t getPodCount() const { DARABONBA_PTR_GET_DEFAULT(podCount_, 0) };
    inline RLJobSpec& setPodCount(int32_t podCount) { DARABONBA_PTR_SET_VALUE(podCount_, podCount) };


    // quotaId Field Functions 
    bool hasQuotaId() const { return this->quotaId_ != nullptr;};
    void deleteQuotaId() { this->quotaId_ = nullptr;};
    inline string getQuotaId() const { DARABONBA_PTR_GET_DEFAULT(quotaId_, "") };
    inline RLJobSpec& setQuotaId(string quotaId) { DARABONBA_PTR_SET_VALUE(quotaId_, quotaId) };


    // resourceConfig Field Functions 
    bool hasResourceConfig() const { return this->resourceConfig_ != nullptr;};
    void deleteResourceConfig() { this->resourceConfig_ = nullptr;};
    inline const ResourceConfig & getResourceConfig() const { DARABONBA_PTR_GET_CONST(resourceConfig_, ResourceConfig) };
    inline ResourceConfig getResourceConfig() { DARABONBA_PTR_GET(resourceConfig_, ResourceConfig) };
    inline RLJobSpec& setResourceConfig(const ResourceConfig & resourceConfig) { DARABONBA_PTR_SET_VALUE(resourceConfig_, resourceConfig) };
    inline RLJobSpec& setResourceConfig(ResourceConfig && resourceConfig) { DARABONBA_PTR_SET_RVALUE(resourceConfig_, resourceConfig) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline RLJobSpec& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The image used by the resource pool. Accepts a tag or a SHA-256 digest. If no recipe is specified and the required resource pool is provided, the image can be omitted and the default image configured by the platform for the resource pool is used. If there is no unique default image, it must be explicitly specified.
    shared_ptr<string> image_ {};
    // The number of worker nodes for the resource entry. Default value: 1. The value must be a positive integer. Auxiliary nodes managed by the platform are not included.
    shared_ptr<int32_t> podCount_ {};
    // The resource pool quota ID. If omitted, the job-level ResourceId is used. Different resource pools can specify different quotas. When multiple quotas are used, each pool must explicitly specify a quota, and the quota of the train pool is the primary quota for the job. Each quota must be authorized in the job workspace and belong to the same VPC.
    shared_ptr<string> quotaId_ {};
    // The resource specifications for each pod. All values are strings. CPU and Memory must be positive values. If GPU is omitted, it indicates a CPU resource pool. If provided, it must be a positive integer. GPUType can be omitted and can be determined from the parsed job or quota information. If the quota has multiple GPU types and the target type is not yet determined, it must be explicitly specified. SharedMemory is optional. The final resource combination must also meet the topology constraints of the selected framework, entry point, and TrainerMode.
    // 
    // This parameter is required.
    shared_ptr<ResourceConfig> resourceConfig_ {};
    // The resource role. This parameter is required. Use the lowercase train or rollout. The value must be unique within JobSpecs. The rollout/train in the documentation indicates a choice between the two and is not a literal value that can be directly submitted.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
