// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETASSETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETASSETREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class GetAssetRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAssetRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetAssetRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetAssetRequest() = default ;
    GetAssetRequest(const GetAssetRequest &) = default ;
    GetAssetRequest(GetAssetRequest &&) = default ;
    GetAssetRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAssetRequest() = default ;
    GetAssetRequest& operator=(const GetAssetRequest &) = default ;
    GetAssetRequest& operator=(GetAssetRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
