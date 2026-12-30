// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPROMOTIONCLICKDETAILRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPROMOTIONCLICKDETAILRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class GetPromotionClickDetailResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPromotionClickDetailResponseBody& obj) { 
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
    friend void from_json(const Darabonba::Json& j, GetPromotionClickDetailResponseBody& obj) { 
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
    GetPromotionClickDetailResponseBody() = default ;
    GetPromotionClickDetailResponseBody(const GetPromotionClickDetailResponseBody &) = default ;
    GetPromotionClickDetailResponseBody(GetPromotionClickDetailResponseBody &&) = default ;
    GetPromotionClickDetailResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPromotionClickDetailResponseBody() = default ;
    GetPromotionClickDetailResponseBody& operator=(const GetPromotionClickDetailResponseBody &) = default ;
    GetPromotionClickDetailResponseBody& operator=(GetPromotionClickDetailResponseBody &&) = default ;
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
    inline int32_t getClickKey() const { DARABONBA_PTR_GET_DEFAULT(clickKey_, 0) };
    inline GetPromotionClickDetailResponseBody& setClickKey(int32_t clickKey) { DARABONBA_PTR_SET_VALUE(clickKey_, clickKey) };


    // clickType Field Functions 
    bool hasClickType() const { return this->clickType_ != nullptr;};
    void deleteClickType() { this->clickType_ = nullptr;};
    inline int32_t getClickType() const { DARABONBA_PTR_GET_DEFAULT(clickType_, 0) };
    inline GetPromotionClickDetailResponseBody& setClickType(int32_t clickType) { DARABONBA_PTR_SET_VALUE(clickType_, clickType) };


    // clickUrl Field Functions 
    bool hasClickUrl() const { return this->clickUrl_ != nullptr;};
    void deleteClickUrl() { this->clickUrl_ = nullptr;};
    inline string getClickUrl() const { DARABONBA_PTR_GET_DEFAULT(clickUrl_, "") };
    inline GetPromotionClickDetailResponseBody& setClickUrl(string clickUrl) { DARABONBA_PTR_SET_VALUE(clickUrl_, clickUrl) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetPromotionClickDetailResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // eventName Field Functions 
    bool hasEventName() const { return this->eventName_ != nullptr;};
    void deleteEventName() { this->eventName_ = nullptr;};
    inline string getEventName() const { DARABONBA_PTR_GET_DEFAULT(eventName_, "") };
    inline GetPromotionClickDetailResponseBody& setEventName(string eventName) { DARABONBA_PTR_SET_VALUE(eventName_, eventName) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int32_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0) };
    inline GetPromotionClickDetailResponseBody& setId(int32_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // media Field Functions 
    bool hasMedia() const { return this->media_ != nullptr;};
    void deleteMedia() { this->media_ = nullptr;};
    inline string getMedia() const { DARABONBA_PTR_GET_DEFAULT(media_, "") };
    inline GetPromotionClickDetailResponseBody& setMedia(string media) { DARABONBA_PTR_SET_VALUE(media_, media) };


    // mediaType Field Functions 
    bool hasMediaType() const { return this->mediaType_ != nullptr;};
    void deleteMediaType() { this->mediaType_ = nullptr;};
    inline string getMediaType() const { DARABONBA_PTR_GET_DEFAULT(mediaType_, "") };
    inline GetPromotionClickDetailResponseBody& setMediaType(string mediaType) { DARABONBA_PTR_SET_VALUE(mediaType_, mediaType) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline GetPromotionClickDetailResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // niche Field Functions 
    bool hasNiche() const { return this->niche_ != nullptr;};
    void deleteNiche() { this->niche_ = nullptr;};
    inline string getNiche() const { DARABONBA_PTR_GET_DEFAULT(niche_, "") };
    inline GetPromotionClickDetailResponseBody& setNiche(string niche) { DARABONBA_PTR_SET_VALUE(niche_, niche) };


  protected:
    shared_ptr<int32_t> clickKey_ {};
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
