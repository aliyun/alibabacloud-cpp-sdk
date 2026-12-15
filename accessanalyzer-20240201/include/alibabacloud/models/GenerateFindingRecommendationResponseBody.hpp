// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEFINDINGRECOMMENDATIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GENERATEFINDINGRECOMMENDATIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class GenerateFindingRecommendationResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateFindingRecommendationResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateFindingRecommendationResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GenerateFindingRecommendationResponseBody() = default ;
    GenerateFindingRecommendationResponseBody(const GenerateFindingRecommendationResponseBody &) = default ;
    GenerateFindingRecommendationResponseBody(GenerateFindingRecommendationResponseBody &&) = default ;
    GenerateFindingRecommendationResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateFindingRecommendationResponseBody() = default ;
    GenerateFindingRecommendationResponseBody& operator=(const GenerateFindingRecommendationResponseBody &) = default ;
    GenerateFindingRecommendationResponseBody& operator=(GenerateFindingRecommendationResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GenerateFindingRecommendationResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
