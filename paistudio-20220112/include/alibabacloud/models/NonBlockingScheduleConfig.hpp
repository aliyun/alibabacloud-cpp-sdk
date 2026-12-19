// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_NONBLOCKINGSCHEDULECONFIG_HPP_
#define ALIBABACLOUD_MODELS_NONBLOCKINGSCHEDULECONFIG_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiStudio20220112
{
namespace Models
{
  class NonBlockingScheduleConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const NonBlockingScheduleConfig& obj) { 
      DARABONBA_PTR_TO_JSON(Enabled, enabled_);
      DARABONBA_PTR_TO_JSON(EnabledBy, enabledBy_);
    };
    friend void from_json(const Darabonba::Json& j, NonBlockingScheduleConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(EnabledBy, enabledBy_);
    };
    NonBlockingScheduleConfig() = default ;
    NonBlockingScheduleConfig(const NonBlockingScheduleConfig &) = default ;
    NonBlockingScheduleConfig(NonBlockingScheduleConfig &&) = default ;
    NonBlockingScheduleConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~NonBlockingScheduleConfig() = default ;
    NonBlockingScheduleConfig& operator=(const NonBlockingScheduleConfig &) = default ;
    NonBlockingScheduleConfig& operator=(NonBlockingScheduleConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->enabled_ == nullptr
        && this->enabledBy_ == nullptr; };
    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline NonBlockingScheduleConfig& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // enabledBy Field Functions 
    bool hasEnabledBy() const { return this->enabledBy_ != nullptr;};
    void deleteEnabledBy() { this->enabledBy_ = nullptr;};
    inline string getEnabledBy() const { DARABONBA_PTR_GET_DEFAULT(enabledBy_, "") };
    inline NonBlockingScheduleConfig& setEnabledBy(string enabledBy) { DARABONBA_PTR_SET_VALUE(enabledBy_, enabledBy) };


  protected:
    shared_ptr<bool> enabled_ {};
    shared_ptr<string> enabledBy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiStudio20220112
#endif
