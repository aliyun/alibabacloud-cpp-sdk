// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETESATELLITEEXTENSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETESATELLITEEXTENSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class DeleteSatelliteExtensionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteSatelliteExtensionRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DeleteSatelliteExtensionRequest& obj) { 
      (void)j; (void)obj; 
    };
    DeleteSatelliteExtensionRequest() = default ;
    DeleteSatelliteExtensionRequest(const DeleteSatelliteExtensionRequest &) = default ;
    DeleteSatelliteExtensionRequest(DeleteSatelliteExtensionRequest &&) = default ;
    DeleteSatelliteExtensionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteSatelliteExtensionRequest() = default ;
    DeleteSatelliteExtensionRequest& operator=(const DeleteSatelliteExtensionRequest &) = default ;
    DeleteSatelliteExtensionRequest& operator=(DeleteSatelliteExtensionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
