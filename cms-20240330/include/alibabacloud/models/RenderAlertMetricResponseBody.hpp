// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RENDERALERTMETRICRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_RENDERALERTMETRICRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class RenderAlertMetricResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RenderAlertMetricResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(alertMetricId, alertMetricId_);
      DARABONBA_PTR_TO_JSON(expr, expr_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, RenderAlertMetricResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(alertMetricId, alertMetricId_);
      DARABONBA_PTR_FROM_JSON(expr, expr_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    RenderAlertMetricResponseBody() = default ;
    RenderAlertMetricResponseBody(const RenderAlertMetricResponseBody &) = default ;
    RenderAlertMetricResponseBody(RenderAlertMetricResponseBody &&) = default ;
    RenderAlertMetricResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RenderAlertMetricResponseBody() = default ;
    RenderAlertMetricResponseBody& operator=(const RenderAlertMetricResponseBody &) = default ;
    RenderAlertMetricResponseBody& operator=(RenderAlertMetricResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertMetricId_ == nullptr
        && this->expr_ == nullptr && this->requestId_ == nullptr; };
    // alertMetricId Field Functions 
    bool hasAlertMetricId() const { return this->alertMetricId_ != nullptr;};
    void deleteAlertMetricId() { this->alertMetricId_ = nullptr;};
    inline string getAlertMetricId() const { DARABONBA_PTR_GET_DEFAULT(alertMetricId_, "") };
    inline RenderAlertMetricResponseBody& setAlertMetricId(string alertMetricId) { DARABONBA_PTR_SET_VALUE(alertMetricId_, alertMetricId) };


    // expr Field Functions 
    bool hasExpr() const { return this->expr_ != nullptr;};
    void deleteExpr() { this->expr_ = nullptr;};
    inline string getExpr() const { DARABONBA_PTR_GET_DEFAULT(expr_, "") };
    inline RenderAlertMetricResponseBody& setExpr(string expr) { DARABONBA_PTR_SET_VALUE(expr_, expr) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RenderAlertMetricResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The input metric ID used to confirm the request source.
    shared_ptr<string> alertMetricId_ {};
    // The rendered complete query expression that can be directly executed.
    shared_ptr<string> expr_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
