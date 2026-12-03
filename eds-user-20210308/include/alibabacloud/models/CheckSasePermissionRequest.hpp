// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKSASEPERMISSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHECKSASEPERMISSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class CheckSasePermissionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckSasePermissionRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, CheckSasePermissionRequest& obj) { 
      (void)j; (void)obj; 
    };
    CheckSasePermissionRequest() = default ;
    CheckSasePermissionRequest(const CheckSasePermissionRequest &) = default ;
    CheckSasePermissionRequest(CheckSasePermissionRequest &&) = default ;
    CheckSasePermissionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckSasePermissionRequest() = default ;
    CheckSasePermissionRequest& operator=(const CheckSasePermissionRequest &) = default ;
    CheckSasePermissionRequest& operator=(CheckSasePermissionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
