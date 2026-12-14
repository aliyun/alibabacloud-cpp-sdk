// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMESSAGETAGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMESSAGETAGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Workorder20210510
{
namespace Models
{
  class GetMessageTagRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMessageTagRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetMessageTagRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetMessageTagRequest() = default ;
    GetMessageTagRequest(const GetMessageTagRequest &) = default ;
    GetMessageTagRequest(GetMessageTagRequest &&) = default ;
    GetMessageTagRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMessageTagRequest() = default ;
    GetMessageTagRequest& operator=(const GetMessageTagRequest &) = default ;
    GetMessageTagRequest& operator=(GetMessageTagRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Workorder20210510
#endif
