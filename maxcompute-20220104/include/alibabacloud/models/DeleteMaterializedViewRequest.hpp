// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMATERIALIZEDVIEWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEMATERIALIZEDVIEWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class DeleteMaterializedViewRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteMaterializedViewRequest& obj) { 
      DARABONBA_PTR_TO_JSON(schema, schema_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteMaterializedViewRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(schema, schema_);
    };
    DeleteMaterializedViewRequest() = default ;
    DeleteMaterializedViewRequest(const DeleteMaterializedViewRequest &) = default ;
    DeleteMaterializedViewRequest(DeleteMaterializedViewRequest &&) = default ;
    DeleteMaterializedViewRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteMaterializedViewRequest() = default ;
    DeleteMaterializedViewRequest& operator=(const DeleteMaterializedViewRequest &) = default ;
    DeleteMaterializedViewRequest& operator=(DeleteMaterializedViewRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->schema_ == nullptr; };
    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline DeleteMaterializedViewRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


  protected:
    // The name of the schema to which the materialized view belongs.
    shared_ptr<string> schema_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
