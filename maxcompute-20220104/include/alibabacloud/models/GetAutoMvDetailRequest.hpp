// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOMVDETAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOMVDETAILREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoMvDetailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoMvDetailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(schema, schema_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoMvDetailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(schema, schema_);
    };
    GetAutoMvDetailRequest() = default ;
    GetAutoMvDetailRequest(const GetAutoMvDetailRequest &) = default ;
    GetAutoMvDetailRequest(GetAutoMvDetailRequest &&) = default ;
    GetAutoMvDetailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoMvDetailRequest() = default ;
    GetAutoMvDetailRequest& operator=(const GetAutoMvDetailRequest &) = default ;
    GetAutoMvDetailRequest& operator=(GetAutoMvDetailRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->schema_ == nullptr; };
    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetAutoMvDetailRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


  protected:
    // The schema to which the view belongs. Default value: default. This parameter is not used for filtering because the current detail query matches by project and name.
    shared_ptr<string> schema_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
