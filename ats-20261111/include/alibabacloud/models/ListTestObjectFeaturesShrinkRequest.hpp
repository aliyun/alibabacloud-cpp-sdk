// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTESTOBJECTFEATURESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTESTOBJECTFEATURESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListTestObjectFeaturesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTestObjectFeaturesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(ModuleId, moduleId_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(TargetId, targetId_);
      DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRefShrink_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTestObjectFeaturesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(ModuleId, moduleId_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
      DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRefShrink_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    ListTestObjectFeaturesShrinkRequest() = default ;
    ListTestObjectFeaturesShrinkRequest(const ListTestObjectFeaturesShrinkRequest &) = default ;
    ListTestObjectFeaturesShrinkRequest(ListTestObjectFeaturesShrinkRequest &&) = default ;
    ListTestObjectFeaturesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTestObjectFeaturesShrinkRequest() = default ;
    ListTestObjectFeaturesShrinkRequest& operator=(const ListTestObjectFeaturesShrinkRequest &) = default ;
    ListTestObjectFeaturesShrinkRequest& operator=(ListTestObjectFeaturesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->moduleId_ == nullptr && this->nextToken_ == nullptr && this->targetId_ == nullptr && this->testObjectRefShrink_ == nullptr && this->workspaceId_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListTestObjectFeaturesShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // moduleId Field Functions 
    bool hasModuleId() const { return this->moduleId_ != nullptr;};
    void deleteModuleId() { this->moduleId_ = nullptr;};
    inline string getModuleId() const { DARABONBA_PTR_GET_DEFAULT(moduleId_, "") };
    inline ListTestObjectFeaturesShrinkRequest& setModuleId(string moduleId) { DARABONBA_PTR_SET_VALUE(moduleId_, moduleId) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListTestObjectFeaturesShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // targetId Field Functions 
    bool hasTargetId() const { return this->targetId_ != nullptr;};
    void deleteTargetId() { this->targetId_ = nullptr;};
    inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
    inline ListTestObjectFeaturesShrinkRequest& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


    // testObjectRefShrink Field Functions 
    bool hasTestObjectRefShrink() const { return this->testObjectRefShrink_ != nullptr;};
    void deleteTestObjectRefShrink() { this->testObjectRefShrink_ = nullptr;};
    inline string getTestObjectRefShrink() const { DARABONBA_PTR_GET_DEFAULT(testObjectRefShrink_, "") };
    inline ListTestObjectFeaturesShrinkRequest& setTestObjectRefShrink(string testObjectRefShrink) { DARABONBA_PTR_SET_VALUE(testObjectRefShrink_, testObjectRefShrink) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline ListTestObjectFeaturesShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 本页最多返回的条数，默认 20。
    shared_ptr<int32_t> maxResults_ {};
    // 功能目录中的模块 UUID。
    shared_ptr<string> moduleId_ {};
    // 同一 Action 和筛选条件下上一页返回的游标。
    shared_ptr<string> nextToken_ {};
    // 对象下活动测试目标 UUID。
    shared_ptr<string> targetId_ {};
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
