// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SINKLINGQUEKNOWLEDGEBASEPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SINKLINGQUEKNOWLEDGEBASEPARAMETERS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SinkLingqueKnowledgeBaseParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SinkLingqueKnowledgeBaseParameters& obj) { 
      DARABONBA_PTR_TO_JSON(AgentKey, agentKey_);
      DARABONBA_PTR_TO_JSON(CategoryId, categoryId_);
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(EndDate, endDate_);
      DARABONBA_PTR_TO_JSON(RoleName, roleName_);
      DARABONBA_PTR_TO_JSON(StartDate, startDate_);
      DARABONBA_PTR_TO_JSON(TagIds, tagIds_);
    };
    friend void from_json(const Darabonba::Json& j, SinkLingqueKnowledgeBaseParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentKey, agentKey_);
      DARABONBA_PTR_FROM_JSON(CategoryId, categoryId_);
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(EndDate, endDate_);
      DARABONBA_PTR_FROM_JSON(RoleName, roleName_);
      DARABONBA_PTR_FROM_JSON(StartDate, startDate_);
      DARABONBA_PTR_FROM_JSON(TagIds, tagIds_);
    };
    SinkLingqueKnowledgeBaseParameters() = default ;
    SinkLingqueKnowledgeBaseParameters(const SinkLingqueKnowledgeBaseParameters &) = default ;
    SinkLingqueKnowledgeBaseParameters(SinkLingqueKnowledgeBaseParameters &&) = default ;
    SinkLingqueKnowledgeBaseParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SinkLingqueKnowledgeBaseParameters() = default ;
    SinkLingqueKnowledgeBaseParameters& operator=(const SinkLingqueKnowledgeBaseParameters &) = default ;
    SinkLingqueKnowledgeBaseParameters& operator=(SinkLingqueKnowledgeBaseParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentKey_ == nullptr
        && this->categoryId_ == nullptr && this->config_ == nullptr && this->endDate_ == nullptr && this->roleName_ == nullptr && this->startDate_ == nullptr
        && this->tagIds_ == nullptr; };
    // agentKey Field Functions 
    bool hasAgentKey() const { return this->agentKey_ != nullptr;};
    void deleteAgentKey() { this->agentKey_ = nullptr;};
    inline string getAgentKey() const { DARABONBA_PTR_GET_DEFAULT(agentKey_, "") };
    inline SinkLingqueKnowledgeBaseParameters& setAgentKey(string agentKey) { DARABONBA_PTR_SET_VALUE(agentKey_, agentKey) };


    // categoryId Field Functions 
    bool hasCategoryId() const { return this->categoryId_ != nullptr;};
    void deleteCategoryId() { this->categoryId_ = nullptr;};
    inline int64_t getCategoryId() const { DARABONBA_PTR_GET_DEFAULT(categoryId_, 0L) };
    inline SinkLingqueKnowledgeBaseParameters& setCategoryId(int64_t categoryId) { DARABONBA_PTR_SET_VALUE(categoryId_, categoryId) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
    inline SinkLingqueKnowledgeBaseParameters& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    // endDate Field Functions 
    bool hasEndDate() const { return this->endDate_ != nullptr;};
    void deleteEndDate() { this->endDate_ = nullptr;};
    inline string getEndDate() const { DARABONBA_PTR_GET_DEFAULT(endDate_, "") };
    inline SinkLingqueKnowledgeBaseParameters& setEndDate(string endDate) { DARABONBA_PTR_SET_VALUE(endDate_, endDate) };


    // roleName Field Functions 
    bool hasRoleName() const { return this->roleName_ != nullptr;};
    void deleteRoleName() { this->roleName_ = nullptr;};
    inline string getRoleName() const { DARABONBA_PTR_GET_DEFAULT(roleName_, "") };
    inline SinkLingqueKnowledgeBaseParameters& setRoleName(string roleName) { DARABONBA_PTR_SET_VALUE(roleName_, roleName) };


    // startDate Field Functions 
    bool hasStartDate() const { return this->startDate_ != nullptr;};
    void deleteStartDate() { this->startDate_ = nullptr;};
    inline string getStartDate() const { DARABONBA_PTR_GET_DEFAULT(startDate_, "") };
    inline SinkLingqueKnowledgeBaseParameters& setStartDate(string startDate) { DARABONBA_PTR_SET_VALUE(startDate_, startDate) };


    // tagIds Field Functions 
    bool hasTagIds() const { return this->tagIds_ != nullptr;};
    void deleteTagIds() { this->tagIds_ = nullptr;};
    inline const vector<int64_t> & getTagIds() const { DARABONBA_PTR_GET_CONST(tagIds_, vector<int64_t>) };
    inline vector<int64_t> getTagIds() { DARABONBA_PTR_GET(tagIds_, vector<int64_t>) };
    inline SinkLingqueKnowledgeBaseParameters& setTagIds(const vector<int64_t> & tagIds) { DARABONBA_PTR_SET_VALUE(tagIds_, tagIds) };
    inline SinkLingqueKnowledgeBaseParameters& setTagIds(vector<int64_t> && tagIds) { DARABONBA_PTR_SET_RVALUE(tagIds_, tagIds) };


  protected:
    // The AgentKey of the Chatbot workspace, used to identify the workspace to which the target knowledge base belongs. You must obtain the AgentKey after your account is added to the whitelist by Chatbot. You can view the AgentKey in the Chatbot console.
    // 
    // This parameter is required.
    shared_ptr<string> agentKey_ {};
    // The category ID of the Chatbot knowledge base. The category must belong to the workspace specified by AgentKey. You can view the category ID in the Chatbot console. If the category ID does not exist or belongs to a different workspace, the Cat.NotFound.CatNotFound error is returned.
    // 
    // This parameter is required.
    shared_ptr<int64_t> categoryId_ {};
    // The document parsing and chunking configuration. This is a JSON string that follows the same format as the Config parameter of the Chatbot CreateDoc operation. If this parameter is not specified, the default parsing and chunking policy of Chatbot is used.
    shared_ptr<string> config_ {};
    // The effective end time of the document. The time must be in UTC and in the same format as StartDate. If this parameter is not specified, the effective end time is not set or modified.
    shared_ptr<string> endDate_ {};
    // The name of the Resource Access Management (RAM) role that EventBridge is authorized to assume under your account to access the Chatbot knowledge base. You must create the role in the RAM console and set the trusted service to Event Bus.
    // 
    // This parameter is required.
    shared_ptr<string> roleName_ {};
    // The effective start time of the document. The time must be in UTC and in the yyyy-MM-dd\"T\"HH:mm:ss\"Z\" format. If this parameter is not specified, the effective start time is not set or modified.
    shared_ptr<string> startDate_ {};
    // The list of tag IDs. This parameter follows the same format as the TagIds parameter (List<Long>) of the Chatbot CreateDoc or SyncDoc operation. If a specified tag does not exist, the Gtag.NotFound.Tag error is returned.
    shared_ptr<vector<int64_t>> tagIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
