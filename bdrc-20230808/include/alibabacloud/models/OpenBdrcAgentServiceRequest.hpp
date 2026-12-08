// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPENBDRCAGENTSERVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPENBDRCAGENTSERVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class OpenBdrcAgentServiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OpenBdrcAgentServiceRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, OpenBdrcAgentServiceRequest& obj) { 
      (void)j; (void)obj; 
    };
    OpenBdrcAgentServiceRequest() = default ;
    OpenBdrcAgentServiceRequest(const OpenBdrcAgentServiceRequest &) = default ;
    OpenBdrcAgentServiceRequest(OpenBdrcAgentServiceRequest &&) = default ;
    OpenBdrcAgentServiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OpenBdrcAgentServiceRequest() = default ;
    OpenBdrcAgentServiceRequest& operator=(const OpenBdrcAgentServiceRequest &) = default ;
    OpenBdrcAgentServiceRequest& operator=(OpenBdrcAgentServiceRequest &&) = default ;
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
