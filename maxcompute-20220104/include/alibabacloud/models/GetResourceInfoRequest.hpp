// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRESOURCEINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETRESOURCEINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetResourceInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetResourceInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
    };
    friend void from_json(const Darabonba::Json& j, GetResourceInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
    };
    GetResourceInfoRequest() = default ;
    GetResourceInfoRequest(const GetResourceInfoRequest &) = default ;
    GetResourceInfoRequest(GetResourceInfoRequest &&) = default ;
    GetResourceInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetResourceInfoRequest() = default ;
    GetResourceInfoRequest& operator=(const GetResourceInfoRequest &) = default ;
    GetResourceInfoRequest& operator=(GetResourceInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->schemaName_ == nullptr; };
    // schemaName Field Functions 
    bool hasSchemaName() const { return this->schemaName_ != nullptr;};
    void deleteSchemaName() { this->schemaName_ = nullptr;};
    inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
    inline GetResourceInfoRequest& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


  protected:
    // The name of the schema.
    shared_ptr<string> schemaName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
