// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTESTOBJECTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETTESTOBJECTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetTestObjectShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTestObjectShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(IncludeOverviewMetrics, includeOverviewMetrics_);
      DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRefShrink_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTestObjectShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(IncludeOverviewMetrics, includeOverviewMetrics_);
      DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRefShrink_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetTestObjectShrinkRequest() = default ;
    GetTestObjectShrinkRequest(const GetTestObjectShrinkRequest &) = default ;
    GetTestObjectShrinkRequest(GetTestObjectShrinkRequest &&) = default ;
    GetTestObjectShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTestObjectShrinkRequest() = default ;
    GetTestObjectShrinkRequest& operator=(const GetTestObjectShrinkRequest &) = default ;
    GetTestObjectShrinkRequest& operator=(GetTestObjectShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->includeOverviewMetrics_ == nullptr
        && this->testObjectRefShrink_ == nullptr && this->workspaceId_ == nullptr; };
    // includeOverviewMetrics Field Functions 
    bool hasIncludeOverviewMetrics() const { return this->includeOverviewMetrics_ != nullptr;};
    void deleteIncludeOverviewMetrics() { this->includeOverviewMetrics_ = nullptr;};
    inline bool getIncludeOverviewMetrics() const { DARABONBA_PTR_GET_DEFAULT(includeOverviewMetrics_, false) };
    inline GetTestObjectShrinkRequest& setIncludeOverviewMetrics(bool includeOverviewMetrics) { DARABONBA_PTR_SET_VALUE(includeOverviewMetrics_, includeOverviewMetrics) };


    // testObjectRefShrink Field Functions 
    bool hasTestObjectRefShrink() const { return this->testObjectRefShrink_ != nullptr;};
    void deleteTestObjectRefShrink() { this->testObjectRefShrink_ = nullptr;};
    inline string getTestObjectRefShrink() const { DARABONBA_PTR_GET_DEFAULT(testObjectRefShrink_, "") };
    inline GetTestObjectShrinkRequest& setTestObjectRefShrink(string testObjectRefShrink) { DARABONBA_PTR_SET_VALUE(testObjectRefShrink_, testObjectRefShrink) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetTestObjectShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 请求 current_object 所选目标类型的功能覆盖与最近可见终态测试摘要。
    shared_ptr<bool> includeOverviewMetrics_ {};
    // 测试对象引用。可从 ListTestObjects 获取。查询当前对象时使用类型和 ID，引用智能体快照时同时提供版本和摘要。
    // 
    // This parameter is required.
    shared_ptr<string> testObjectRefShrink_ {};
    // 工作空间 ID。使用目标工作空间的标识，可从 ListWorkspaces 的返回结果获取。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
