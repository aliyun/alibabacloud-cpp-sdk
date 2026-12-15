// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEANALYZERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEANALYZERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class CreateAnalyzerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAnalyzerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzerArn, analyzerArn_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAnalyzerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzerArn, analyzerArn_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CreateAnalyzerResponseBody() = default ;
    CreateAnalyzerResponseBody(const CreateAnalyzerResponseBody &) = default ;
    CreateAnalyzerResponseBody(CreateAnalyzerResponseBody &&) = default ;
    CreateAnalyzerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAnalyzerResponseBody() = default ;
    CreateAnalyzerResponseBody& operator=(const CreateAnalyzerResponseBody &) = default ;
    CreateAnalyzerResponseBody& operator=(CreateAnalyzerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analyzerArn_ == nullptr
        && this->requestId_ == nullptr; };
    // analyzerArn Field Functions 
    bool hasAnalyzerArn() const { return this->analyzerArn_ != nullptr;};
    void deleteAnalyzerArn() { this->analyzerArn_ = nullptr;};
    inline string getAnalyzerArn() const { DARABONBA_PTR_GET_DEFAULT(analyzerArn_, "") };
    inline CreateAnalyzerResponseBody& setAnalyzerArn(string analyzerArn) { DARABONBA_PTR_SET_VALUE(analyzerArn_, analyzerArn) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateAnalyzerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The Alibaba Cloud Resource Name (ARN) of the Analyzer.
    shared_ptr<string> analyzerArn_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
