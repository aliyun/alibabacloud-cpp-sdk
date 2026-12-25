// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEWORKFLOWTEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEWORKFLOWTEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class CreateWorkFlowTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateWorkFlowTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Comment, comment_);
      DARABONBA_PTR_TO_JSON(NodeIdList, nodeIdList_);
      DARABONBA_PTR_TO_JSON(TemplateName, templateName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateWorkFlowTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Comment, comment_);
      DARABONBA_PTR_FROM_JSON(NodeIdList, nodeIdList_);
      DARABONBA_PTR_FROM_JSON(TemplateName, templateName_);
    };
    CreateWorkFlowTemplateRequest() = default ;
    CreateWorkFlowTemplateRequest(const CreateWorkFlowTemplateRequest &) = default ;
    CreateWorkFlowTemplateRequest(CreateWorkFlowTemplateRequest &&) = default ;
    CreateWorkFlowTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateWorkFlowTemplateRequest() = default ;
    CreateWorkFlowTemplateRequest& operator=(const CreateWorkFlowTemplateRequest &) = default ;
    CreateWorkFlowTemplateRequest& operator=(CreateWorkFlowTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->comment_ == nullptr
        && this->nodeIdList_ == nullptr && this->templateName_ == nullptr; };
    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline CreateWorkFlowTemplateRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // nodeIdList Field Functions 
    bool hasNodeIdList() const { return this->nodeIdList_ != nullptr;};
    void deleteNodeIdList() { this->nodeIdList_ = nullptr;};
    inline string getNodeIdList() const { DARABONBA_PTR_GET_DEFAULT(nodeIdList_, "") };
    inline CreateWorkFlowTemplateRequest& setNodeIdList(string nodeIdList) { DARABONBA_PTR_SET_VALUE(nodeIdList_, nodeIdList) };


    // templateName Field Functions 
    bool hasTemplateName() const { return this->templateName_ != nullptr;};
    void deleteTemplateName() { this->templateName_ = nullptr;};
    inline string getTemplateName() const { DARABONBA_PTR_GET_DEFAULT(templateName_, "") };
    inline CreateWorkFlowTemplateRequest& setTemplateName(string templateName) { DARABONBA_PTR_SET_VALUE(templateName_, templateName) };


  protected:
    // The description of the approval template.
    // 
    // This parameter is required.
    shared_ptr<string> comment_ {};
    // The IDs of the approval nodes. Separate multiple node IDs with commas. You can call the ListWorkflowNode operation to obtain the node IDs.
    // 
    // This parameter is required.
    shared_ptr<string> nodeIdList_ {};
    // The name of the approval template.
    // 
    // This parameter is required.
    shared_ptr<string> templateName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
