// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETBDRCAGENTSERVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETBDRCAGENTSERVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class GetBdrcAgentServiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetBdrcAgentServiceRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetBdrcAgentServiceRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetBdrcAgentServiceRequest() = default ;
    GetBdrcAgentServiceRequest(const GetBdrcAgentServiceRequest &) = default ;
    GetBdrcAgentServiceRequest(GetBdrcAgentServiceRequest &&) = default ;
    GetBdrcAgentServiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetBdrcAgentServiceRequest() = default ;
    GetBdrcAgentServiceRequest& operator=(const GetBdrcAgentServiceRequest &) = default ;
    GetBdrcAgentServiceRequest& operator=(GetBdrcAgentServiceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
