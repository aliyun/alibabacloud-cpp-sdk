// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETANALYZERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETANALYZERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class GetAnalyzerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAnalyzerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzerName, analyzerName_);
    };
    friend void from_json(const Darabonba::Json& j, GetAnalyzerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzerName, analyzerName_);
    };
    GetAnalyzerRequest() = default ;
    GetAnalyzerRequest(const GetAnalyzerRequest &) = default ;
    GetAnalyzerRequest(GetAnalyzerRequest &&) = default ;
    GetAnalyzerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAnalyzerRequest() = default ;
    GetAnalyzerRequest& operator=(const GetAnalyzerRequest &) = default ;
    GetAnalyzerRequest& operator=(GetAnalyzerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analyzerName_ == nullptr; };
    // analyzerName Field Functions 
    bool hasAnalyzerName() const { return this->analyzerName_ != nullptr;};
    void deleteAnalyzerName() { this->analyzerName_ = nullptr;};
    inline string getAnalyzerName() const { DARABONBA_PTR_GET_DEFAULT(analyzerName_, "") };
    inline GetAnalyzerRequest& setAnalyzerName(string analyzerName) { DARABONBA_PTR_SET_VALUE(analyzerName_, analyzerName) };


  protected:
    // The Analyzer name.
    // 
    // This parameter is required.
    shared_ptr<string> analyzerName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
