// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DATAAZSTATUSDETAILVALUE_HPP_
#define ALIBABACLOUD_MODELS_DATAAZSTATUSDETAILVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class DataAzStatusDetailValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DataAzStatusDetailValue& obj) { 
      DARABONBA_PTR_TO_JSON(storageAzStatus, storageAzStatus_);
      DARABONBA_PTR_TO_JSON(computeAzStatus, computeAzStatus_);
    };
    friend void from_json(const Darabonba::Json& j, DataAzStatusDetailValue& obj) { 
      DARABONBA_PTR_FROM_JSON(storageAzStatus, storageAzStatus_);
      DARABONBA_PTR_FROM_JSON(computeAzStatus, computeAzStatus_);
    };
    DataAzStatusDetailValue() = default ;
    DataAzStatusDetailValue(const DataAzStatusDetailValue &) = default ;
    DataAzStatusDetailValue(DataAzStatusDetailValue &&) = default ;
    DataAzStatusDetailValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DataAzStatusDetailValue() = default ;
    DataAzStatusDetailValue& operator=(const DataAzStatusDetailValue &) = default ;
    DataAzStatusDetailValue& operator=(DataAzStatusDetailValue &&) = default ;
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
    inline DataAzStatusDetailValue& setStorageAzStatus(string storageAzStatus) { DARABONBA_PTR_SET_VALUE(storageAzStatus_, storageAzStatus) };


    // computeAzStatus Field Functions 
    bool hasComputeAzStatus() const { return this->computeAzStatus_ != nullptr;};
    void deleteComputeAzStatus() { this->computeAzStatus_ = nullptr;};
    inline string getComputeAzStatus() const { DARABONBA_PTR_GET_DEFAULT(computeAzStatus_, "") };
    inline DataAzStatusDetailValue& setComputeAzStatus(string computeAzStatus) { DARABONBA_PTR_SET_VALUE(computeAzStatus_, computeAzStatus) };


  protected:
    // The storage disaster recovery status of the zone. The valid values are the same as those of drStatus.
    shared_ptr<string> storageAzStatus_ {};
    // The compute disaster recovery status of the zone. If the status is enabled, inuse is returned. Otherwise, this field is empty.
    shared_ptr<string> computeAzStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
