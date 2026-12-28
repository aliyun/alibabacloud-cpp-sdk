// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COUNTINTEGRATIONEVENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_COUNTINTEGRATIONEVENTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CountIntegrationEventResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CountIntegrationEventResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CountIntegrationEventResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    CountIntegrationEventResponseBody() = default ;
    CountIntegrationEventResponseBody(const CountIntegrationEventResponseBody &) = default ;
    CountIntegrationEventResponseBody(CountIntegrationEventResponseBody &&) = default ;
    CountIntegrationEventResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CountIntegrationEventResponseBody() = default ;
    CountIntegrationEventResponseBody& operator=(const CountIntegrationEventResponseBody &) = default ;
    CountIntegrationEventResponseBody& operator=(CountIntegrationEventResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline int32_t getData() const { DARABONBA_PTR_GET_DEFAULT(data_, 0) };
    inline CountIntegrationEventResponseBody& setData(int32_t data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CountIntegrationEventResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The number of access event records for the specified integration access policy over the last 24 hours. The value is `0` if no matching records are found or if the event count query fails.
    shared_ptr<int32_t> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
