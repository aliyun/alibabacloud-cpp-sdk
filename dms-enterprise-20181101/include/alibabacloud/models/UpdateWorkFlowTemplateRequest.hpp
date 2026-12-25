// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEWORKFLOWTEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEWORKFLOWTEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class UpdateWorkFlowTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateWorkFlowTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Comment, comment_);
      DARABONBA_PTR_TO_JSON(NodeIdList, nodeIdList_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      DARABONBA_PTR_TO_JSON(TemplateName, templateName_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateWorkFlowTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Comment, comment_);
      DARABONBA_PTR_FROM_JSON(NodeIdList, nodeIdList_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      DARABONBA_PTR_FROM_JSON(TemplateName, templateName_);
    };
    UpdateWorkFlowTemplateRequest() = default ;
    UpdateWorkFlowTemplateRequest(const UpdateWorkFlowTemplateRequest &) = default ;
    UpdateWorkFlowTemplateRequest(UpdateWorkFlowTemplateRequest &&) = default ;
    UpdateWorkFlowTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateWorkFlowTemplateRequest() = default ;
    UpdateWorkFlowTemplateRequest& operator=(const UpdateWorkFlowTemplateRequest &) = default ;
    UpdateWorkFlowTemplateRequest& operator=(UpdateWorkFlowTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->comment_ == nullptr
        && this->nodeIdList_ == nullptr && this->templateId_ == nullptr && this->templateName_ == nullptr; };
    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline UpdateWorkFlowTemplateRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // nodeIdList Field Functions 
    bool hasNodeIdList() const { return this->nodeIdList_ != nullptr;};
    void deleteNodeIdList() { this->nodeIdList_ = nullptr;};
    inline string getNodeIdList() const { DARABONBA_PTR_GET_DEFAULT(nodeIdList_, "") };
    inline UpdateWorkFlowTemplateRequest& setNodeIdList(string nodeIdList) { DARABONBA_PTR_SET_VALUE(nodeIdList_, nodeIdList) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline int64_t getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, 0L) };
    inline UpdateWorkFlowTemplateRequest& setTemplateId(int64_t templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    // templateName Field Functions 
    bool hasTemplateName() const { return this->templateName_ != nullptr;};
    void deleteTemplateName() { this->templateName_ = nullptr;};
    inline string getTemplateName() const { DARABONBA_PTR_GET_DEFAULT(templateName_, "") };
    inline UpdateWorkFlowTemplateRequest& setTemplateName(string templateName) { DARABONBA_PTR_SET_VALUE(templateName_, templateName) };


  protected:
    // The description of the approval template.
    // 
    // This parameter is required.
    shared_ptr<string> comment_ {};
    // The IDs of the approval nodes. Separate multiple node IDs with commas. You can call ListWorkflowNode to obtain the node IDs.
    // 
    // This parameter is required.
    shared_ptr<string> nodeIdList_ {};
    // The ID of the approval template.
    // 
    // This parameter is required.
    shared_ptr<int64_t> templateId_ {};
    // The name of the approval template.
    // 
    // This parameter is required.
    shared_ptr<string> templateName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
