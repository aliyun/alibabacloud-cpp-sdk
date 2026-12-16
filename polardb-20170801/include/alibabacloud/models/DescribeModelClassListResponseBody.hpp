// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEMODELCLASSLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEMODELCLASSLISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/ItemsEngineConfigsValue.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeModelClassListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeModelClassListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeModelClassListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeModelClassListResponseBody() = default ;
    DescribeModelClassListResponseBody(const DescribeModelClassListResponseBody &) = default ;
    DescribeModelClassListResponseBody(DescribeModelClassListResponseBody &&) = default ;
    DescribeModelClassListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeModelClassListResponseBody() = default ;
    DescribeModelClassListResponseBody& operator=(const DescribeModelClassListResponseBody &) = default ;
    DescribeModelClassListResponseBody& operator=(DescribeModelClassListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(ClassCode, classCode_);
        DARABONBA_PTR_TO_JSON(Cpu, cpu_);
        DARABONBA_PTR_TO_JSON(DefaultCapacity, defaultCapacity_);
        DARABONBA_PTR_TO_JSON(DefaultEngine, defaultEngine_);
        DARABONBA_PTR_TO_JSON(EngineConfigs, engineConfigs_);
        DARABONBA_PTR_TO_JSON(HourlyConvertedPrice, hourlyConvertedPrice_);
        DARABONBA_PTR_TO_JSON(MemoryClass, memoryClass_);
        DARABONBA_PTR_TO_JSON(MonthlyDiscountPrice, monthlyDiscountPrice_);
        DARABONBA_PTR_TO_JSON(MonthlyOriginalPrice, monthlyOriginalPrice_);
        DARABONBA_PTR_TO_JSON(SupportedEngines, supportedEngines_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(ClassCode, classCode_);
        DARABONBA_PTR_FROM_JSON(Cpu, cpu_);
        DARABONBA_PTR_FROM_JSON(DefaultCapacity, defaultCapacity_);
        DARABONBA_PTR_FROM_JSON(DefaultEngine, defaultEngine_);
        DARABONBA_PTR_FROM_JSON(EngineConfigs, engineConfigs_);
        DARABONBA_PTR_FROM_JSON(HourlyConvertedPrice, hourlyConvertedPrice_);
        DARABONBA_PTR_FROM_JSON(MemoryClass, memoryClass_);
        DARABONBA_PTR_FROM_JSON(MonthlyDiscountPrice, monthlyDiscountPrice_);
        DARABONBA_PTR_FROM_JSON(MonthlyOriginalPrice, monthlyOriginalPrice_);
        DARABONBA_PTR_FROM_JSON(SupportedEngines, supportedEngines_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->classCode_ == nullptr
        && this->cpu_ == nullptr && this->defaultCapacity_ == nullptr && this->defaultEngine_ == nullptr && this->engineConfigs_ == nullptr && this->hourlyConvertedPrice_ == nullptr
        && this->memoryClass_ == nullptr && this->monthlyDiscountPrice_ == nullptr && this->monthlyOriginalPrice_ == nullptr && this->supportedEngines_ == nullptr; };
      // classCode Field Functions 
      bool hasClassCode() const { return this->classCode_ != nullptr;};
      void deleteClassCode() { this->classCode_ = nullptr;};
      inline string getClassCode() const { DARABONBA_PTR_GET_DEFAULT(classCode_, "") };
      inline Items& setClassCode(string classCode) { DARABONBA_PTR_SET_VALUE(classCode_, classCode) };


      // cpu Field Functions 
      bool hasCpu() const { return this->cpu_ != nullptr;};
      void deleteCpu() { this->cpu_ = nullptr;};
      inline int32_t getCpu() const { DARABONBA_PTR_GET_DEFAULT(cpu_, 0) };
      inline Items& setCpu(int32_t cpu) { DARABONBA_PTR_SET_VALUE(cpu_, cpu) };


      // defaultCapacity Field Functions 
      bool hasDefaultCapacity() const { return this->defaultCapacity_ != nullptr;};
      void deleteDefaultCapacity() { this->defaultCapacity_ = nullptr;};
      inline int64_t getDefaultCapacity() const { DARABONBA_PTR_GET_DEFAULT(defaultCapacity_, 0L) };
      inline Items& setDefaultCapacity(int64_t defaultCapacity) { DARABONBA_PTR_SET_VALUE(defaultCapacity_, defaultCapacity) };


      // defaultEngine Field Functions 
      bool hasDefaultEngine() const { return this->defaultEngine_ != nullptr;};
      void deleteDefaultEngine() { this->defaultEngine_ = nullptr;};
      inline string getDefaultEngine() const { DARABONBA_PTR_GET_DEFAULT(defaultEngine_, "") };
      inline Items& setDefaultEngine(string defaultEngine) { DARABONBA_PTR_SET_VALUE(defaultEngine_, defaultEngine) };


      // engineConfigs Field Functions 
      bool hasEngineConfigs() const { return this->engineConfigs_ != nullptr;};
      void deleteEngineConfigs() { this->engineConfigs_ = nullptr;};
      inline const map<string, ItemsEngineConfigsValue> & getEngineConfigs() const { DARABONBA_PTR_GET_CONST(engineConfigs_, map<string, ItemsEngineConfigsValue>) };
      inline map<string, ItemsEngineConfigsValue> getEngineConfigs() { DARABONBA_PTR_GET(engineConfigs_, map<string, ItemsEngineConfigsValue>) };
      inline Items& setEngineConfigs(const map<string, ItemsEngineConfigsValue> & engineConfigs) { DARABONBA_PTR_SET_VALUE(engineConfigs_, engineConfigs) };
      inline Items& setEngineConfigs(map<string, ItemsEngineConfigsValue> && engineConfigs) { DARABONBA_PTR_SET_RVALUE(engineConfigs_, engineConfigs) };


      // hourlyConvertedPrice Field Functions 
      bool hasHourlyConvertedPrice() const { return this->hourlyConvertedPrice_ != nullptr;};
      void deleteHourlyConvertedPrice() { this->hourlyConvertedPrice_ = nullptr;};
      inline string getHourlyConvertedPrice() const { DARABONBA_PTR_GET_DEFAULT(hourlyConvertedPrice_, "") };
      inline Items& setHourlyConvertedPrice(string hourlyConvertedPrice) { DARABONBA_PTR_SET_VALUE(hourlyConvertedPrice_, hourlyConvertedPrice) };


      // memoryClass Field Functions 
      bool hasMemoryClass() const { return this->memoryClass_ != nullptr;};
      void deleteMemoryClass() { this->memoryClass_ = nullptr;};
      inline int32_t getMemoryClass() const { DARABONBA_PTR_GET_DEFAULT(memoryClass_, 0) };
      inline Items& setMemoryClass(int32_t memoryClass) { DARABONBA_PTR_SET_VALUE(memoryClass_, memoryClass) };


      // monthlyDiscountPrice Field Functions 
      bool hasMonthlyDiscountPrice() const { return this->monthlyDiscountPrice_ != nullptr;};
      void deleteMonthlyDiscountPrice() { this->monthlyDiscountPrice_ = nullptr;};
      inline string getMonthlyDiscountPrice() const { DARABONBA_PTR_GET_DEFAULT(monthlyDiscountPrice_, "") };
      inline Items& setMonthlyDiscountPrice(string monthlyDiscountPrice) { DARABONBA_PTR_SET_VALUE(monthlyDiscountPrice_, monthlyDiscountPrice) };


      // monthlyOriginalPrice Field Functions 
      bool hasMonthlyOriginalPrice() const { return this->monthlyOriginalPrice_ != nullptr;};
      void deleteMonthlyOriginalPrice() { this->monthlyOriginalPrice_ = nullptr;};
      inline string getMonthlyOriginalPrice() const { DARABONBA_PTR_GET_DEFAULT(monthlyOriginalPrice_, "") };
      inline Items& setMonthlyOriginalPrice(string monthlyOriginalPrice) { DARABONBA_PTR_SET_VALUE(monthlyOriginalPrice_, monthlyOriginalPrice) };


      // supportedEngines Field Functions 
      bool hasSupportedEngines() const { return this->supportedEngines_ != nullptr;};
      void deleteSupportedEngines() { this->supportedEngines_ = nullptr;};
      inline const vector<string> & getSupportedEngines() const { DARABONBA_PTR_GET_CONST(supportedEngines_, vector<string>) };
      inline vector<string> getSupportedEngines() { DARABONBA_PTR_GET(supportedEngines_, vector<string>) };
      inline Items& setSupportedEngines(const vector<string> & supportedEngines) { DARABONBA_PTR_SET_VALUE(supportedEngines_, supportedEngines) };
      inline Items& setSupportedEngines(vector<string> && supportedEngines) { DARABONBA_PTR_SET_RVALUE(supportedEngines_, supportedEngines) };


    protected:
      // The code of the model deployment specification.
      shared_ptr<string> classCode_ {};
      // The number of CPU cores for the specification.
      shared_ptr<int32_t> cpu_ {};
      // The default model capacity of the specification.
      shared_ptr<int64_t> defaultCapacity_ {};
      // The default inference engine used for the specification.
      shared_ptr<string> defaultEngine_ {};
      // The startup configurations indexed by inference engine name.
      shared_ptr<map<string, ItemsEngineConfigsValue>> engineConfigs_ {};
      // The hourly price converted by dividing the discounted monthly subscription price by 720, in CNY. This parameter is an empty string if the price inquiry is unavailable.
      shared_ptr<string> hourlyConvertedPrice_ {};
      // The memory size of the specification, in GB.
      shared_ptr<int32_t> memoryClass_ {};
      // The discounted monthly subscription price of the specification for the customer, in CNY. This parameter is an empty string if the price inquiry is unavailable.
      shared_ptr<string> monthlyDiscountPrice_ {};
      // The original monthly subscription price of the specification, in CNY. This parameter is an empty string if the price inquiry is unavailable.
      shared_ptr<string> monthlyOriginalPrice_ {};
      // The list of inference engines supported by the specification.
      shared_ptr<vector<string>> supportedEngines_ {};
    };

    virtual bool empty() const override { return this->items_ == nullptr
        && this->regionId_ == nullptr && this->requestId_ == nullptr; };
    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<DescribeModelClassListResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<DescribeModelClassListResponseBody::Items>) };
    inline vector<DescribeModelClassListResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<DescribeModelClassListResponseBody::Items>) };
    inline DescribeModelClassListResponseBody& setItems(const vector<DescribeModelClassListResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline DescribeModelClassListResponseBody& setItems(vector<DescribeModelClassListResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeModelClassListResponseBody& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeModelClassListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of available model specifications.
    shared_ptr<vector<DescribeModelClassListResponseBody::Items>> items_ {};
    // The ID of the queried region.
    shared_ptr<string> regionId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
