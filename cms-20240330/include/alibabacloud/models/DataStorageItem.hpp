// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DATASTORAGEITEM_HPP_
#define ALIBABACLOUD_MODELS_DATASTORAGEITEM_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DataStorageItem : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DataStorageItem& obj) { 
      DARABONBA_PTR_TO_JSON(dataType, dataType_);
      DARABONBA_PTR_TO_JSON(project, project_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
      DARABONBA_PTR_TO_JSON(storeName, storeName_);
      DARABONBA_PTR_TO_JSON(storeType, storeType_);
    };
    friend void from_json(const Darabonba::Json& j, DataStorageItem& obj) { 
      DARABONBA_PTR_FROM_JSON(dataType, dataType_);
      DARABONBA_PTR_FROM_JSON(project, project_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
      DARABONBA_PTR_FROM_JSON(storeName, storeName_);
      DARABONBA_PTR_FROM_JSON(storeType, storeType_);
    };
    DataStorageItem() = default ;
    DataStorageItem(const DataStorageItem &) = default ;
    DataStorageItem(DataStorageItem &&) = default ;
    DataStorageItem(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DataStorageItem() = default ;
    DataStorageItem& operator=(const DataStorageItem &) = default ;
    DataStorageItem& operator=(DataStorageItem &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataType_ == nullptr
        && this->project_ == nullptr && this->regionId_ == nullptr && this->storeName_ == nullptr && this->storeType_ == nullptr; };
    // dataType Field Functions 
    bool hasDataType() const { return this->dataType_ != nullptr;};
    void deleteDataType() { this->dataType_ = nullptr;};
    inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
    inline DataStorageItem& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


    // project Field Functions 
    bool hasProject() const { return this->project_ != nullptr;};
    void deleteProject() { this->project_ = nullptr;};
    inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
    inline DataStorageItem& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DataStorageItem& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // storeName Field Functions 
    bool hasStoreName() const { return this->storeName_ != nullptr;};
    void deleteStoreName() { this->storeName_ = nullptr;};
    inline string getStoreName() const { DARABONBA_PTR_GET_DEFAULT(storeName_, "") };
    inline DataStorageItem& setStoreName(string storeName) { DARABONBA_PTR_SET_VALUE(storeName_, storeName) };


    // storeType Field Functions 
    bool hasStoreType() const { return this->storeType_ != nullptr;};
    void deleteStoreType() { this->storeType_ = nullptr;};
    inline string getStoreType() const { DARABONBA_PTR_GET_DEFAULT(storeType_, "") };
    inline DataStorageItem& setStoreType(string storeType) { DARABONBA_PTR_SET_VALUE(storeType_, storeType) };


  protected:
    // The category of the stored data. For example, trace indicates Tracing Analysis data, and metric indicates metric data.
    shared_ptr<string> dataType_ {};
    // The name of the Simple Log Service (SLS) project to which the data belongs.
    shared_ptr<string> project_ {};
    // The ID of the region where the storage project is located.
    shared_ptr<string> regionId_ {};
    // The name of the store, which represents the name of a Logstore or Metricstore. The storage type is specified by storeType.
    shared_ptr<string> storeName_ {};
    // The storage type. For example, logStore indicates a Logstore, and metricStore indicates a Metricstore.
    shared_ptr<string> storeType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
