// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTFEATURETESTINGREFERENCESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTFEATURETESTINGREFERENCESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListFeatureTestingReferencesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListFeatureTestingReferencesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FeatureId, featureId_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(ReferenceType, referenceType_);
      DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRefShrink_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, ListFeatureTestingReferencesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FeatureId, featureId_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(ReferenceType, referenceType_);
      DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRefShrink_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    ListFeatureTestingReferencesShrinkRequest() = default ;
    ListFeatureTestingReferencesShrinkRequest(const ListFeatureTestingReferencesShrinkRequest &) = default ;
    ListFeatureTestingReferencesShrinkRequest(ListFeatureTestingReferencesShrinkRequest &&) = default ;
    ListFeatureTestingReferencesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListFeatureTestingReferencesShrinkRequest() = default ;
    ListFeatureTestingReferencesShrinkRequest& operator=(const ListFeatureTestingReferencesShrinkRequest &) = default ;
    ListFeatureTestingReferencesShrinkRequest& operator=(ListFeatureTestingReferencesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->featureId_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->referenceType_ == nullptr && this->testObjectRefShrink_ == nullptr && this->workspaceId_ == nullptr; };
    // featureId Field Functions 
    bool hasFeatureId() const { return this->featureId_ != nullptr;};
    void deleteFeatureId() { this->featureId_ = nullptr;};
    inline string getFeatureId() const { DARABONBA_PTR_GET_DEFAULT(featureId_, "") };
    inline ListFeatureTestingReferencesShrinkRequest& setFeatureId(string featureId) { DARABONBA_PTR_SET_VALUE(featureId_, featureId) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListFeatureTestingReferencesShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListFeatureTestingReferencesShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // referenceType Field Functions 
    bool hasReferenceType() const { return this->referenceType_ != nullptr;};
    void deleteReferenceType() { this->referenceType_ = nullptr;};
    inline string getReferenceType() const { DARABONBA_PTR_GET_DEFAULT(referenceType_, "") };
    inline ListFeatureTestingReferencesShrinkRequest& setReferenceType(string referenceType) { DARABONBA_PTR_SET_VALUE(referenceType_, referenceType) };


    // testObjectRefShrink Field Functions 
    bool hasTestObjectRefShrink() const { return this->testObjectRefShrink_ != nullptr;};
    void deleteTestObjectRefShrink() { this->testObjectRefShrink_ = nullptr;};
    inline string getTestObjectRefShrink() const { DARABONBA_PTR_GET_DEFAULT(testObjectRefShrink_, "") };
    inline ListFeatureTestingReferencesShrinkRequest& setTestObjectRefShrink(string testObjectRefShrink) { DARABONBA_PTR_SET_VALUE(testObjectRefShrink_, testObjectRefShrink) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline ListFeatureTestingReferencesShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 功能目录中的真实功能 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> featureId_ {};
    // 本页最多返回的条数，默认 20。
    shared_ptr<int32_t> maxResults_ {};
    // 同一 Action 和筛选条件下上一页返回的游标。
    shared_ptr<string> nextToken_ {};
    // task_scope 读取已确认任务，execution 读取已持久化执行范围中的引用。
    // 
    // This parameter is required.
    shared_ptr<string> referenceType_ {};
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
