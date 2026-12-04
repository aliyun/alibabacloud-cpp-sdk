// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOCLUSTERSUGGESTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOCLUSTERSUGGESTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoClusterSuggestionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoClusterSuggestionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(date, date_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoClusterSuggestionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(date, date_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
    };
    GetAutoClusterSuggestionRequest() = default ;
    GetAutoClusterSuggestionRequest(const GetAutoClusterSuggestionRequest &) = default ;
    GetAutoClusterSuggestionRequest(GetAutoClusterSuggestionRequest &&) = default ;
    GetAutoClusterSuggestionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoClusterSuggestionRequest() = default ;
    GetAutoClusterSuggestionRequest& operator=(const GetAutoClusterSuggestionRequest &) = default ;
    GetAutoClusterSuggestionRequest& operator=(GetAutoClusterSuggestionRequest &&) = default ;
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
    inline GetAutoClusterSuggestionRequest& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline GetAutoClusterSuggestionRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


  protected:
    // The date of the analysis batch in the yyyyMMdd format. If this parameter is not specified, the latest batch of the corresponding dataset is used.
    shared_ptr<string> date_ {};
    // The name of the schema to which the table belongs.
    shared_ptr<string> schema_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
