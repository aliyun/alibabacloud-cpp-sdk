// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTEVENTCONTENT_HPP_
#define ALIBABACLOUD_MODELS_AGENTEVENTCONTENT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class AgentEventContent : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentEventContent& obj) { 
      DARABONBA_PTR_TO_JSON(Text, text_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, AgentEventContent& obj) { 
      DARABONBA_PTR_FROM_JSON(Text, text_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    AgentEventContent() = default ;
    AgentEventContent(const AgentEventContent &) = default ;
    AgentEventContent(AgentEventContent &&) = default ;
    AgentEventContent(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentEventContent() = default ;
    AgentEventContent& operator=(const AgentEventContent &) = default ;
    AgentEventContent& operator=(AgentEventContent &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->text_ == nullptr
        && this->type_ == nullptr; };
    // text Field Functions 
    bool hasText() const { return this->text_ != nullptr;};
    void deleteText() { this->text_ = nullptr;};
    inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
    inline AgentEventContent& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline AgentEventContent& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The content text.
    shared_ptr<string> text_ {};
    // The content type.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
