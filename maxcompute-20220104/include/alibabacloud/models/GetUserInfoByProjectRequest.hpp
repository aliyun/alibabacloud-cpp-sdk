// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETUSERINFOBYPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETUSERINFOBYPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetUserInfoByProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetUserInfoByProjectRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetUserInfoByProjectRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetUserInfoByProjectRequest() = default ;
    GetUserInfoByProjectRequest(const GetUserInfoByProjectRequest &) = default ;
    GetUserInfoByProjectRequest(GetUserInfoByProjectRequest &&) = default ;
    GetUserInfoByProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetUserInfoByProjectRequest() = default ;
    GetUserInfoByProjectRequest& operator=(const GetUserInfoByProjectRequest &) = default ;
    GetUserInfoByProjectRequest& operator=(GetUserInfoByProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
