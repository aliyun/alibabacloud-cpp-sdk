// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETESCHEMAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETESCHEMAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class DeleteSchemaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteSchemaRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, DeleteSchemaRequest& obj) { 
      (void)j; (void)obj; 
    };
    DeleteSchemaRequest() = default ;
    DeleteSchemaRequest(const DeleteSchemaRequest &) = default ;
    DeleteSchemaRequest(DeleteSchemaRequest &&) = default ;
    DeleteSchemaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteSchemaRequest() = default ;
    DeleteSchemaRequest& operator=(const DeleteSchemaRequest &) = default ;
    DeleteSchemaRequest& operator=(DeleteSchemaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
