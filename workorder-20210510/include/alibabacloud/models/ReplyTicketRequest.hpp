// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REPLYTICKETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REPLYTICKETREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Workorder20210510
{
namespace Models
{
  class ReplyTicketRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReplyTicketRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(SecContent, secContent_);
      DARABONBA_PTR_TO_JSON(TicketId, ticketId_);
    };
    friend void from_json(const Darabonba::Json& j, ReplyTicketRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(SecContent, secContent_);
      DARABONBA_PTR_FROM_JSON(TicketId, ticketId_);
    };
    ReplyTicketRequest() = default ;
    ReplyTicketRequest(const ReplyTicketRequest &) = default ;
    ReplyTicketRequest(ReplyTicketRequest &&) = default ;
    ReplyTicketRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReplyTicketRequest() = default ;
    ReplyTicketRequest& operator=(const ReplyTicketRequest &) = default ;
    ReplyTicketRequest& operator=(ReplyTicketRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->secContent_ == nullptr && this->ticketId_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline ReplyTicketRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // secContent Field Functions 
    bool hasSecContent() const { return this->secContent_ != nullptr;};
    void deleteSecContent() { this->secContent_ = nullptr;};
    inline string getSecContent() const { DARABONBA_PTR_GET_DEFAULT(secContent_, "") };
    inline ReplyTicketRequest& setSecContent(string secContent) { DARABONBA_PTR_SET_VALUE(secContent_, secContent) };


    // ticketId Field Functions 
    bool hasTicketId() const { return this->ticketId_ != nullptr;};
    void deleteTicketId() { this->ticketId_ = nullptr;};
    inline string getTicketId() const { DARABONBA_PTR_GET_DEFAULT(ticketId_, "") };
    inline ReplyTicketRequest& setTicketId(string ticketId) { DARABONBA_PTR_SET_VALUE(ticketId_, ticketId) };


  protected:
    // This parameter is required.
    shared_ptr<string> content_ {};
    shared_ptr<string> secContent_ {};
    // This parameter is required.
    shared_ptr<string> ticketId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Workorder20210510
#endif
