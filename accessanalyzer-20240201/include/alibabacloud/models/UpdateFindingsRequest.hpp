// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEFINDINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEFINDINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class UpdateFindingsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateFindingsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_TO_JSON(FindingIds, findingIds_);
      DARABONBA_PTR_TO_JSON(ResourceArn, resourceArn_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateFindingsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzerName, analyzerName_);
      DARABONBA_PTR_FROM_JSON(FindingIds, findingIds_);
      DARABONBA_PTR_FROM_JSON(ResourceArn, resourceArn_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    UpdateFindingsRequest() = default ;
    UpdateFindingsRequest(const UpdateFindingsRequest &) = default ;
    UpdateFindingsRequest(UpdateFindingsRequest &&) = default ;
    UpdateFindingsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateFindingsRequest() = default ;
    UpdateFindingsRequest& operator=(const UpdateFindingsRequest &) = default ;
    UpdateFindingsRequest& operator=(UpdateFindingsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analyzerName_ == nullptr
        && this->findingIds_ == nullptr && this->resourceArn_ == nullptr && this->status_ == nullptr; };
    // analyzerName Field Functions 
    bool hasAnalyzerName() const { return this->analyzerName_ != nullptr;};
    void deleteAnalyzerName() { this->analyzerName_ = nullptr;};
    inline string getAnalyzerName() const { DARABONBA_PTR_GET_DEFAULT(analyzerName_, "") };
    inline UpdateFindingsRequest& setAnalyzerName(string analyzerName) { DARABONBA_PTR_SET_VALUE(analyzerName_, analyzerName) };


    // findingIds Field Functions 
    bool hasFindingIds() const { return this->findingIds_ != nullptr;};
    void deleteFindingIds() { this->findingIds_ = nullptr;};
    inline const vector<string> & getFindingIds() const { DARABONBA_PTR_GET_CONST(findingIds_, vector<string>) };
    inline vector<string> getFindingIds() { DARABONBA_PTR_GET(findingIds_, vector<string>) };
    inline UpdateFindingsRequest& setFindingIds(const vector<string> & findingIds) { DARABONBA_PTR_SET_VALUE(findingIds_, findingIds) };
    inline UpdateFindingsRequest& setFindingIds(vector<string> && findingIds) { DARABONBA_PTR_SET_RVALUE(findingIds_, findingIds) };


    // resourceArn Field Functions 
    bool hasResourceArn() const { return this->resourceArn_ != nullptr;};
    void deleteResourceArn() { this->resourceArn_ = nullptr;};
    inline string getResourceArn() const { DARABONBA_PTR_GET_DEFAULT(resourceArn_, "") };
    inline UpdateFindingsRequest& setResourceArn(string resourceArn) { DARABONBA_PTR_SET_VALUE(resourceArn_, resourceArn) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateFindingsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The analyzer name.
    // 
    // This parameter is required.
    shared_ptr<string> analyzerName_ {};
    // The list of finding IDs to update.
    shared_ptr<vector<string>> findingIds_ {};
    // Updates the status of all findings under the specified resource by resource ARN.
    shared_ptr<string> resourceArn_ {};
    // The target status to update to.
    // 
    // This parameter is required.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
