// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTESTOBJECTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTESTOBJECTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListTestObjectsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTestObjectsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Keyword, keyword_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
      DARABONBA_PTR_TO_JSON(RefType, refType_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTestObjectsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
      DARABONBA_PTR_FROM_JSON(RefType, refType_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    ListTestObjectsRequest() = default ;
    ListTestObjectsRequest(const ListTestObjectsRequest &) = default ;
    ListTestObjectsRequest(ListTestObjectsRequest &&) = default ;
    ListTestObjectsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTestObjectsRequest() = default ;
    ListTestObjectsRequest& operator=(const ListTestObjectsRequest &) = default ;
    ListTestObjectsRequest& operator=(ListTestObjectsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->keyword_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->objectType_ == nullptr && this->refType_ == nullptr && this->workspaceId_ == nullptr; };
    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListTestObjectsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListTestObjectsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListTestObjectsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline ListTestObjectsRequest& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // refType Field Functions 
    bool hasRefType() const { return this->refType_ != nullptr;};
    void deleteRefType() { this->refType_ = nullptr;};
    inline string getRefType() const { DARABONBA_PTR_GET_DEFAULT(refType_, "") };
    inline ListTestObjectsRequest& setRefType(string refType) { DARABONBA_PTR_SET_VALUE(refType_, refType) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline ListTestObjectsRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 关键词。
    shared_ptr<string> keyword_ {};
    // 单页最多返回的记录数。
    shared_ptr<int32_t> maxResults_ {};
    // 分页令牌。继续查询时沿用上一页返回的值，并保持筛选条件一致。
    shared_ptr<string> nextToken_ {};
    // 测试对象所属类型，用于区分 Web 应用、服务、智能体或技能。
    shared_ptr<string> objectType_ {};
    // 测试对象引用类型。current_object 表示当前对象，agent_snapshot 表示指定版本的智能体快照。
    shared_ptr<string> refType_ {};
    // 工作空间 ID。使用目标工作空间的标识，可从 ListWorkspaces 的返回结果获取。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
