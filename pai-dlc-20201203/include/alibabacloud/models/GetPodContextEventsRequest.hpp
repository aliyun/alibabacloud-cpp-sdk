// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPODCONTEXTEVENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETPODCONTEXTEVENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetPodContextEventsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPodContextEventsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BackLines, backLines_);
      DARABONBA_PTR_TO_JSON(ForwardLines, forwardLines_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Token, token_);
    };
    friend void from_json(const Darabonba::Json& j, GetPodContextEventsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BackLines, backLines_);
      DARABONBA_PTR_FROM_JSON(ForwardLines, forwardLines_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Token, token_);
    };
    GetPodContextEventsRequest() = default ;
    GetPodContextEventsRequest(const GetPodContextEventsRequest &) = default ;
    GetPodContextEventsRequest(GetPodContextEventsRequest &&) = default ;
    GetPodContextEventsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPodContextEventsRequest() = default ;
    GetPodContextEventsRequest& operator=(const GetPodContextEventsRequest &) = default ;
    GetPodContextEventsRequest& operator=(GetPodContextEventsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backLines_ == nullptr
        && this->forwardLines_ == nullptr && this->id_ == nullptr && this->token_ == nullptr; };
    // backLines Field Functions 
    bool hasBackLines() const { return this->backLines_ != nullptr;};
    void deleteBackLines() { this->backLines_ = nullptr;};
    inline int32_t getBackLines() const { DARABONBA_PTR_GET_DEFAULT(backLines_, 0) };
    inline GetPodContextEventsRequest& setBackLines(int32_t backLines) { DARABONBA_PTR_SET_VALUE(backLines_, backLines) };


    // forwardLines Field Functions 
    bool hasForwardLines() const { return this->forwardLines_ != nullptr;};
    void deleteForwardLines() { this->forwardLines_ = nullptr;};
    inline int32_t getForwardLines() const { DARABONBA_PTR_GET_DEFAULT(forwardLines_, 0) };
    inline GetPodContextEventsRequest& setForwardLines(int32_t forwardLines) { DARABONBA_PTR_SET_VALUE(forwardLines_, forwardLines) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline GetPodContextEventsRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline GetPodContextEventsRequest& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


  protected:
    // The number of context events to retrieve before the event.
    shared_ptr<int32_t> backLines_ {};
    // The number of context events to retrieve after the event.
    shared_ptr<int32_t> forwardLines_ {};
    // The ID of the event, which is used to retrieve the related context.
    shared_ptr<string> id_ {};
    // The temporary token used for authentication.
    shared_ptr<string> token_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
