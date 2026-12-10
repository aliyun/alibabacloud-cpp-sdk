// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMANAGEDCOLLECTORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEMANAGEDCOLLECTORREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteManagedCollectorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteManagedCollectorRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DeleteManagedCollectorRequest& obj) { 
      (void)j; (void)obj; 
    };
    DeleteManagedCollectorRequest() = default ;
    DeleteManagedCollectorRequest(const DeleteManagedCollectorRequest &) = default ;
    DeleteManagedCollectorRequest(DeleteManagedCollectorRequest &&) = default ;
    DeleteManagedCollectorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteManagedCollectorRequest() = default ;
    DeleteManagedCollectorRequest& operator=(const DeleteManagedCollectorRequest &) = default ;
    DeleteManagedCollectorRequest& operator=(DeleteManagedCollectorRequest &&) = default ;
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
