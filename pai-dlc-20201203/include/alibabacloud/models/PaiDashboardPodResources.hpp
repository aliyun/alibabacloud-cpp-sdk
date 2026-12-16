// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PAIDASHBOARDPODRESOURCES_HPP_
#define ALIBABACLOUD_MODELS_PAIDASHBOARDPODRESOURCES_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class PaiDashboardPodResources : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PaiDashboardPodResources& obj) { 
      DARABONBA_PTR_TO_JSON(Cpu, cpu_);
      DARABONBA_PTR_TO_JSON(Gpu, gpu_);
      DARABONBA_PTR_TO_JSON(MemoryGiB, memoryGiB_);
    };
    friend void from_json(const Darabonba::Json& j, PaiDashboardPodResources& obj) { 
      DARABONBA_PTR_FROM_JSON(Cpu, cpu_);
      DARABONBA_PTR_FROM_JSON(Gpu, gpu_);
      DARABONBA_PTR_FROM_JSON(MemoryGiB, memoryGiB_);
    };
    PaiDashboardPodResources() = default ;
    PaiDashboardPodResources(const PaiDashboardPodResources &) = default ;
    PaiDashboardPodResources(PaiDashboardPodResources &&) = default ;
    PaiDashboardPodResources(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PaiDashboardPodResources() = default ;
    PaiDashboardPodResources& operator=(const PaiDashboardPodResources &) = default ;
    PaiDashboardPodResources& operator=(PaiDashboardPodResources &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cpu_ == nullptr
        && this->gpu_ == nullptr && this->memoryGiB_ == nullptr; };
    // cpu Field Functions 
    bool hasCpu() const { return this->cpu_ != nullptr;};
    void deleteCpu() { this->cpu_ = nullptr;};
    inline int32_t getCpu() const { DARABONBA_PTR_GET_DEFAULT(cpu_, 0) };
    inline PaiDashboardPodResources& setCpu(int32_t cpu) { DARABONBA_PTR_SET_VALUE(cpu_, cpu) };


    // gpu Field Functions 
    bool hasGpu() const { return this->gpu_ != nullptr;};
    void deleteGpu() { this->gpu_ = nullptr;};
    inline int32_t getGpu() const { DARABONBA_PTR_GET_DEFAULT(gpu_, 0) };
    inline PaiDashboardPodResources& setGpu(int32_t gpu) { DARABONBA_PTR_SET_VALUE(gpu_, gpu) };


    // memoryGiB Field Functions 
    bool hasMemoryGiB() const { return this->memoryGiB_ != nullptr;};
    void deleteMemoryGiB() { this->memoryGiB_ = nullptr;};
    inline int32_t getMemoryGiB() const { DARABONBA_PTR_GET_DEFAULT(memoryGiB_, 0) };
    inline PaiDashboardPodResources& setMemoryGiB(int32_t memoryGiB) { DARABONBA_PTR_SET_VALUE(memoryGiB_, memoryGiB) };


  protected:
    // The number of vCPUs for a Dashboard pod.
    shared_ptr<int32_t> cpu_ {};
    // The number of GPUs for a Dashboard pod. A value of 0 indicates that no GPU is requested.
    shared_ptr<int32_t> gpu_ {};
    // The memory in GiB for a Dashboard pod.
    shared_ptr<int32_t> memoryGiB_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
