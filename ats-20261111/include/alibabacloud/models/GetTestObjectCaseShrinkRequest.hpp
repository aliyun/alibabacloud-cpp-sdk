// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTESTOBJECTCASESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETTESTOBJECTCASESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetTestObjectCaseShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTestObjectCaseShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CaseId, caseId_);
      DARABONBA_PTR_TO_JSON(CaseVersion, caseVersion_);
      DARABONBA_PTR_TO_JSON(ContentDigest, contentDigest_);
      DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRefShrink_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTestObjectCaseShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CaseId, caseId_);
      DARABONBA_PTR_FROM_JSON(CaseVersion, caseVersion_);
      DARABONBA_PTR_FROM_JSON(ContentDigest, contentDigest_);
      DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRefShrink_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetTestObjectCaseShrinkRequest() = default ;
    GetTestObjectCaseShrinkRequest(const GetTestObjectCaseShrinkRequest &) = default ;
    GetTestObjectCaseShrinkRequest(GetTestObjectCaseShrinkRequest &&) = default ;
    GetTestObjectCaseShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTestObjectCaseShrinkRequest() = default ;
    GetTestObjectCaseShrinkRequest& operator=(const GetTestObjectCaseShrinkRequest &) = default ;
    GetTestObjectCaseShrinkRequest& operator=(GetTestObjectCaseShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->caseId_ == nullptr
        && this->caseVersion_ == nullptr && this->contentDigest_ == nullptr && this->testObjectRefShrink_ == nullptr && this->workspaceId_ == nullptr; };
    // caseId Field Functions 
    bool hasCaseId() const { return this->caseId_ != nullptr;};
    void deleteCaseId() { this->caseId_ = nullptr;};
    inline int64_t getCaseId() const { DARABONBA_PTR_GET_DEFAULT(caseId_, 0L) };
    inline GetTestObjectCaseShrinkRequest& setCaseId(int64_t caseId) { DARABONBA_PTR_SET_VALUE(caseId_, caseId) };


    // caseVersion Field Functions 
    bool hasCaseVersion() const { return this->caseVersion_ != nullptr;};
    void deleteCaseVersion() { this->caseVersion_ = nullptr;};
    inline int64_t getCaseVersion() const { DARABONBA_PTR_GET_DEFAULT(caseVersion_, 0L) };
    inline GetTestObjectCaseShrinkRequest& setCaseVersion(int64_t caseVersion) { DARABONBA_PTR_SET_VALUE(caseVersion_, caseVersion) };


    // contentDigest Field Functions 
    bool hasContentDigest() const { return this->contentDigest_ != nullptr;};
    void deleteContentDigest() { this->contentDigest_ = nullptr;};
    inline string getContentDigest() const { DARABONBA_PTR_GET_DEFAULT(contentDigest_, "") };
    inline GetTestObjectCaseShrinkRequest& setContentDigest(string contentDigest) { DARABONBA_PTR_SET_VALUE(contentDigest_, contentDigest) };


    // testObjectRefShrink Field Functions 
    bool hasTestObjectRefShrink() const { return this->testObjectRefShrink_ != nullptr;};
    void deleteTestObjectRefShrink() { this->testObjectRefShrink_ = nullptr;};
    inline string getTestObjectRefShrink() const { DARABONBA_PTR_GET_DEFAULT(testObjectRefShrink_, "") };
    inline GetTestObjectCaseShrinkRequest& setTestObjectRefShrink(string testObjectRefShrink) { DARABONBA_PTR_SET_VALUE(testObjectRefShrink_, testObjectRefShrink) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetTestObjectCaseShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 对象管理用例的数值 ID。
    // 
    // This parameter is required.
    shared_ptr<int64_t> caseId_ {};
    // 不可变用例版本号。
    // 
    // This parameter is required.
    shared_ptr<int64_t> caseVersion_ {};
    // 该用例版本的 SHA-256 内容摘要。
    shared_ptr<string> contentDigest_ {};
    // ListTestObjects 或 GetTestObject 返回的 current_object 引用。
    // 
    // This parameter is required.
    shared_ptr<string> testObjectRefShrink_ {};
    // 已授权工作空间 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
