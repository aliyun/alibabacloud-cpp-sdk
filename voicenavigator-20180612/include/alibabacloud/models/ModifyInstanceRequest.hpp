// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace VoiceNavigator20180612
{
namespace Models
{
  class ModifyInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Concurrency, concurrency_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(SharedConcurrencyEnabled, sharedConcurrencyEnabled_);
      DARABONBA_PTR_TO_JSON(SharedHybridConcurrencyEnabled, sharedHybridConcurrencyEnabled_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Concurrency, concurrency_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(SharedConcurrencyEnabled, sharedConcurrencyEnabled_);
      DARABONBA_PTR_FROM_JSON(SharedHybridConcurrencyEnabled, sharedHybridConcurrencyEnabled_);
    };
    ModifyInstanceRequest() = default ;
    ModifyInstanceRequest(const ModifyInstanceRequest &) = default ;
    ModifyInstanceRequest(ModifyInstanceRequest &&) = default ;
    ModifyInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyInstanceRequest() = default ;
    ModifyInstanceRequest& operator=(const ModifyInstanceRequest &) = default ;
    ModifyInstanceRequest& operator=(ModifyInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->concurrency_ == nullptr
        && this->description_ == nullptr && this->instanceId_ == nullptr && this->name_ == nullptr && this->sharedConcurrencyEnabled_ == nullptr && this->sharedHybridConcurrencyEnabled_ == nullptr; };
    // concurrency Field Functions 
    bool hasConcurrency() const { return this->concurrency_ != nullptr;};
    void deleteConcurrency() { this->concurrency_ = nullptr;};
    inline int64_t getConcurrency() const { DARABONBA_PTR_GET_DEFAULT(concurrency_, 0L) };
    inline ModifyInstanceRequest& setConcurrency(int64_t concurrency) { DARABONBA_PTR_SET_VALUE(concurrency_, concurrency) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModifyInstanceRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyInstanceRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ModifyInstanceRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // sharedConcurrencyEnabled Field Functions 
    bool hasSharedConcurrencyEnabled() const { return this->sharedConcurrencyEnabled_ != nullptr;};
    void deleteSharedConcurrencyEnabled() { this->sharedConcurrencyEnabled_ = nullptr;};
    inline bool getSharedConcurrencyEnabled() const { DARABONBA_PTR_GET_DEFAULT(sharedConcurrencyEnabled_, false) };
    inline ModifyInstanceRequest& setSharedConcurrencyEnabled(bool sharedConcurrencyEnabled) { DARABONBA_PTR_SET_VALUE(sharedConcurrencyEnabled_, sharedConcurrencyEnabled) };


    // sharedHybridConcurrencyEnabled Field Functions 
    bool hasSharedHybridConcurrencyEnabled() const { return this->sharedHybridConcurrencyEnabled_ != nullptr;};
    void deleteSharedHybridConcurrencyEnabled() { this->sharedHybridConcurrencyEnabled_ = nullptr;};
    inline bool getSharedHybridConcurrencyEnabled() const { DARABONBA_PTR_GET_DEFAULT(sharedHybridConcurrencyEnabled_, false) };
    inline ModifyInstanceRequest& setSharedHybridConcurrencyEnabled(bool sharedHybridConcurrencyEnabled) { DARABONBA_PTR_SET_VALUE(sharedHybridConcurrencyEnabled_, sharedHybridConcurrencyEnabled) };


  protected:
    // The maximum concurrency of the instance.
    shared_ptr<int64_t> concurrency_ {};
    // The description.
    shared_ptr<string> description_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The instance name.
    shared_ptr<string> name_ {};
    // Specifies whether to enable subscription sharing at the current level. This setting is independent of the hybrid sharing setting, and valid script values are controlled by the corresponding setting of the parent instance. If this parameter is not specified, the value remains unchanged. An explicit value of false takes effect.
    shared_ptr<bool> sharedConcurrencyEnabled_ {};
    // Specifies whether to enable hybrid sharing at the current level. This setting takes effect only for HYBRID, and valid script values are controlled by the corresponding setting of the parent instance. If this parameter is not specified, the value remains unchanged. An explicit value of false takes effect.
    shared_ptr<bool> sharedHybridConcurrencyEnabled_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace VoiceNavigator20180612
#endif
