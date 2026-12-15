// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETACCESSCONTROLSETTINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETACCESSCONTROLSETTINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class GetAccessControlSettingsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAccessControlSettingsRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetAccessControlSettingsRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetAccessControlSettingsRequest() = default ;
    GetAccessControlSettingsRequest(const GetAccessControlSettingsRequest &) = default ;
    GetAccessControlSettingsRequest(GetAccessControlSettingsRequest &&) = default ;
    GetAccessControlSettingsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAccessControlSettingsRequest() = default ;
    GetAccessControlSettingsRequest& operator=(const GetAccessControlSettingsRequest &) = default ;
    GetAccessControlSettingsRequest& operator=(GetAccessControlSettingsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
