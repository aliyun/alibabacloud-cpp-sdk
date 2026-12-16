// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETUSERPHONEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETUSERPHONEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AliGenieoauth2_1_0
{
namespace Models
{
  class GetUserPhoneRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetUserPhoneRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetUserPhoneRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetUserPhoneRequest() = default ;
    GetUserPhoneRequest(const GetUserPhoneRequest &) = default ;
    GetUserPhoneRequest(GetUserPhoneRequest &&) = default ;
    GetUserPhoneRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetUserPhoneRequest() = default ;
    GetUserPhoneRequest& operator=(const GetUserPhoneRequest &) = default ;
    GetUserPhoneRequest& operator=(GetUserPhoneRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AliGenieoauth2_1_0
#endif
