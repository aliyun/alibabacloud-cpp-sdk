// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTSANDBOXINFO_HPP_
#define ALIBABACLOUD_MODELS_AGENTSANDBOXINFO_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class AgentSandboxInfo : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentSandboxInfo& obj) { 
      DARABONBA_PTR_TO_JSON(CPUCount, CPUCount_);
      DARABONBA_PTR_TO_JSON(CollectedAt, collectedAt_);
      DARABONBA_PTR_TO_JSON(DiskTotal, diskTotal_);
      DARABONBA_PTR_TO_JSON(MemoryMB, memoryMB_);
    };
    friend void from_json(const Darabonba::Json& j, AgentSandboxInfo& obj) { 
      DARABONBA_PTR_FROM_JSON(CPUCount, CPUCount_);
      DARABONBA_PTR_FROM_JSON(CollectedAt, collectedAt_);
      DARABONBA_PTR_FROM_JSON(DiskTotal, diskTotal_);
      DARABONBA_PTR_FROM_JSON(MemoryMB, memoryMB_);
    };
    AgentSandboxInfo() = default ;
    AgentSandboxInfo(const AgentSandboxInfo &) = default ;
    AgentSandboxInfo(AgentSandboxInfo &&) = default ;
    AgentSandboxInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentSandboxInfo() = default ;
    AgentSandboxInfo& operator=(const AgentSandboxInfo &) = default ;
    AgentSandboxInfo& operator=(AgentSandboxInfo &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->CPUCount_ == nullptr
        && this->collectedAt_ == nullptr && this->diskTotal_ == nullptr && this->memoryMB_ == nullptr; };
    // CPUCount Field Functions 
    bool hasCPUCount() const { return this->CPUCount_ != nullptr;};
    void deleteCPUCount() { this->CPUCount_ = nullptr;};
    inline int64_t getCPUCount() const { DARABONBA_PTR_GET_DEFAULT(CPUCount_, 0L) };
    inline AgentSandboxInfo& setCPUCount(int64_t CPUCount) { DARABONBA_PTR_SET_VALUE(CPUCount_, CPUCount) };


    // collectedAt Field Functions 
    bool hasCollectedAt() const { return this->collectedAt_ != nullptr;};
    void deleteCollectedAt() { this->collectedAt_ = nullptr;};
    inline string getCollectedAt() const { DARABONBA_PTR_GET_DEFAULT(collectedAt_, "") };
    inline AgentSandboxInfo& setCollectedAt(string collectedAt) { DARABONBA_PTR_SET_VALUE(collectedAt_, collectedAt) };


    // diskTotal Field Functions 
    bool hasDiskTotal() const { return this->diskTotal_ != nullptr;};
    void deleteDiskTotal() { this->diskTotal_ = nullptr;};
    inline int64_t getDiskTotal() const { DARABONBA_PTR_GET_DEFAULT(diskTotal_, 0L) };
    inline AgentSandboxInfo& setDiskTotal(int64_t diskTotal) { DARABONBA_PTR_SET_VALUE(diskTotal_, diskTotal) };


    // memoryMB Field Functions 
    bool hasMemoryMB() const { return this->memoryMB_ != nullptr;};
    void deleteMemoryMB() { this->memoryMB_ = nullptr;};
    inline int64_t getMemoryMB() const { DARABONBA_PTR_GET_DEFAULT(memoryMB_, 0L) };
    inline AgentSandboxInfo& setMemoryMB(int64_t memoryMB) { DARABONBA_PTR_SET_VALUE(memoryMB_, memoryMB) };


  protected:
    // The number of CPU cores. This value is null if not collected.
    shared_ptr<int64_t> CPUCount_ {};
    // The collection time in UTC RFC3339 format.
    shared_ptr<string> collectedAt_ {};
    // The total disk capacity in bytes. This value is null if not collected.
    shared_ptr<int64_t> diskTotal_ {};
    // The memory size in MB. This value is null if not collected.
    shared_ptr<int64_t> memoryMB_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
