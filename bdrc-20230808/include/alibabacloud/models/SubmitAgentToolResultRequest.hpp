// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITAGENTTOOLRESULTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITAGENTTOOLRESULTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class SubmitAgentToolResultRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitAgentToolResultRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(CustomToolUseId, customToolUseId_);
      DARABONBA_PTR_TO_JSON(IsError, isError_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitAgentToolResultRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(CustomToolUseId, customToolUseId_);
      DARABONBA_PTR_FROM_JSON(IsError, isError_);
    };
    SubmitAgentToolResultRequest() = default ;
    SubmitAgentToolResultRequest(const SubmitAgentToolResultRequest &) = default ;
    SubmitAgentToolResultRequest(SubmitAgentToolResultRequest &&) = default ;
    SubmitAgentToolResultRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitAgentToolResultRequest() = default ;
    SubmitAgentToolResultRequest& operator=(const SubmitAgentToolResultRequest &) = default ;
    SubmitAgentToolResultRequest& operator=(SubmitAgentToolResultRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->customToolUseId_ == nullptr && this->isError_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline SubmitAgentToolResultRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // customToolUseId Field Functions 
    bool hasCustomToolUseId() const { return this->customToolUseId_ != nullptr;};
    void deleteCustomToolUseId() { this->customToolUseId_ = nullptr;};
    inline string getCustomToolUseId() const { DARABONBA_PTR_GET_DEFAULT(customToolUseId_, "") };
    inline SubmitAgentToolResultRequest& setCustomToolUseId(string customToolUseId) { DARABONBA_PTR_SET_VALUE(customToolUseId_, customToolUseId) };


    // isError Field Functions 
    bool hasIsError() const { return this->isError_ != nullptr;};
    void deleteIsError() { this->isError_ = nullptr;};
    inline bool getIsError() const { DARABONBA_PTR_GET_DEFAULT(isError_, false) };
    inline SubmitAgentToolResultRequest& setIsError(bool isError) { DARABONBA_PTR_SET_VALUE(isError_, isError) };


  protected:
    // The text of the tool result, which is the user\"s response to the follow-up question. Maximum length: 8,000 characters.
    // 
    // This parameter is required.
    shared_ptr<string> content_ {};
    // The event ID of the associated custom tool calling invoke (the event ID of agent.custom_tool_use).
    // 
    // This parameter is required.
    shared_ptr<string> customToolUseId_ {};
    // Specifies whether the tool execution encountered an error. Default value: false.
    shared_ptr<bool> isError_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
