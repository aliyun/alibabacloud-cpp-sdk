// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBOBSERVABILITYCONFIG_HPP_
#define ALIBABACLOUD_MODELS_RLJOBOBSERVABILITYCONFIG_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobObservabilityConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobObservabilityConfig& obj) { 
      DARABONBA_PTR_TO_JSON(RayDashboardEnabled, rayDashboardEnabled_);
      DARABONBA_PTR_TO_JSON(XfuseEnabled, xfuseEnabled_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobObservabilityConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(RayDashboardEnabled, rayDashboardEnabled_);
      DARABONBA_PTR_FROM_JSON(XfuseEnabled, xfuseEnabled_);
    };
    RLJobObservabilityConfig() = default ;
    RLJobObservabilityConfig(const RLJobObservabilityConfig &) = default ;
    RLJobObservabilityConfig(RLJobObservabilityConfig &&) = default ;
    RLJobObservabilityConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobObservabilityConfig() = default ;
    RLJobObservabilityConfig& operator=(const RLJobObservabilityConfig &) = default ;
    RLJobObservabilityConfig& operator=(RLJobObservabilityConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->rayDashboardEnabled_ == nullptr
        && this->xfuseEnabled_ == nullptr; };
    // rayDashboardEnabled Field Functions 
    bool hasRayDashboardEnabled() const { return this->rayDashboardEnabled_ != nullptr;};
    void deleteRayDashboardEnabled() { this->rayDashboardEnabled_ = nullptr;};
    inline bool getRayDashboardEnabled() const { DARABONBA_PTR_GET_DEFAULT(rayDashboardEnabled_, false) };
    inline RLJobObservabilityConfig& setRayDashboardEnabled(bool rayDashboardEnabled) { DARABONBA_PTR_SET_VALUE(rayDashboardEnabled_, rayDashboardEnabled) };


    // xfuseEnabled Field Functions 
    bool hasXfuseEnabled() const { return this->xfuseEnabled_ != nullptr;};
    void deleteXfuseEnabled() { this->xfuseEnabled_ = nullptr;};
    inline bool getXfuseEnabled() const { DARABONBA_PTR_GET_DEFAULT(xfuseEnabled_, false) };
    inline RLJobObservabilityConfig& setXfuseEnabled(bool xfuseEnabled) { DARABONBA_PTR_SET_VALUE(xfuseEnabled_, xfuseEnabled) };


  protected:
    // Specifies whether to enable the Ray Dashboard entry point. The default value is true for the Ray backend and false for the Monarch backend. Monarch does not accept true.
    shared_ptr<bool> rayDashboardEnabled_ {};
    // Specifies whether training observability data collection is enabled. Default value: true.
    shared_ptr<bool> xfuseEnabled_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
