// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEFINDINGRECOMMENDATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GENERATEFINDINGRECOMMENDATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class GenerateFindingRecommendationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateFindingRecommendationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_TO_JSON(FindingId, findingId_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateFindingRecommendationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_FROM_JSON(FindingId, findingId_);
    };
    GenerateFindingRecommendationRequest() = default ;
    GenerateFindingRecommendationRequest(const GenerateFindingRecommendationRequest &) = default ;
    GenerateFindingRecommendationRequest(GenerateFindingRecommendationRequest &&) = default ;
    GenerateFindingRecommendationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateFindingRecommendationRequest() = default ;
    GenerateFindingRecommendationRequest& operator=(const GenerateFindingRecommendationRequest &) = default ;
    GenerateFindingRecommendationRequest& operator=(GenerateFindingRecommendationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analyzerName_ == nullptr
        && this->findingId_ == nullptr; };
    // analyzerName Field Functions 
    bool hasAnalyzerName() const { return this->analyzerName_ != nullptr;};
    void deleteAnalyzerName() { this->analyzerName_ = nullptr;};
    inline string getAnalyzerName() const { DARABONBA_PTR_GET_DEFAULT(analyzerName_, "") };
    inline GenerateFindingRecommendationRequest& setAnalyzerName(string analyzerName) { DARABONBA_PTR_SET_VALUE(analyzerName_, analyzerName) };


    // findingId Field Functions 
    bool hasFindingId() const { return this->findingId_ != nullptr;};
    void deleteFindingId() { this->findingId_ = nullptr;};
    inline string getFindingId() const { DARABONBA_PTR_GET_DEFAULT(findingId_, "") };
    inline GenerateFindingRecommendationRequest& setFindingId(string findingId) { DARABONBA_PTR_SET_VALUE(findingId_, findingId) };


  protected:
    // The name of the analyzer.
    // 
    // This parameter is required.
    shared_ptr<string> analyzerName_ {};
    // The ID of the finding.
    // 
    // This parameter is required.
    shared_ptr<string> findingId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
