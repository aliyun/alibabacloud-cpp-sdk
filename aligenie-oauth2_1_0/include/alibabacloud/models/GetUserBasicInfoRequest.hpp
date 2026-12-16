// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETUSERBASICINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETUSERBASICINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AliGenieoauth2_1_0
{
namespace Models
{
  class GetUserBasicInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetUserBasicInfoRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetUserBasicInfoRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetUserBasicInfoRequest() = default ;
    GetUserBasicInfoRequest(const GetUserBasicInfoRequest &) = default ;
    GetUserBasicInfoRequest(GetUserBasicInfoRequest &&) = default ;
    GetUserBasicInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetUserBasicInfoRequest() = default ;
    GetUserBasicInfoRequest& operator=(const GetUserBasicInfoRequest &) = default ;
    GetUserBasicInfoRequest& operator=(GetUserBasicInfoRequest &&) = default ;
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
