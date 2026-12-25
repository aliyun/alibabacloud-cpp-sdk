// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEWORKFLOWNODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEWORKFLOWNODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class CreateWorkFlowNodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateWorkFlowNodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Comment, comment_);
      DARABONBA_PTR_TO_JSON(NodeName, nodeName_);
      DARABONBA_PTR_TO_JSON(UserIdList, userIdList_);
    };
    friend void from_json(const Darabonba::Json& j, CreateWorkFlowNodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Comment, comment_);
      DARABONBA_PTR_FROM_JSON(NodeName, nodeName_);
      DARABONBA_PTR_FROM_JSON(UserIdList, userIdList_);
    };
    CreateWorkFlowNodeRequest() = default ;
    CreateWorkFlowNodeRequest(const CreateWorkFlowNodeRequest &) = default ;
    CreateWorkFlowNodeRequest(CreateWorkFlowNodeRequest &&) = default ;
    CreateWorkFlowNodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateWorkFlowNodeRequest() = default ;
    CreateWorkFlowNodeRequest& operator=(const CreateWorkFlowNodeRequest &) = default ;
    CreateWorkFlowNodeRequest& operator=(CreateWorkFlowNodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->comment_ == nullptr
        && this->nodeName_ == nullptr && this->userIdList_ == nullptr; };
    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline CreateWorkFlowNodeRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // nodeName Field Functions 
    bool hasNodeName() const { return this->nodeName_ != nullptr;};
    void deleteNodeName() { this->nodeName_ = nullptr;};
    inline string getNodeName() const { DARABONBA_PTR_GET_DEFAULT(nodeName_, "") };
    inline CreateWorkFlowNodeRequest& setNodeName(string nodeName) { DARABONBA_PTR_SET_VALUE(nodeName_, nodeName) };


    // userIdList Field Functions 
    bool hasUserIdList() const { return this->userIdList_ != nullptr;};
    void deleteUserIdList() { this->userIdList_ = nullptr;};
    inline string getUserIdList() const { DARABONBA_PTR_GET_DEFAULT(userIdList_, "") };
    inline CreateWorkFlowNodeRequest& setUserIdList(string userIdList) { DARABONBA_PTR_SET_VALUE(userIdList_, userIdList) };


  protected:
    // The description of the approval node.
    // 
    // This parameter is required.
    shared_ptr<string> comment_ {};
    // The name of the approval node.
    // 
    // This parameter is required.
    shared_ptr<string> nodeName_ {};
    // The list of DMS user IDs. Separate multiple user IDs with commas (,). You can call the ListUsers operation to obtain the user IDs.
    // 
    // This parameter is required.
    shared_ptr<string> userIdList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
