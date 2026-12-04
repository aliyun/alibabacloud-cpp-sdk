// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEQUOTAROUTINGRULERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REMOVEQUOTAROUTINGRULERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class RemoveQuotaRoutingRuleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveQuotaRoutingRuleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveQuotaRoutingRuleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    RemoveQuotaRoutingRuleResponseBody() = default ;
    RemoveQuotaRoutingRuleResponseBody(const RemoveQuotaRoutingRuleResponseBody &) = default ;
    RemoveQuotaRoutingRuleResponseBody(RemoveQuotaRoutingRuleResponseBody &&) = default ;
    RemoveQuotaRoutingRuleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveQuotaRoutingRuleResponseBody() = default ;
    RemoveQuotaRoutingRuleResponseBody& operator=(const RemoveQuotaRoutingRuleResponseBody &) = default ;
    RemoveQuotaRoutingRuleResponseBody& operator=(RemoveQuotaRoutingRuleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
    inline RemoveQuotaRoutingRuleResponseBody& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RemoveQuotaRoutingRuleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The result returned after the routing rule is successfully deleted.
    shared_ptr<string> data_ {};
    // The ID of the request. You can use the request ID to query request logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
