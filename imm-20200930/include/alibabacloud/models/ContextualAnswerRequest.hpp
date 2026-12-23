// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONTEXTUALANSWERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CONTEXTUALANSWERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/ContextualFile.hpp>
#include <alibabacloud/models/ContextualMessage.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Imm20200930
{
namespace Models
{
  class ContextualAnswerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ContextualAnswerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Files, files_);
      DARABONBA_PTR_TO_JSON(Messages, messages_);
      DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
    };
    friend void from_json(const Darabonba::Json& j, ContextualAnswerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Files, files_);
      DARABONBA_PTR_FROM_JSON(Messages, messages_);
      DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
    };
    ContextualAnswerRequest() = default ;
    ContextualAnswerRequest(const ContextualAnswerRequest &) = default ;
    ContextualAnswerRequest(ContextualAnswerRequest &&) = default ;
    ContextualAnswerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ContextualAnswerRequest() = default ;
    ContextualAnswerRequest& operator=(const ContextualAnswerRequest &) = default ;
    ContextualAnswerRequest& operator=(ContextualAnswerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->files_ == nullptr
        && this->messages_ == nullptr && this->projectName_ == nullptr; };
    // files Field Functions 
    bool hasFiles() const { return this->files_ != nullptr;};
    void deleteFiles() { this->files_ = nullptr;};
    inline const vector<ContextualFile> & getFiles() const { DARABONBA_PTR_GET_CONST(files_, vector<ContextualFile>) };
    inline vector<ContextualFile> getFiles() { DARABONBA_PTR_GET(files_, vector<ContextualFile>) };
    inline ContextualAnswerRequest& setFiles(const vector<ContextualFile> & files) { DARABONBA_PTR_SET_VALUE(files_, files) };
    inline ContextualAnswerRequest& setFiles(vector<ContextualFile> && files) { DARABONBA_PTR_SET_RVALUE(files_, files) };


    // messages Field Functions 
    bool hasMessages() const { return this->messages_ != nullptr;};
    void deleteMessages() { this->messages_ = nullptr;};
    inline const vector<ContextualMessage> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<ContextualMessage>) };
    inline vector<ContextualMessage> getMessages() { DARABONBA_PTR_GET(messages_, vector<ContextualMessage>) };
    inline ContextualAnswerRequest& setMessages(const vector<ContextualMessage> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
    inline ContextualAnswerRequest& setMessages(vector<ContextualMessage> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline ContextualAnswerRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


  protected:
    // The file content involved in the current Q&A. Use the response of the ContextualRetrieval operation as the input parameter.
    shared_ptr<vector<ContextualFile>> files_ {};
    // The conversation history and tool calling history. The latest message is at the end (index n-1), and the oldest message is at the beginning (index 0). The messages must be in user-assistant pairs, with a total of 2*n+1 messages, and the length of the latest question cannot exceed 1,000 characters. The conversation history is limited to 100 messages.
    // 
    // This parameter is required.
    shared_ptr<vector<ContextualMessage>> messages_ {};
    // The name of the project. For more information about how to obtain the project name, see [Create a project](https://www.alibabacloud.com/help/en/imm/getting-started/create-a-project-1).
    // 
    // This parameter is required.
    shared_ptr<string> projectName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Imm20200930
#endif
