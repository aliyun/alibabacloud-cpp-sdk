// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MULTIMODALASYNCCANCELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MULTIMODALASYNCCANCELREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220302
{
namespace Models
{
  class MultiModalAsyncCancelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MultiModalAsyncCancelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Service, service_);
      DARABONBA_PTR_TO_JSON(ServiceParameters, serviceParameters_);
    };
    friend void from_json(const Darabonba::Json& j, MultiModalAsyncCancelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Service, service_);
      DARABONBA_PTR_FROM_JSON(ServiceParameters, serviceParameters_);
    };
    MultiModalAsyncCancelRequest() = default ;
    MultiModalAsyncCancelRequest(const MultiModalAsyncCancelRequest &) = default ;
    MultiModalAsyncCancelRequest(MultiModalAsyncCancelRequest &&) = default ;
    MultiModalAsyncCancelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MultiModalAsyncCancelRequest() = default ;
    MultiModalAsyncCancelRequest& operator=(const MultiModalAsyncCancelRequest &) = default ;
    MultiModalAsyncCancelRequest& operator=(MultiModalAsyncCancelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->service_ == nullptr
        && this->serviceParameters_ == nullptr; };
    // service Field Functions 
    bool hasService() const { return this->service_ != nullptr;};
    void deleteService() { this->service_ = nullptr;};
    inline string getService() const { DARABONBA_PTR_GET_DEFAULT(service_, "") };
    inline MultiModalAsyncCancelRequest& setService(string service) { DARABONBA_PTR_SET_VALUE(service_, service) };


    // serviceParameters Field Functions 
    bool hasServiceParameters() const { return this->serviceParameters_ != nullptr;};
    void deleteServiceParameters() { this->serviceParameters_ = nullptr;};
    inline string getServiceParameters() const { DARABONBA_PTR_GET_DEFAULT(serviceParameters_, "") };
    inline MultiModalAsyncCancelRequest& setServiceParameters(string serviceParameters) { DARABONBA_PTR_SET_VALUE(serviceParameters_, serviceParameters) };


  protected:
    // The type of the moderation service. Valid values:
    // audio_stream_security_check
    shared_ptr<string> service_ {};
    // The set of parameters required by the moderation service, in JSON string format.
    // 
    // taskId: required. The task ID.
    shared_ptr<string> serviceParameters_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220302
#endif
