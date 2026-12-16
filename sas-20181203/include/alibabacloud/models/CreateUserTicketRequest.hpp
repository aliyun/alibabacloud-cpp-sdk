// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEUSERTICKETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEUSERTICKETREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class CreateUserTicketRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateUserTicketRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, CreateUserTicketRequest& obj) { 
      (void)j; (void)obj; 
    };
    CreateUserTicketRequest() = default ;
    CreateUserTicketRequest(const CreateUserTicketRequest &) = default ;
    CreateUserTicketRequest(CreateUserTicketRequest &&) = default ;
    CreateUserTicketRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateUserTicketRequest() = default ;
    CreateUserTicketRequest& operator=(const CreateUserTicketRequest &) = default ;
    CreateUserTicketRequest& operator=(CreateUserTicketRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
