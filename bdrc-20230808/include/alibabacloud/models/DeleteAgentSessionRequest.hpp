// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEAGENTSESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEAGENTSESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class DeleteAgentSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAgentSessionRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DeleteAgentSessionRequest& obj) { 
      (void)j; (void)obj; 
    };
    DeleteAgentSessionRequest() = default ;
    DeleteAgentSessionRequest(const DeleteAgentSessionRequest &) = default ;
    DeleteAgentSessionRequest(DeleteAgentSessionRequest &&) = default ;
    DeleteAgentSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAgentSessionRequest() = default ;
    DeleteAgentSessionRequest& operator=(const DeleteAgentSessionRequest &) = default ;
    DeleteAgentSessionRequest& operator=(DeleteAgentSessionRequest &&) = default ;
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
