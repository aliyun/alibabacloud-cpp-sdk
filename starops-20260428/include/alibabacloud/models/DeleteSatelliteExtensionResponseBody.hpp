// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETESATELLITEEXTENSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETESATELLITEEXTENSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class DeleteSatelliteExtensionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteSatelliteExtensionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(configRevision, configRevision_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteSatelliteExtensionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(configRevision, configRevision_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    DeleteSatelliteExtensionResponseBody() = default ;
    DeleteSatelliteExtensionResponseBody(const DeleteSatelliteExtensionResponseBody &) = default ;
    DeleteSatelliteExtensionResponseBody(DeleteSatelliteExtensionResponseBody &&) = default ;
    DeleteSatelliteExtensionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteSatelliteExtensionResponseBody() = default ;
    DeleteSatelliteExtensionResponseBody& operator=(const DeleteSatelliteExtensionResponseBody &) = default ;
    DeleteSatelliteExtensionResponseBody& operator=(DeleteSatelliteExtensionResponseBody &&) = default ;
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
    inline DeleteSatelliteExtensionResponseBody& setConfigRevision(int64_t configRevision) { DARABONBA_PTR_SET_VALUE(configRevision_, configRevision) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteSatelliteExtensionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The version of the extension configuration after the deletion.
    shared_ptr<int64_t> configRevision_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
