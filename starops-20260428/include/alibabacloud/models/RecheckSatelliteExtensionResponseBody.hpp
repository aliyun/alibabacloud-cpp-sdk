// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECHECKSATELLITEEXTENSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_RECHECKSATELLITEEXTENSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class RecheckSatelliteExtensionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RecheckSatelliteExtensionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(configRevision, configRevision_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, RecheckSatelliteExtensionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(configRevision, configRevision_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    RecheckSatelliteExtensionResponseBody() = default ;
    RecheckSatelliteExtensionResponseBody(const RecheckSatelliteExtensionResponseBody &) = default ;
    RecheckSatelliteExtensionResponseBody(RecheckSatelliteExtensionResponseBody &&) = default ;
    RecheckSatelliteExtensionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RecheckSatelliteExtensionResponseBody() = default ;
    RecheckSatelliteExtensionResponseBody& operator=(const RecheckSatelliteExtensionResponseBody &) = default ;
    RecheckSatelliteExtensionResponseBody& operator=(RecheckSatelliteExtensionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->configRevision_ == nullptr
        && this->requestId_ == nullptr; };
    // configRevision Field Functions 
    bool hasConfigRevision() const { return this->configRevision_ != nullptr;};
    void deleteConfigRevision() { this->configRevision_ = nullptr;};
    inline int64_t getConfigRevision() const { DARABONBA_PTR_GET_DEFAULT(configRevision_, 0L) };
    inline RecheckSatelliteExtensionResponseBody& setConfigRevision(int64_t configRevision) { DARABONBA_PTR_SET_VALUE(configRevision_, configRevision) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RecheckSatelliteExtensionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The extension configuration version after the recheck request is written. You can poll GetSatelliteExtension to check the recheck result. When appliedConfigRevision is greater than or equal to this value and the state.status of the extension is no longer STARTING, the state indicates the result of this recheck. If syncStatus is OFFLINE or NO_MACHINE, the recheck is not executed, and you can stop polling.
    shared_ptr<int64_t> configRevision_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
