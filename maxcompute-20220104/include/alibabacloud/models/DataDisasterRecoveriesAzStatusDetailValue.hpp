// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DATADISASTERRECOVERIESAZSTATUSDETAILVALUE_HPP_
#define ALIBABACLOUD_MODELS_DATADISASTERRECOVERIESAZSTATUSDETAILVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class DataDisasterRecoveriesAzStatusDetailValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DataDisasterRecoveriesAzStatusDetailValue& obj) { 
      DARABONBA_PTR_TO_JSON(storageAzStatus, storageAzStatus_);
      DARABONBA_PTR_TO_JSON(computeAzStatus, computeAzStatus_);
    };
    friend void from_json(const Darabonba::Json& j, DataDisasterRecoveriesAzStatusDetailValue& obj) { 
      DARABONBA_PTR_FROM_JSON(storageAzStatus, storageAzStatus_);
      DARABONBA_PTR_FROM_JSON(computeAzStatus, computeAzStatus_);
    };
    DataDisasterRecoveriesAzStatusDetailValue() = default ;
    DataDisasterRecoveriesAzStatusDetailValue(const DataDisasterRecoveriesAzStatusDetailValue &) = default ;
    DataDisasterRecoveriesAzStatusDetailValue(DataDisasterRecoveriesAzStatusDetailValue &&) = default ;
    DataDisasterRecoveriesAzStatusDetailValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DataDisasterRecoveriesAzStatusDetailValue() = default ;
    DataDisasterRecoveriesAzStatusDetailValue& operator=(const DataDisasterRecoveriesAzStatusDetailValue &) = default ;
    DataDisasterRecoveriesAzStatusDetailValue& operator=(DataDisasterRecoveriesAzStatusDetailValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->storageAzStatus_ == nullptr
        && this->computeAzStatus_ == nullptr; };
    // storageAzStatus Field Functions 
    bool hasStorageAzStatus() const { return this->storageAzStatus_ != nullptr;};
    void deleteStorageAzStatus() { this->storageAzStatus_ = nullptr;};
    inline string getStorageAzStatus() const { DARABONBA_PTR_GET_DEFAULT(storageAzStatus_, "") };
    inline DataDisasterRecoveriesAzStatusDetailValue& setStorageAzStatus(string storageAzStatus) { DARABONBA_PTR_SET_VALUE(storageAzStatus_, storageAzStatus) };


    // computeAzStatus Field Functions 
    bool hasComputeAzStatus() const { return this->computeAzStatus_ != nullptr;};
    void deleteComputeAzStatus() { this->computeAzStatus_ = nullptr;};
    inline string getComputeAzStatus() const { DARABONBA_PTR_GET_DEFAULT(computeAzStatus_, "") };
    inline DataDisasterRecoveriesAzStatusDetailValue& setComputeAzStatus(string computeAzStatus) { DARABONBA_PTR_SET_VALUE(computeAzStatus_, computeAzStatus) };


  protected:
    // The storage disaster recovery status. The valid values are the same as those of drStatus.
    shared_ptr<string> storageAzStatus_ {};
    // The compute disaster recovery status. The value is inuse for the source zone and reserved for the secondary zone. This parameter is empty if no matching compute disaster recovery configuration exists.
    shared_ptr<string> computeAzStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
