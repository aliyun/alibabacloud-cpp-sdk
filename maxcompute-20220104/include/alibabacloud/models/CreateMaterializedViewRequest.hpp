// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMATERIALIZEDVIEWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMATERIALIZEDVIEWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class CreateMaterializedViewRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateMaterializedViewRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
    };
    friend void from_json(const Darabonba::Json& j, CreateMaterializedViewRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
    };
    CreateMaterializedViewRequest() = default ;
    CreateMaterializedViewRequest(const CreateMaterializedViewRequest &) = default ;
    CreateMaterializedViewRequest(CreateMaterializedViewRequest &&) = default ;
    CreateMaterializedViewRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateMaterializedViewRequest() = default ;
    CreateMaterializedViewRequest& operator=(const CreateMaterializedViewRequest &) = default ;
    CreateMaterializedViewRequest& operator=(CreateMaterializedViewRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->schema_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline CreateMaterializedViewRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline CreateMaterializedViewRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


  protected:
    // The JSON request body. name is the name of the new view, and id is the recommendation identifier. You can specify lifeCycle in days, refreshIntervalMin in minutes, or refreshCron as a cron expression.
    shared_ptr<string> body_ {};
    // The name of the schema to which the materialized view belongs.
    shared_ptr<string> schema_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
