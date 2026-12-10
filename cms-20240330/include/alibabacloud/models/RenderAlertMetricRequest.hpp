// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RENDERALERTMETRICREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RENDERALERTMETRICREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AlertRuleAlertMetricInputFilterValue.hpp>
#include <alibabacloud/models/AlertRuleAlertMetricInputParamValue.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class RenderAlertMetricRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RenderAlertMetricRequest& obj) { 
      DARABONBA_PTR_TO_JSON(filterValues, filterValues_);
      DARABONBA_PTR_TO_JSON(paramValues, paramValues_);
    };
    friend void from_json(const Darabonba::Json& j, RenderAlertMetricRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(filterValues, filterValues_);
      DARABONBA_PTR_FROM_JSON(paramValues, paramValues_);
    };
    RenderAlertMetricRequest() = default ;
    RenderAlertMetricRequest(const RenderAlertMetricRequest &) = default ;
    RenderAlertMetricRequest(RenderAlertMetricRequest &&) = default ;
    RenderAlertMetricRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RenderAlertMetricRequest() = default ;
    RenderAlertMetricRequest& operator=(const RenderAlertMetricRequest &) = default ;
    RenderAlertMetricRequest& operator=(RenderAlertMetricRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->filterValues_ == nullptr
        && this->paramValues_ == nullptr; };
    // filterValues Field Functions 
    bool hasFilterValues() const { return this->filterValues_ != nullptr;};
    void deleteFilterValues() { this->filterValues_ = nullptr;};
    inline const vector<AlertRuleAlertMetricInputFilterValue> & getFilterValues() const { DARABONBA_PTR_GET_CONST(filterValues_, vector<AlertRuleAlertMetricInputFilterValue>) };
    inline vector<AlertRuleAlertMetricInputFilterValue> getFilterValues() { DARABONBA_PTR_GET(filterValues_, vector<AlertRuleAlertMetricInputFilterValue>) };
    inline RenderAlertMetricRequest& setFilterValues(const vector<AlertRuleAlertMetricInputFilterValue> & filterValues) { DARABONBA_PTR_SET_VALUE(filterValues_, filterValues) };
    inline RenderAlertMetricRequest& setFilterValues(vector<AlertRuleAlertMetricInputFilterValue> && filterValues) { DARABONBA_PTR_SET_RVALUE(filterValues_, filterValues) };


    // paramValues Field Functions 
    bool hasParamValues() const { return this->paramValues_ != nullptr;};
    void deleteParamValues() { this->paramValues_ = nullptr;};
    inline const vector<AlertRuleAlertMetricInputParamValue> & getParamValues() const { DARABONBA_PTR_GET_CONST(paramValues_, vector<AlertRuleAlertMetricInputParamValue>) };
    inline vector<AlertRuleAlertMetricInputParamValue> getParamValues() { DARABONBA_PTR_GET(paramValues_, vector<AlertRuleAlertMetricInputParamValue>) };
    inline RenderAlertMetricRequest& setParamValues(const vector<AlertRuleAlertMetricInputParamValue> & paramValues) { DARABONBA_PTR_SET_VALUE(paramValues_, paramValues) };
    inline RenderAlertMetricRequest& setParamValues(vector<AlertRuleAlertMetricInputParamValue> && paramValues) { DARABONBA_PTR_SET_RVALUE(paramValues_, paramValues) };


  protected:
    // The filter condition values.
    shared_ptr<vector<AlertRuleAlertMetricInputFilterValue>> filterValues_ {};
    // The actual values of the parameters. This parameter is required if user input is involved, such as INPUT_PARAM or SELECT_PARAM types. Read-only text parameters of the TEXT_PARAM type do not need to be provided.
    shared_ptr<vector<AlertRuleAlertMetricInputParamValue>> paramValues_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
