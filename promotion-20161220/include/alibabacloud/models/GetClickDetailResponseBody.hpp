// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCLICKDETAILRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCLICKDETAILRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class GetClickDetailResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetClickDetailResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(clickKey, clickKey_);
      DARABONBA_PTR_TO_JSON(clickType, clickType_);
      DARABONBA_PTR_TO_JSON(clickUrl, clickUrl_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(eventName, eventName_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(media, media_);
      DARABONBA_PTR_TO_JSON(mediaType, mediaType_);
      DARABONBA_PTR_TO_JSON(msg, msg_);
      DARABONBA_PTR_TO_JSON(niche, niche_);
    };
    friend void from_json(const Darabonba::Json& j, GetClickDetailResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(clickKey, clickKey_);
      DARABONBA_PTR_FROM_JSON(clickType, clickType_);
      DARABONBA_PTR_FROM_JSON(clickUrl, clickUrl_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(eventName, eventName_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(media, media_);
      DARABONBA_PTR_FROM_JSON(mediaType, mediaType_);
      DARABONBA_PTR_FROM_JSON(msg, msg_);
      DARABONBA_PTR_FROM_JSON(niche, niche_);
    };
    GetClickDetailResponseBody() = default ;
    GetClickDetailResponseBody(const GetClickDetailResponseBody &) = default ;
    GetClickDetailResponseBody(GetClickDetailResponseBody &&) = default ;
    GetClickDetailResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetClickDetailResponseBody() = default ;
    GetClickDetailResponseBody& operator=(const GetClickDetailResponseBody &) = default ;
    GetClickDetailResponseBody& operator=(GetClickDetailResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clickKey_ == nullptr
        && this->clickType_ == nullptr && this->clickUrl_ == nullptr && this->code_ == nullptr && this->eventName_ == nullptr && this->id_ == nullptr
        && this->media_ == nullptr && this->mediaType_ == nullptr && this->msg_ == nullptr && this->niche_ == nullptr; };
    // clickKey Field Functions 
    bool hasClickKey() const { return this->clickKey_ != nullptr;};
    void deleteClickKey() { this->clickKey_ = nullptr;};
    inline string getClickKey() const { DARABONBA_PTR_GET_DEFAULT(clickKey_, "") };
    inline GetClickDetailResponseBody& setClickKey(string clickKey) { DARABONBA_PTR_SET_VALUE(clickKey_, clickKey) };


    // clickType Field Functions 
    bool hasClickType() const { return this->clickType_ != nullptr;};
    void deleteClickType() { this->clickType_ = nullptr;};
    inline int32_t getClickType() const { DARABONBA_PTR_GET_DEFAULT(clickType_, 0) };
    inline GetClickDetailResponseBody& setClickType(int32_t clickType) { DARABONBA_PTR_SET_VALUE(clickType_, clickType) };


    // clickUrl Field Functions 
    bool hasClickUrl() const { return this->clickUrl_ != nullptr;};
    void deleteClickUrl() { this->clickUrl_ = nullptr;};
    inline string getClickUrl() const { DARABONBA_PTR_GET_DEFAULT(clickUrl_, "") };
    inline GetClickDetailResponseBody& setClickUrl(string clickUrl) { DARABONBA_PTR_SET_VALUE(clickUrl_, clickUrl) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetClickDetailResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // eventName Field Functions 
    bool hasEventName() const { return this->eventName_ != nullptr;};
    void deleteEventName() { this->eventName_ = nullptr;};
    inline string getEventName() const { DARABONBA_PTR_GET_DEFAULT(eventName_, "") };
    inline GetClickDetailResponseBody& setEventName(string eventName) { DARABONBA_PTR_SET_VALUE(eventName_, eventName) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int32_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0) };
    inline GetClickDetailResponseBody& setId(int32_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // media Field Functions 
    bool hasMedia() const { return this->media_ != nullptr;};
    void deleteMedia() { this->media_ = nullptr;};
    inline string getMedia() const { DARABONBA_PTR_GET_DEFAULT(media_, "") };
    inline GetClickDetailResponseBody& setMedia(string media) { DARABONBA_PTR_SET_VALUE(media_, media) };


    // mediaType Field Functions 
    bool hasMediaType() const { return this->mediaType_ != nullptr;};
    void deleteMediaType() { this->mediaType_ = nullptr;};
    inline string getMediaType() const { DARABONBA_PTR_GET_DEFAULT(mediaType_, "") };
    inline GetClickDetailResponseBody& setMediaType(string mediaType) { DARABONBA_PTR_SET_VALUE(mediaType_, mediaType) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline GetClickDetailResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // niche Field Functions 
    bool hasNiche() const { return this->niche_ != nullptr;};
    void deleteNiche() { this->niche_ = nullptr;};
    inline string getNiche() const { DARABONBA_PTR_GET_DEFAULT(niche_, "") };
    inline GetClickDetailResponseBody& setNiche(string niche) { DARABONBA_PTR_SET_VALUE(niche_, niche) };


  protected:
    shared_ptr<string> clickKey_ {};
    shared_ptr<int32_t> clickType_ {};
    shared_ptr<string> clickUrl_ {};
    shared_ptr<string> code_ {};
    shared_ptr<string> eventName_ {};
    shared_ptr<int32_t> id_ {};
    shared_ptr<string> media_ {};
    shared_ptr<string> mediaType_ {};
    shared_ptr<string> msg_ {};
    shared_ptr<string> niche_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif
