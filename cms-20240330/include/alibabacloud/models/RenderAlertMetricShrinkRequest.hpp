// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RENDERALERTMETRICSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RENDERALERTMETRICSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class RenderAlertMetricShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RenderAlertMetricShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(filterValues, filterValuesShrink_);
      DARABONBA_PTR_TO_JSON(paramValues, paramValuesShrink_);
    };
    friend void from_json(const Darabonba::Json& j, RenderAlertMetricShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(filterValues, filterValuesShrink_);
      DARABONBA_PTR_FROM_JSON(paramValues, paramValuesShrink_);
    };
    RenderAlertMetricShrinkRequest() = default ;
    RenderAlertMetricShrinkRequest(const RenderAlertMetricShrinkRequest &) = default ;
    RenderAlertMetricShrinkRequest(RenderAlertMetricShrinkRequest &&) = default ;
    RenderAlertMetricShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RenderAlertMetricShrinkRequest() = default ;
    RenderAlertMetricShrinkRequest& operator=(const RenderAlertMetricShrinkRequest &) = default ;
    RenderAlertMetricShrinkRequest& operator=(RenderAlertMetricShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->filterValuesShrink_ == nullptr
        && this->paramValuesShrink_ == nullptr; };
    // filterValuesShrink Field Functions 
    bool hasFilterValuesShrink() const { return this->filterValuesShrink_ != nullptr;};
    void deleteFilterValuesShrink() { this->filterValuesShrink_ = nullptr;};
    inline string getFilterValuesShrink() const { DARABONBA_PTR_GET_DEFAULT(filterValuesShrink_, "") };
    inline RenderAlertMetricShrinkRequest& setFilterValuesShrink(string filterValuesShrink) { DARABONBA_PTR_SET_VALUE(filterValuesShrink_, filterValuesShrink) };


    // paramValuesShrink Field Functions 
    bool hasParamValuesShrink() const { return this->paramValuesShrink_ != nullptr;};
    void deleteParamValuesShrink() { this->paramValuesShrink_ = nullptr;};
    inline string getParamValuesShrink() const { DARABONBA_PTR_GET_DEFAULT(paramValuesShrink_, "") };
    inline RenderAlertMetricShrinkRequest& setParamValuesShrink(string paramValuesShrink) { DARABONBA_PTR_SET_VALUE(paramValuesShrink_, paramValuesShrink) };


  protected:
    // The filter condition values.
    shared_ptr<string> filterValuesShrink_ {};
    // The actual values of the parameters. This parameter is required if user input is involved, such as INPUT_PARAM or SELECT_PARAM types. Read-only text parameters of the TEXT_PARAM type do not need to be provided.
    shared_ptr<string> paramValuesShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
