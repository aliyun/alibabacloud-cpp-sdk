// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATEODPSCATALOGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPERATEODPSCATALOGREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class OperateOdpsCatalogRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperateOdpsCatalogRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(headers, headers_);
      DARABONBA_PTR_TO_JSON(method, method_);
      DARABONBA_PTR_TO_JSON(pathName, pathName_);
      DARABONBA_PTR_TO_JSON(searchParams, searchParams_);
    };
    friend void from_json(const Darabonba::Json& j, OperateOdpsCatalogRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(headers, headers_);
      DARABONBA_PTR_FROM_JSON(method, method_);
      DARABONBA_PTR_FROM_JSON(pathName, pathName_);
      DARABONBA_PTR_FROM_JSON(searchParams, searchParams_);
    };
    OperateOdpsCatalogRequest() = default ;
    OperateOdpsCatalogRequest(const OperateOdpsCatalogRequest &) = default ;
    OperateOdpsCatalogRequest(OperateOdpsCatalogRequest &&) = default ;
    OperateOdpsCatalogRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperateOdpsCatalogRequest() = default ;
    OperateOdpsCatalogRequest& operator=(const OperateOdpsCatalogRequest &) = default ;
    OperateOdpsCatalogRequest& operator=(OperateOdpsCatalogRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->headers_ == nullptr && this->method_ == nullptr && this->pathName_ == nullptr && this->searchParams_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline OperateOdpsCatalogRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // headers Field Functions 
    bool hasHeaders() const { return this->headers_ != nullptr;};
    void deleteHeaders() { this->headers_ = nullptr;};
    inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
    inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
    inline OperateOdpsCatalogRequest& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline OperateOdpsCatalogRequest& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // method Field Functions 
    bool hasMethod() const { return this->method_ != nullptr;};
    void deleteMethod() { this->method_ = nullptr;};
    inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
    inline OperateOdpsCatalogRequest& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


    // pathName Field Functions 
    bool hasPathName() const { return this->pathName_ != nullptr;};
    void deletePathName() { this->pathName_ = nullptr;};
    inline string getPathName() const { DARABONBA_PTR_GET_DEFAULT(pathName_, "") };
    inline OperateOdpsCatalogRequest& setPathName(string pathName) { DARABONBA_PTR_SET_VALUE(pathName_, pathName) };


    // searchParams Field Functions 
    bool hasSearchParams() const { return this->searchParams_ != nullptr;};
    void deleteSearchParams() { this->searchParams_ = nullptr;};
    inline const map<string, string> & getSearchParams() const { DARABONBA_PTR_GET_CONST(searchParams_, map<string, string>) };
    inline map<string, string> getSearchParams() { DARABONBA_PTR_GET(searchParams_, map<string, string>) };
    inline OperateOdpsCatalogRequest& setSearchParams(const map<string, string> & searchParams) { DARABONBA_PTR_SET_VALUE(searchParams_, searchParams) };
    inline OperateOdpsCatalogRequest& setSearchParams(map<string, string> && searchParams) { DARABONBA_PTR_SET_RVALUE(searchParams_, searchParams) };


  protected:
    // The request body to forward to the catalog. If the target API operation accepts JSON, serialize the JSON object into a string. You can omit this parameter when querying the list of semantic models.
    shared_ptr<string> body_ {};
    // The additional request headers to forward to the catalog. The key is the header name and the value is the corresponding string.
    shared_ptr<map<string, string>> headers_ {};
    // The HTTP method to forward to the catalog. Specify GET, POST, PUT, DELETE, or PATCH based on the target API operation.
    // 
    // This parameter is required.
    shared_ptr<string> method_ {};
    // The path of the target catalog API operation, which starts with /api/catalog/v1alpha/. Place query parameters in searchParams.
    // 
    // This parameter is required.
    shared_ptr<string> pathName_ {};
    // The query parameters to forward to the catalog. The key is the parameter name and the value is passed as a string, such as setting pageSize to "20".
    shared_ptr<map<string, string>> searchParams_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
