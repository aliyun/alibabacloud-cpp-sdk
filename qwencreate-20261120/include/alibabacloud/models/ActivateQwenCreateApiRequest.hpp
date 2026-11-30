// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ACTIVATEQWENCREATEAPIREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ACTIVATEQWENCREATEAPIREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenCreate20261120
{
namespace Models
{
  class ActivateQwenCreateApiRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ActivateQwenCreateApiRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, ActivateQwenCreateApiRequest& obj) { 
      (void)j; (void)obj; 
    };
    ActivateQwenCreateApiRequest() = default ;
    ActivateQwenCreateApiRequest(const ActivateQwenCreateApiRequest &) = default ;
    ActivateQwenCreateApiRequest(ActivateQwenCreateApiRequest &&) = default ;
    ActivateQwenCreateApiRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ActivateQwenCreateApiRequest() = default ;
    ActivateQwenCreateApiRequest& operator=(const ActivateQwenCreateApiRequest &) = default ;
    ActivateQwenCreateApiRequest& operator=(ActivateQwenCreateApiRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenCreate20261120
#endif
