// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WARMNODECONFIGURATION_HPP_
#define ALIBABACLOUD_MODELS_WARMNODECONFIGURATION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Elasticsearch20170613
{
namespace Models
{
  class WarmNodeConfiguration : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WarmNodeConfiguration& obj) { 
      DARABONBA_PTR_TO_JSON(amount, amount_);
      DARABONBA_PTR_TO_JSON(disk, disk_);
      DARABONBA_PTR_TO_JSON(diskEncryption, diskEncryption_);
      DARABONBA_PTR_TO_JSON(diskPreference, diskPreference_);
      DARABONBA_PTR_TO_JSON(diskType, diskType_);
      DARABONBA_PTR_TO_JSON(performanceLevel, performanceLevel_);
      DARABONBA_PTR_TO_JSON(spec, spec_);
    };
    friend void from_json(const Darabonba::Json& j, WarmNodeConfiguration& obj) { 
      DARABONBA_PTR_FROM_JSON(amount, amount_);
      DARABONBA_PTR_FROM_JSON(disk, disk_);
      DARABONBA_PTR_FROM_JSON(diskEncryption, diskEncryption_);
      DARABONBA_PTR_FROM_JSON(diskPreference, diskPreference_);
      DARABONBA_PTR_FROM_JSON(diskType, diskType_);
      DARABONBA_PTR_FROM_JSON(performanceLevel, performanceLevel_);
      DARABONBA_PTR_FROM_JSON(spec, spec_);
    };
    WarmNodeConfiguration() = default ;
    WarmNodeConfiguration(const WarmNodeConfiguration &) = default ;
    WarmNodeConfiguration(WarmNodeConfiguration &&) = default ;
    WarmNodeConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WarmNodeConfiguration() = default ;
    WarmNodeConfiguration& operator=(const WarmNodeConfiguration &) = default ;
    WarmNodeConfiguration& operator=(WarmNodeConfiguration &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->amount_ == nullptr
        && this->disk_ == nullptr && this->diskEncryption_ == nullptr && this->diskPreference_ == nullptr && this->diskType_ == nullptr && this->performanceLevel_ == nullptr
        && this->spec_ == nullptr; };
    // amount Field Functions 
    bool hasAmount() const { return this->amount_ != nullptr;};
    void deleteAmount() { this->amount_ = nullptr;};
    inline int64_t getAmount() const { DARABONBA_PTR_GET_DEFAULT(amount_, 0L) };
    inline WarmNodeConfiguration& setAmount(int64_t amount) { DARABONBA_PTR_SET_VALUE(amount_, amount) };


    // disk Field Functions 
    bool hasDisk() const { return this->disk_ != nullptr;};
    void deleteDisk() { this->disk_ = nullptr;};
    inline int64_t getDisk() const { DARABONBA_PTR_GET_DEFAULT(disk_, 0L) };
    inline WarmNodeConfiguration& setDisk(int64_t disk) { DARABONBA_PTR_SET_VALUE(disk_, disk) };


    // diskEncryption Field Functions 
    bool hasDiskEncryption() const { return this->diskEncryption_ != nullptr;};
    void deleteDiskEncryption() { this->diskEncryption_ = nullptr;};
    inline bool getDiskEncryption() const { DARABONBA_PTR_GET_DEFAULT(diskEncryption_, false) };
    inline WarmNodeConfiguration& setDiskEncryption(bool diskEncryption) { DARABONBA_PTR_SET_VALUE(diskEncryption_, diskEncryption) };


    // diskPreference Field Functions 
    bool hasDiskPreference() const { return this->diskPreference_ != nullptr;};
    void deleteDiskPreference() { this->diskPreference_ = nullptr;};
    inline string getDiskPreference() const { DARABONBA_PTR_GET_DEFAULT(diskPreference_, "") };
    inline WarmNodeConfiguration& setDiskPreference(string diskPreference) { DARABONBA_PTR_SET_VALUE(diskPreference_, diskPreference) };


    // diskType Field Functions 
    bool hasDiskType() const { return this->diskType_ != nullptr;};
    void deleteDiskType() { this->diskType_ = nullptr;};
    inline string getDiskType() const { DARABONBA_PTR_GET_DEFAULT(diskType_, "") };
    inline WarmNodeConfiguration& setDiskType(string diskType) { DARABONBA_PTR_SET_VALUE(diskType_, diskType) };


    // performanceLevel Field Functions 
    bool hasPerformanceLevel() const { return this->performanceLevel_ != nullptr;};
    void deletePerformanceLevel() { this->performanceLevel_ = nullptr;};
    inline string getPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(performanceLevel_, "") };
    inline WarmNodeConfiguration& setPerformanceLevel(string performanceLevel) { DARABONBA_PTR_SET_VALUE(performanceLevel_, performanceLevel) };


    // spec Field Functions 
    bool hasSpec() const { return this->spec_ != nullptr;};
    void deleteSpec() { this->spec_ = nullptr;};
    inline string getSpec() const { DARABONBA_PTR_GET_DEFAULT(spec_, "") };
    inline WarmNodeConfiguration& setSpec(string spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };


  protected:
    // The number of cold data nodes.
    shared_ptr<int64_t> amount_ {};
    // The storage space of cold data nodes. Unit: GB.
    shared_ptr<int64_t> disk_ {};
    // Specifies whether to enable cloud disk encryption for cold data nodes. Valid values:
    // 
    // - true: Enables cloud disk encryption.
    // - false: Does not enable cloud disk encryption.
    shared_ptr<bool> diskEncryption_ {};
    // The storage preference settings. Valid values:
    // - high_availability: high availability (recommended)
    // - high_cost_performance: high cost performance
    shared_ptr<string> diskPreference_ {};
    // The storage type of cold data nodes. Only cloud_efficiency (ultra disk) is supported.
    shared_ptr<string> diskType_ {};
    // The performance level (PL) of the ESSD. Required when the disk type of cold data nodes is ESSD. Valid values: PL1, PL2, and PL3.
    shared_ptr<string> performanceLevel_ {};
    // The node specifications of cold data nodes. For more information, see [Product specifications](https://help.aliyun.com/document_detail/271718.html).
    // 
    // This parameter is required.
    shared_ptr<string> spec_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Elasticsearch20170613
#endif
