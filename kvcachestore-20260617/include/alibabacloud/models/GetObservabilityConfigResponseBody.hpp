// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETOBSERVABILITYCONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETOBSERVABILITYCONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Kvcachestore20260617
{
namespace Models
{
  class GetObservabilityConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetObservabilityConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ObservabilityTag, observabilityTag_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, GetObservabilityConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ObservabilityTag, observabilityTag_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    GetObservabilityConfigResponseBody() = default ;
    GetObservabilityConfigResponseBody(const GetObservabilityConfigResponseBody &) = default ;
    GetObservabilityConfigResponseBody(GetObservabilityConfigResponseBody &&) = default ;
    GetObservabilityConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetObservabilityConfigResponseBody() = default ;
    GetObservabilityConfigResponseBody& operator=(const GetObservabilityConfigResponseBody &) = default ;
    GetObservabilityConfigResponseBody& operator=(GetObservabilityConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->observabilityTag_ == nullptr
        && this->requestId_ == nullptr && this->status_ == nullptr; };
    // observabilityTag Field Functions 
    bool hasObservabilityTag() const { return this->observabilityTag_ != nullptr;};
    void deleteObservabilityTag() { this->observabilityTag_ = nullptr;};
    inline string getObservabilityTag() const { DARABONBA_PTR_GET_DEFAULT(observabilityTag_, "") };
    inline GetObservabilityConfigResponseBody& setObservabilityTag(string observabilityTag) { DARABONBA_PTR_SET_VALUE(observabilityTag_, observabilityTag) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetObservabilityConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetObservabilityConfigResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    shared_ptr<string> observabilityTag_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
