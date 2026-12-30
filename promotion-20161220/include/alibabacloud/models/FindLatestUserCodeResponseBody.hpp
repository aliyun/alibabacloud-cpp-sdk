// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FINDLATESTUSERCODERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_FINDLATESTUSERCODERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class FindLatestUserCodeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FindLatestUserCodeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(msg, msg_);
    };
    friend void from_json(const Darabonba::Json& j, FindLatestUserCodeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(msg, msg_);
    };
    FindLatestUserCodeResponseBody() = default ;
    FindLatestUserCodeResponseBody(const FindLatestUserCodeResponseBody &) = default ;
    FindLatestUserCodeResponseBody(FindLatestUserCodeResponseBody &&) = default ;
    FindLatestUserCodeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FindLatestUserCodeResponseBody() = default ;
    FindLatestUserCodeResponseBody& operator=(const FindLatestUserCodeResponseBody &) = default ;
    FindLatestUserCodeResponseBody& operator=(FindLatestUserCodeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(PromotionCode, promotionCode_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(PromotionCode, promotionCode_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class PromotionCode : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PromotionCode& obj) { 
          DARABONBA_PTR_TO_JSON(activityCode, activityCode_);
          DARABONBA_PTR_TO_JSON(effectiveTime, effectiveTime_);
          DARABONBA_PTR_TO_JSON(expireTime, expireTime_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(niche, niche_);
          DARABONBA_PTR_TO_JSON(ownerHid, ownerHid_);
          DARABONBA_PTR_TO_JSON(ownerId, ownerId_);
          DARABONBA_PTR_TO_JSON(promotionCode, promotionCode_);
          DARABONBA_PTR_TO_JSON(restrictAllUser, restrictAllUser_);
          DARABONBA_PTR_TO_JSON(restrictSingleUser, restrictSingleUser_);
          DARABONBA_PTR_TO_JSON(suitableCrow, suitableCrow_);
        };
        friend void from_json(const Darabonba::Json& j, PromotionCode& obj) { 
          DARABONBA_PTR_FROM_JSON(activityCode, activityCode_);
          DARABONBA_PTR_FROM_JSON(effectiveTime, effectiveTime_);
          DARABONBA_PTR_FROM_JSON(expireTime, expireTime_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(niche, niche_);
          DARABONBA_PTR_FROM_JSON(ownerHid, ownerHid_);
          DARABONBA_PTR_FROM_JSON(ownerId, ownerId_);
          DARABONBA_PTR_FROM_JSON(promotionCode, promotionCode_);
          DARABONBA_PTR_FROM_JSON(restrictAllUser, restrictAllUser_);
          DARABONBA_PTR_FROM_JSON(restrictSingleUser, restrictSingleUser_);
          DARABONBA_PTR_FROM_JSON(suitableCrow, suitableCrow_);
        };
        PromotionCode() = default ;
        PromotionCode(const PromotionCode &) = default ;
        PromotionCode(PromotionCode &&) = default ;
        PromotionCode(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PromotionCode() = default ;
        PromotionCode& operator=(const PromotionCode &) = default ;
        PromotionCode& operator=(PromotionCode &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->activityCode_ == nullptr
        && this->effectiveTime_ == nullptr && this->expireTime_ == nullptr && this->id_ == nullptr && this->niche_ == nullptr && this->ownerHid_ == nullptr
        && this->ownerId_ == nullptr && this->promotionCode_ == nullptr && this->restrictAllUser_ == nullptr && this->restrictSingleUser_ == nullptr && this->suitableCrow_ == nullptr; };
        // activityCode Field Functions 
        bool hasActivityCode() const { return this->activityCode_ != nullptr;};
        void deleteActivityCode() { this->activityCode_ = nullptr;};
        inline string getActivityCode() const { DARABONBA_PTR_GET_DEFAULT(activityCode_, "") };
        inline PromotionCode& setActivityCode(string activityCode) { DARABONBA_PTR_SET_VALUE(activityCode_, activityCode) };


        // effectiveTime Field Functions 
        bool hasEffectiveTime() const { return this->effectiveTime_ != nullptr;};
        void deleteEffectiveTime() { this->effectiveTime_ = nullptr;};
        inline string getEffectiveTime() const { DARABONBA_PTR_GET_DEFAULT(effectiveTime_, "") };
        inline PromotionCode& setEffectiveTime(string effectiveTime) { DARABONBA_PTR_SET_VALUE(effectiveTime_, effectiveTime) };


        // expireTime Field Functions 
        bool hasExpireTime() const { return this->expireTime_ != nullptr;};
        void deleteExpireTime() { this->expireTime_ = nullptr;};
        inline string getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, "") };
        inline PromotionCode& setExpireTime(string expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int32_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0) };
        inline PromotionCode& setId(int32_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // niche Field Functions 
        bool hasNiche() const { return this->niche_ != nullptr;};
        void deleteNiche() { this->niche_ = nullptr;};
        inline int32_t getNiche() const { DARABONBA_PTR_GET_DEFAULT(niche_, 0) };
        inline PromotionCode& setNiche(int32_t niche) { DARABONBA_PTR_SET_VALUE(niche_, niche) };


        // ownerHid Field Functions 
        bool hasOwnerHid() const { return this->ownerHid_ != nullptr;};
        void deleteOwnerHid() { this->ownerHid_ = nullptr;};
        inline int64_t getOwnerHid() const { DARABONBA_PTR_GET_DEFAULT(ownerHid_, 0L) };
        inline PromotionCode& setOwnerHid(int64_t ownerHid) { DARABONBA_PTR_SET_VALUE(ownerHid_, ownerHid) };


        // ownerId Field Functions 
        bool hasOwnerId() const { return this->ownerId_ != nullptr;};
        void deleteOwnerId() { this->ownerId_ = nullptr;};
        inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
        inline PromotionCode& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


        // promotionCode Field Functions 
        bool hasPromotionCode() const { return this->promotionCode_ != nullptr;};
        void deletePromotionCode() { this->promotionCode_ = nullptr;};
        inline string getPromotionCode() const { DARABONBA_PTR_GET_DEFAULT(promotionCode_, "") };
        inline PromotionCode& setPromotionCode(string promotionCode) { DARABONBA_PTR_SET_VALUE(promotionCode_, promotionCode) };


        // restrictAllUser Field Functions 
        bool hasRestrictAllUser() const { return this->restrictAllUser_ != nullptr;};
        void deleteRestrictAllUser() { this->restrictAllUser_ = nullptr;};
        inline int32_t getRestrictAllUser() const { DARABONBA_PTR_GET_DEFAULT(restrictAllUser_, 0) };
        inline PromotionCode& setRestrictAllUser(int32_t restrictAllUser) { DARABONBA_PTR_SET_VALUE(restrictAllUser_, restrictAllUser) };


        // restrictSingleUser Field Functions 
        bool hasRestrictSingleUser() const { return this->restrictSingleUser_ != nullptr;};
        void deleteRestrictSingleUser() { this->restrictSingleUser_ = nullptr;};
        inline int32_t getRestrictSingleUser() const { DARABONBA_PTR_GET_DEFAULT(restrictSingleUser_, 0) };
        inline PromotionCode& setRestrictSingleUser(int32_t restrictSingleUser) { DARABONBA_PTR_SET_VALUE(restrictSingleUser_, restrictSingleUser) };


        // suitableCrow Field Functions 
        bool hasSuitableCrow() const { return this->suitableCrow_ != nullptr;};
        void deleteSuitableCrow() { this->suitableCrow_ = nullptr;};
        inline int32_t getSuitableCrow() const { DARABONBA_PTR_GET_DEFAULT(suitableCrow_, 0) };
        inline PromotionCode& setSuitableCrow(int32_t suitableCrow) { DARABONBA_PTR_SET_VALUE(suitableCrow_, suitableCrow) };


      protected:
        shared_ptr<string> activityCode_ {};
        shared_ptr<string> effectiveTime_ {};
        shared_ptr<string> expireTime_ {};
        shared_ptr<int32_t> id_ {};
        shared_ptr<int32_t> niche_ {};
        shared_ptr<int64_t> ownerHid_ {};
        shared_ptr<int64_t> ownerId_ {};
        shared_ptr<string> promotionCode_ {};
        shared_ptr<int32_t> restrictAllUser_ {};
        shared_ptr<int32_t> restrictSingleUser_ {};
        shared_ptr<int32_t> suitableCrow_ {};
      };

      virtual bool empty() const override { return this->promotionCode_ == nullptr; };
      // promotionCode Field Functions 
      bool hasPromotionCode() const { return this->promotionCode_ != nullptr;};
      void deletePromotionCode() { this->promotionCode_ = nullptr;};
      inline const vector<Data::PromotionCode> & getPromotionCode() const { DARABONBA_PTR_GET_CONST(promotionCode_, vector<Data::PromotionCode>) };
      inline vector<Data::PromotionCode> getPromotionCode() { DARABONBA_PTR_GET(promotionCode_, vector<Data::PromotionCode>) };
      inline Data& setPromotionCode(const vector<Data::PromotionCode> & promotionCode) { DARABONBA_PTR_SET_VALUE(promotionCode_, promotionCode) };
      inline Data& setPromotionCode(vector<Data::PromotionCode> && promotionCode) { DARABONBA_PTR_SET_RVALUE(promotionCode_, promotionCode) };


    protected:
      shared_ptr<vector<Data::PromotionCode>> promotionCode_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->msg_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline FindLatestUserCodeResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const FindLatestUserCodeResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, FindLatestUserCodeResponseBody::Data) };
    inline FindLatestUserCodeResponseBody::Data getData() { DARABONBA_PTR_GET(data_, FindLatestUserCodeResponseBody::Data) };
    inline FindLatestUserCodeResponseBody& setData(const FindLatestUserCodeResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline FindLatestUserCodeResponseBody& setData(FindLatestUserCodeResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline FindLatestUserCodeResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


  protected:
    shared_ptr<string> code_ {};
    shared_ptr<FindLatestUserCodeResponseBody::Data> data_ {};
    shared_ptr<string> msg_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif
