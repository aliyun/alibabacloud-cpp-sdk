// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HTTPAPISYSTEMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_HTTPAPISYSTEMPARAMETERS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/HttpApiSystemParameterMapping.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class HttpApiSystemParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const HttpApiSystemParameters& obj) { 
      DARABONBA_PTR_TO_JSON(headerParameters, headerParameters_);
      DARABONBA_PTR_TO_JSON(queryParameters, queryParameters_);
    };
    friend void from_json(const Darabonba::Json& j, HttpApiSystemParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(headerParameters, headerParameters_);
      DARABONBA_PTR_FROM_JSON(queryParameters, queryParameters_);
    };
    HttpApiSystemParameters() = default ;
    HttpApiSystemParameters(const HttpApiSystemParameters &) = default ;
    HttpApiSystemParameters(HttpApiSystemParameters &&) = default ;
    HttpApiSystemParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~HttpApiSystemParameters() = default ;
    HttpApiSystemParameters& operator=(const HttpApiSystemParameters &) = default ;
    HttpApiSystemParameters& operator=(HttpApiSystemParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->headerParameters_ == nullptr
        && this->queryParameters_ == nullptr; };
    // headerParameters Field Functions 
    bool hasHeaderParameters() const { return this->headerParameters_ != nullptr;};
    void deleteHeaderParameters() { this->headerParameters_ = nullptr;};
    inline const vector<HttpApiSystemParameterMapping> & getHeaderParameters() const { DARABONBA_PTR_GET_CONST(headerParameters_, vector<HttpApiSystemParameterMapping>) };
    inline vector<HttpApiSystemParameterMapping> getHeaderParameters() { DARABONBA_PTR_GET(headerParameters_, vector<HttpApiSystemParameterMapping>) };
    inline HttpApiSystemParameters& setHeaderParameters(const vector<HttpApiSystemParameterMapping> & headerParameters) { DARABONBA_PTR_SET_VALUE(headerParameters_, headerParameters) };
    inline HttpApiSystemParameters& setHeaderParameters(vector<HttpApiSystemParameterMapping> && headerParameters) { DARABONBA_PTR_SET_RVALUE(headerParameters_, headerParameters) };


    // queryParameters Field Functions 
    bool hasQueryParameters() const { return this->queryParameters_ != nullptr;};
    void deleteQueryParameters() { this->queryParameters_ = nullptr;};
    inline const vector<HttpApiSystemParameterMapping> & getQueryParameters() const { DARABONBA_PTR_GET_CONST(queryParameters_, vector<HttpApiSystemParameterMapping>) };
    inline vector<HttpApiSystemParameterMapping> getQueryParameters() { DARABONBA_PTR_GET(queryParameters_, vector<HttpApiSystemParameterMapping>) };
    inline HttpApiSystemParameters& setQueryParameters(const vector<HttpApiSystemParameterMapping> & queryParameters) { DARABONBA_PTR_SET_VALUE(queryParameters_, queryParameters) };
    inline HttpApiSystemParameters& setQueryParameters(vector<HttpApiSystemParameterMapping> && queryParameters) { DARABONBA_PTR_SET_RVALUE(queryParameters_, queryParameters) };


  protected:
    // The backend request header system parameters. If name is omitted or is an empty string, the default name for the source is used.
    shared_ptr<vector<HttpApiSystemParameterMapping>> headerParameters_ {};
    // The backend request query system parameters. If name is omitted or is an empty string, the default name for the source is used.
    shared_ptr<vector<HttpApiSystemParameterMapping>> queryParameters_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
