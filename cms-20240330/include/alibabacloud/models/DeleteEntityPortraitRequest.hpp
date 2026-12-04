// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEENTITYPORTRAITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEENTITYPORTRAITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteEntityPortraitRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteEntityPortraitRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DeleteEntityPortraitRequest& obj) { 
      (void)j; (void)obj; 
    };
    DeleteEntityPortraitRequest() = default ;
    DeleteEntityPortraitRequest(const DeleteEntityPortraitRequest &) = default ;
    DeleteEntityPortraitRequest(DeleteEntityPortraitRequest &&) = default ;
    DeleteEntityPortraitRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteEntityPortraitRequest() = default ;
    DeleteEntityPortraitRequest& operator=(const DeleteEntityPortraitRequest &) = default ;
    DeleteEntityPortraitRequest& operator=(DeleteEntityPortraitRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
