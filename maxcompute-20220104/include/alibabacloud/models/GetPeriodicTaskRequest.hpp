// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPERIODICTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETPERIODICTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetPeriodicTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPeriodicTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(schema, schema_);
    };
    friend void from_json(const Darabonba::Json& j, GetPeriodicTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(schema, schema_);
    };
    GetPeriodicTaskRequest() = default ;
    GetPeriodicTaskRequest(const GetPeriodicTaskRequest &) = default ;
    GetPeriodicTaskRequest(GetPeriodicTaskRequest &&) = default ;
    GetPeriodicTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPeriodicTaskRequest() = default ;
    GetPeriodicTaskRequest& operator=(const GetPeriodicTaskRequest &) = default ;
    GetPeriodicTaskRequest& operator=(GetPeriodicTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->schema_ == nullptr; };
    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetPeriodicTaskRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


  protected:
    shared_ptr<string> schema_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
