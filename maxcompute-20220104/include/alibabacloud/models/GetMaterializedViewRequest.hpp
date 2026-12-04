// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMATERIALIZEDVIEWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMATERIALIZEDVIEWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetMaterializedViewRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMaterializedViewRequest& obj) { 
      DARABONBA_PTR_TO_JSON(schema, schema_);
    };
    friend void from_json(const Darabonba::Json& j, GetMaterializedViewRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(schema, schema_);
    };
    GetMaterializedViewRequest() = default ;
    GetMaterializedViewRequest(const GetMaterializedViewRequest &) = default ;
    GetMaterializedViewRequest(GetMaterializedViewRequest &&) = default ;
    GetMaterializedViewRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMaterializedViewRequest() = default ;
    GetMaterializedViewRequest& operator=(const GetMaterializedViewRequest &) = default ;
    GetMaterializedViewRequest& operator=(GetMaterializedViewRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->schema_ == nullptr; };
    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetMaterializedViewRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


  protected:
    // The name of the schema to which the materialized view belongs.
    shared_ptr<string> schema_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
