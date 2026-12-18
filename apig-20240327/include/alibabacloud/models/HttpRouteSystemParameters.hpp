// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HTTPROUTESYSTEMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_HTTPROUTESYSTEMPARAMETERS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/HttpRouteSystemParameterMapping.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class HttpRouteSystemParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const HttpRouteSystemParameters& obj) { 
      DARABONBA_PTR_TO_JSON(headerParameters, headerParameters_);
      DARABONBA_PTR_TO_JSON(queryParameters, queryParameters_);
    };
    friend void from_json(const Darabonba::Json& j, HttpRouteSystemParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(headerParameters, headerParameters_);
      DARABONBA_PTR_FROM_JSON(queryParameters, queryParameters_);
    };
    HttpRouteSystemParameters() = default ;
    HttpRouteSystemParameters(const HttpRouteSystemParameters &) = default ;
    HttpRouteSystemParameters(HttpRouteSystemParameters &&) = default ;
    HttpRouteSystemParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~HttpRouteSystemParameters() = default ;
    HttpRouteSystemParameters& operator=(const HttpRouteSystemParameters &) = default ;
    HttpRouteSystemParameters& operator=(HttpRouteSystemParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->headerParameters_ == nullptr
        && this->queryParameters_ == nullptr; };
    // headerParameters Field Functions 
    bool hasHeaderParameters() const { return this->headerParameters_ != nullptr;};
    void deleteHeaderParameters() { this->headerParameters_ = nullptr;};
    inline const vector<HttpRouteSystemParameterMapping> & getHeaderParameters() const { DARABONBA_PTR_GET_CONST(headerParameters_, vector<HttpRouteSystemParameterMapping>) };
    inline vector<HttpRouteSystemParameterMapping> getHeaderParameters() { DARABONBA_PTR_GET(headerParameters_, vector<HttpRouteSystemParameterMapping>) };
    inline HttpRouteSystemParameters& setHeaderParameters(const vector<HttpRouteSystemParameterMapping> & headerParameters) { DARABONBA_PTR_SET_VALUE(headerParameters_, headerParameters) };
    inline HttpRouteSystemParameters& setHeaderParameters(vector<HttpRouteSystemParameterMapping> && headerParameters) { DARABONBA_PTR_SET_RVALUE(headerParameters_, headerParameters) };


    // queryParameters Field Functions 
    bool hasQueryParameters() const { return this->queryParameters_ != nullptr;};
    void deleteQueryParameters() { this->queryParameters_ = nullptr;};
    inline const vector<HttpRouteSystemParameterMapping> & getQueryParameters() const { DARABONBA_PTR_GET_CONST(queryParameters_, vector<HttpRouteSystemParameterMapping>) };
    inline vector<HttpRouteSystemParameterMapping> getQueryParameters() { DARABONBA_PTR_GET(queryParameters_, vector<HttpRouteSystemParameterMapping>) };
    inline HttpRouteSystemParameters& setQueryParameters(const vector<HttpRouteSystemParameterMapping> & queryParameters) { DARABONBA_PTR_SET_VALUE(queryParameters_, queryParameters) };
    inline HttpRouteSystemParameters& setQueryParameters(vector<HttpRouteSystemParameterMapping> && queryParameters) { DARABONBA_PTR_SET_RVALUE(queryParameters_, queryParameters) };


  protected:
    // The mappings written to the headers of backend requests.
    shared_ptr<vector<HttpRouteSystemParameterMapping>> headerParameters_ {};
    // The mappings written to the query parameters of backend requests.
    shared_ptr<vector<HttpRouteSystemParameterMapping>> queryParameters_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
