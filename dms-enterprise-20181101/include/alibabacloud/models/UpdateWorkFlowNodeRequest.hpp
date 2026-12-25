// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEWORKFLOWNODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEWORKFLOWNODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class UpdateWorkFlowNodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateWorkFlowNodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Comment, comment_);
      DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
      DARABONBA_PTR_TO_JSON(NodeName, nodeName_);
      DARABONBA_PTR_TO_JSON(UserIdList, userIdList_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateWorkFlowNodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Comment, comment_);
      DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
      DARABONBA_PTR_FROM_JSON(NodeName, nodeName_);
      DARABONBA_PTR_FROM_JSON(UserIdList, userIdList_);
    };
    UpdateWorkFlowNodeRequest() = default ;
    UpdateWorkFlowNodeRequest(const UpdateWorkFlowNodeRequest &) = default ;
    UpdateWorkFlowNodeRequest(UpdateWorkFlowNodeRequest &&) = default ;
    UpdateWorkFlowNodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateWorkFlowNodeRequest() = default ;
    UpdateWorkFlowNodeRequest& operator=(const UpdateWorkFlowNodeRequest &) = default ;
    UpdateWorkFlowNodeRequest& operator=(UpdateWorkFlowNodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->comment_ == nullptr
        && this->nodeId_ == nullptr && this->nodeName_ == nullptr && this->userIdList_ == nullptr; };
    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline UpdateWorkFlowNodeRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // nodeId Field Functions 
    bool hasNodeId() const { return this->nodeId_ != nullptr;};
    void deleteNodeId() { this->nodeId_ = nullptr;};
    inline int64_t getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, 0L) };
    inline UpdateWorkFlowNodeRequest& setNodeId(int64_t nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


    // nodeName Field Functions 
    bool hasNodeName() const { return this->nodeName_ != nullptr;};
    void deleteNodeName() { this->nodeName_ = nullptr;};
    inline string getNodeName() const { DARABONBA_PTR_GET_DEFAULT(nodeName_, "") };
    inline UpdateWorkFlowNodeRequest& setNodeName(string nodeName) { DARABONBA_PTR_SET_VALUE(nodeName_, nodeName) };


    // userIdList Field Functions 
    bool hasUserIdList() const { return this->userIdList_ != nullptr;};
    void deleteUserIdList() { this->userIdList_ = nullptr;};
    inline string getUserIdList() const { DARABONBA_PTR_GET_DEFAULT(userIdList_, "") };
    inline UpdateWorkFlowNodeRequest& setUserIdList(string userIdList) { DARABONBA_PTR_SET_VALUE(userIdList_, userIdList) };


  protected:
    // The description of the approval node.
    // 
    // This parameter is required.
    shared_ptr<string> comment_ {};
    // The node ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> nodeId_ {};
    // The name of the approval node.
    // 
    // This parameter is required.
    shared_ptr<string> nodeName_ {};
    // The list of DMS user IDs. Separate multiple user IDs with commas (,). You can call ListUsers to obtain user IDs.
    // 
    // This parameter is required.
    shared_ptr<string> userIdList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
