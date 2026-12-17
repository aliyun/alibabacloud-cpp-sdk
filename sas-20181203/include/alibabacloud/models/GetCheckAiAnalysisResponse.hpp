// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCHECKAIANALYSISRESPONSE_HPP_
#define ALIBABACLOUD_MODELS_GETCHECKAIANALYSISRESPONSE_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/GetCheckAiAnalysisResponseBody.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetCheckAiAnalysisResponse : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCheckAiAnalysisResponse& obj) { 
      DARABONBA_PTR_TO_JSON(headers, headers_);
      DARABONBA_PTR_TO_JSON(statusCode, statusCode_);
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, GetCheckAiAnalysisResponse& obj) { 
      DARABONBA_PTR_FROM_JSON(headers, headers_);
      DARABONBA_PTR_FROM_JSON(statusCode, statusCode_);
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    GetCheckAiAnalysisResponse() = default ;
    GetCheckAiAnalysisResponse(const GetCheckAiAnalysisResponse &) = default ;
    GetCheckAiAnalysisResponse(GetCheckAiAnalysisResponse &&) = default ;
    GetCheckAiAnalysisResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCheckAiAnalysisResponse() = default ;
    GetCheckAiAnalysisResponse& operator=(const GetCheckAiAnalysisResponse &) = default ;
    GetCheckAiAnalysisResponse& operator=(GetCheckAiAnalysisResponse &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->headers_ == nullptr
        && this->statusCode_ == nullptr && this->body_ == nullptr; };
    // headers Field Functions 
    bool hasHeaders() const { return this->headers_ != nullptr;};
    void deleteHeaders() { this->headers_ = nullptr;};
    inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
    inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
    inline GetCheckAiAnalysisResponse& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline GetCheckAiAnalysisResponse& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // statusCode Field Functions 
    bool hasStatusCode() const { return this->statusCode_ != nullptr;};
    void deleteStatusCode() { this->statusCode_ = nullptr;};
    inline int32_t getStatusCode() const { DARABONBA_PTR_GET_DEFAULT(statusCode_, 0) };
    inline GetCheckAiAnalysisResponse& setStatusCode(int32_t statusCode) { DARABONBA_PTR_SET_VALUE(statusCode_, statusCode) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const GetCheckAiAnalysisResponseBody & getBody() const { DARABONBA_PTR_GET_CONST(body_, GetCheckAiAnalysisResponseBody) };
    inline GetCheckAiAnalysisResponseBody getBody() { DARABONBA_PTR_GET(body_, GetCheckAiAnalysisResponseBody) };
    inline GetCheckAiAnalysisResponse& setBody(const GetCheckAiAnalysisResponseBody & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline GetCheckAiAnalysisResponse& setBody(GetCheckAiAnalysisResponseBody && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    shared_ptr<map<string, string>> headers_ {};
    shared_ptr<int32_t> statusCode_ {};
    shared_ptr<GetCheckAiAnalysisResponseBody> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
