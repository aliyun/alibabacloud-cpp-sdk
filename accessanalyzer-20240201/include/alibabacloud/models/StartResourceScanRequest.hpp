// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTRESOURCESCANREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTRESOURCESCANREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class StartResourceScanRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartResourceScanRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_TO_JSON(ResourceArn, resourceArn_);
    };
    friend void from_json(const Darabonba::Json& j, StartResourceScanRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_FROM_JSON(ResourceArn, resourceArn_);
    };
    StartResourceScanRequest() = default ;
    StartResourceScanRequest(const StartResourceScanRequest &) = default ;
    StartResourceScanRequest(StartResourceScanRequest &&) = default ;
    StartResourceScanRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartResourceScanRequest() = default ;
    StartResourceScanRequest& operator=(const StartResourceScanRequest &) = default ;
    StartResourceScanRequest& operator=(StartResourceScanRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analyzerName_ == nullptr
        && this->resourceArn_ == nullptr; };
    // analyzerName Field Functions 
    bool hasAnalyzerName() const { return this->analyzerName_ != nullptr;};
    void deleteAnalyzerName() { this->analyzerName_ = nullptr;};
    inline string getAnalyzerName() const { DARABONBA_PTR_GET_DEFAULT(analyzerName_, "") };
    inline StartResourceScanRequest& setAnalyzerName(string analyzerName) { DARABONBA_PTR_SET_VALUE(analyzerName_, analyzerName) };


    // resourceArn Field Functions 
    bool hasResourceArn() const { return this->resourceArn_ != nullptr;};
    void deleteResourceArn() { this->resourceArn_ = nullptr;};
    inline string getResourceArn() const { DARABONBA_PTR_GET_DEFAULT(resourceArn_, "") };
    inline StartResourceScanRequest& setResourceArn(string resourceArn) { DARABONBA_PTR_SET_VALUE(resourceArn_, resourceArn) };


  protected:
    // The name of the analyzer.
    // 
    // This parameter is required.
    shared_ptr<string> analyzerName_ {};
    // The ARN of the resource to scan.
    // 
    // This parameter is required.
    shared_ptr<string> resourceArn_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
