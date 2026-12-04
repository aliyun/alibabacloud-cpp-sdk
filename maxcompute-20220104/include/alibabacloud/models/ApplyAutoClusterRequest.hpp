// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPLYAUTOCLUSTERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_APPLYAUTOCLUSTERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ApplyAutoClusterRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ApplyAutoClusterRequest& obj) { 
      DARABONBA_PTR_TO_JSON(date, date_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
    };
    friend void from_json(const Darabonba::Json& j, ApplyAutoClusterRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(date, date_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
    };
    ApplyAutoClusterRequest() = default ;
    ApplyAutoClusterRequest(const ApplyAutoClusterRequest &) = default ;
    ApplyAutoClusterRequest(ApplyAutoClusterRequest &&) = default ;
    ApplyAutoClusterRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ApplyAutoClusterRequest() = default ;
    ApplyAutoClusterRequest& operator=(const ApplyAutoClusterRequest &) = default ;
    ApplyAutoClusterRequest& operator=(ApplyAutoClusterRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->date_ == nullptr
        && this->schema_ == nullptr; };
    // date Field Functions 
    bool hasDate() const { return this->date_ != nullptr;};
    void deleteDate() { this->date_ = nullptr;};
    inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
    inline ApplyAutoClusterRequest& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline ApplyAutoClusterRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


  protected:
    // The date of the analysis batch used to find the suggestions to be applied. The format is yyyyMMdd.
    // 
    // This parameter is required.
    shared_ptr<string> date_ {};
    // The name of the schema to which the table belongs.
    shared_ptr<string> schema_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
