// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTDATASEMANTICSTEXT_HPP_
#define ALIBABACLOUD_MODELS_AGENTDATASEMANTICSTEXT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AgentDataSemanticsText : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentDataSemanticsText& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
    };
    friend void from_json(const Darabonba::Json& j, AgentDataSemanticsText& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
    };
    AgentDataSemanticsText() = default ;
    AgentDataSemanticsText(const AgentDataSemanticsText &) = default ;
    AgentDataSemanticsText(AgentDataSemanticsText &&) = default ;
    AgentDataSemanticsText(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentDataSemanticsText() = default ;
    AgentDataSemanticsText& operator=(const AgentDataSemanticsText &) = default ;
    AgentDataSemanticsText& operator=(AgentDataSemanticsText &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline AgentDataSemanticsText& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


  protected:
    // The content of the Markdown-formatted text knowledge.
    // 
    // This parameter is required.
    shared_ptr<string> content_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
