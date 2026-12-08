// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INTERRUPTAGENTSESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INTERRUPTAGENTSESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class InterruptAgentSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InterruptAgentSessionRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, InterruptAgentSessionRequest& obj) { 
      (void)j; (void)obj; 
    };
    InterruptAgentSessionRequest() = default ;
    InterruptAgentSessionRequest(const InterruptAgentSessionRequest &) = default ;
    InterruptAgentSessionRequest(InterruptAgentSessionRequest &&) = default ;
    InterruptAgentSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InterruptAgentSessionRequest() = default ;
    InterruptAgentSessionRequest& operator=(const InterruptAgentSessionRequest &) = default ;
    InterruptAgentSessionRequest& operator=(InterruptAgentSessionRequest &&) = default ;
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
