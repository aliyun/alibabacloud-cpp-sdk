// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONSUMERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCONSUMERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ListConsumersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListConsumersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListConsumersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListConsumersResponseBody() = default ;
    ListConsumersResponseBody(const ListConsumersResponseBody &) = default ;
    ListConsumersResponseBody(ListConsumersResponseBody &&) = default ;
    ListConsumersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListConsumersResponseBody() = default ;
    ListConsumersResponseBody& operator=(const ListConsumersResponseBody &) = default ;
    ListConsumersResponseBody& operator=(ListConsumersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(expirationSummary, expirationSummary_);
        DARABONBA_PTR_TO_JSON(items, items_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalSize, totalSize_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(expirationSummary, expirationSummary_);
        DARABONBA_PTR_FROM_JSON(items, items_);
        DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(totalSize, totalSize_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(consumerId, consumerId_);
          DARABONBA_PTR_TO_JSON(createTimestamp, createTimestamp_);
          DARABONBA_PTR_TO_JSON(deployStatus, deployStatus_);
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(enable, enable_);
          DARABONBA_PTR_TO_JSON(expireAt, expireAt_);
          DARABONBA_PTR_TO_JSON(expireStatus, expireStatus_);
          DARABONBA_PTR_TO_JSON(extInfo, extInfo_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(updateTimestamp, updateTimestamp_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(consumerId, consumerId_);
          DARABONBA_PTR_FROM_JSON(createTimestamp, createTimestamp_);
          DARABONBA_PTR_FROM_JSON(deployStatus, deployStatus_);
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(enable, enable_);
          DARABONBA_PTR_FROM_JSON(expireAt, expireAt_);
          DARABONBA_PTR_FROM_JSON(expireStatus, expireStatus_);
          DARABONBA_PTR_FROM_JSON(extInfo, extInfo_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(updateTimestamp, updateTimestamp_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->consumerId_ == nullptr
        && this->createTimestamp_ == nullptr && this->deployStatus_ == nullptr && this->description_ == nullptr && this->enable_ == nullptr && this->expireAt_ == nullptr
        && this->expireStatus_ == nullptr && this->extInfo_ == nullptr && this->name_ == nullptr && this->updateTimestamp_ == nullptr; };
        // consumerId Field Functions 
        bool hasConsumerId() const { return this->consumerId_ != nullptr;};
        void deleteConsumerId() { this->consumerId_ = nullptr;};
        inline string getConsumerId() const { DARABONBA_PTR_GET_DEFAULT(consumerId_, "") };
        inline Items& setConsumerId(string consumerId) { DARABONBA_PTR_SET_VALUE(consumerId_, consumerId) };


        // createTimestamp Field Functions 
        bool hasCreateTimestamp() const { return this->createTimestamp_ != nullptr;};
        void deleteCreateTimestamp() { this->createTimestamp_ = nullptr;};
        inline int64_t getCreateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(createTimestamp_, 0L) };
        inline Items& setCreateTimestamp(int64_t createTimestamp) { DARABONBA_PTR_SET_VALUE(createTimestamp_, createTimestamp) };


        // deployStatus Field Functions 
        bool hasDeployStatus() const { return this->deployStatus_ != nullptr;};
        void deleteDeployStatus() { this->deployStatus_ = nullptr;};
        inline string getDeployStatus() const { DARABONBA_PTR_GET_DEFAULT(deployStatus_, "") };
        inline Items& setDeployStatus(string deployStatus) { DARABONBA_PTR_SET_VALUE(deployStatus_, deployStatus) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // enable Field Functions 
        bool hasEnable() const { return this->enable_ != nullptr;};
        void deleteEnable() { this->enable_ = nullptr;};
        inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
        inline Items& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


        // expireAt Field Functions 
        bool hasExpireAt() const { return this->expireAt_ != nullptr;};
        void deleteExpireAt() { this->expireAt_ = nullptr;};
        inline int64_t getExpireAt() const { DARABONBA_PTR_GET_DEFAULT(expireAt_, 0L) };
        inline Items& setExpireAt(int64_t expireAt) { DARABONBA_PTR_SET_VALUE(expireAt_, expireAt) };


        // expireStatus Field Functions 
        bool hasExpireStatus() const { return this->expireStatus_ != nullptr;};
        void deleteExpireStatus() { this->expireStatus_ = nullptr;};
        inline string getExpireStatus() const { DARABONBA_PTR_GET_DEFAULT(expireStatus_, "") };
        inline Items& setExpireStatus(string expireStatus) { DARABONBA_PTR_SET_VALUE(expireStatus_, expireStatus) };


        // extInfo Field Functions 
        bool hasExtInfo() const { return this->extInfo_ != nullptr;};
        void deleteExtInfo() { this->extInfo_ = nullptr;};
        inline string getExtInfo() const { DARABONBA_PTR_GET_DEFAULT(extInfo_, "") };
        inline Items& setExtInfo(string extInfo) { DARABONBA_PTR_SET_VALUE(extInfo_, extInfo) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // updateTimestamp Field Functions 
        bool hasUpdateTimestamp() const { return this->updateTimestamp_ != nullptr;};
        void deleteUpdateTimestamp() { this->updateTimestamp_ = nullptr;};
        inline int64_t getUpdateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(updateTimestamp_, 0L) };
        inline Items& setUpdateTimestamp(int64_t updateTimestamp) { DARABONBA_PTR_SET_VALUE(updateTimestamp_, updateTimestamp) };


      protected:
        // The consumer ID.
        shared_ptr<string> consumerId_ {};
        // The creation timestamp.
        shared_ptr<int64_t> createTimestamp_ {};
        // The publish status of the API in the current environment.
        shared_ptr<string> deployStatus_ {};
        // The description.
        shared_ptr<string> description_ {};
        // Specifies whether the consumer is enabled.
        shared_ptr<bool> enable_ {};
        // The expiration time of the consumer. The value is a UNIX timestamp in seconds in UTC. A null value indicates that the consumer is permanently valid.
        shared_ptr<int64_t> expireAt_ {};
        // The expiration status. Valid values: Permanent, InEffect, AboutToExpire, and Expired. The status is accurate to the second. A remaining validity period of exactly seven days is considered AboutToExpire, and an expired period is considered Expired.
        shared_ptr<string> expireStatus_ {};
        // The saved extended information of the consumer.
        shared_ptr<string> extInfo_ {};
        // The consumer name.
        shared_ptr<string> name_ {};
        // The update timestamp.
        shared_ptr<int64_t> updateTimestamp_ {};
      };

      class ExpirationSummary : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExpirationSummary& obj) { 
          DARABONBA_PTR_TO_JSON(aboutToExpire, aboutToExpire_);
          DARABONBA_PTR_TO_JSON(expired, expired_);
        };
        friend void from_json(const Darabonba::Json& j, ExpirationSummary& obj) { 
          DARABONBA_PTR_FROM_JSON(aboutToExpire, aboutToExpire_);
          DARABONBA_PTR_FROM_JSON(expired, expired_);
        };
        ExpirationSummary() = default ;
        ExpirationSummary(const ExpirationSummary &) = default ;
        ExpirationSummary(ExpirationSummary &&) = default ;
        ExpirationSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExpirationSummary() = default ;
        ExpirationSummary& operator=(const ExpirationSummary &) = default ;
        ExpirationSummary& operator=(ExpirationSummary &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->aboutToExpire_ == nullptr
        && this->expired_ == nullptr; };
        // aboutToExpire Field Functions 
        bool hasAboutToExpire() const { return this->aboutToExpire_ != nullptr;};
        void deleteAboutToExpire() { this->aboutToExpire_ = nullptr;};
        inline int64_t getAboutToExpire() const { DARABONBA_PTR_GET_DEFAULT(aboutToExpire_, 0L) };
        inline ExpirationSummary& setAboutToExpire(int64_t aboutToExpire) { DARABONBA_PTR_SET_VALUE(aboutToExpire_, aboutToExpire) };


        // expired Field Functions 
        bool hasExpired() const { return this->expired_ != nullptr;};
        void deleteExpired() { this->expired_ = nullptr;};
        inline int64_t getExpired() const { DARABONBA_PTR_GET_DEFAULT(expired_, 0L) };
        inline ExpirationSummary& setExpired(int64_t expired) { DARABONBA_PTR_SET_VALUE(expired_, expired) };


      protected:
        // The number of unexpired consumers with a remaining validity period of no more than seven days, including those that are manually disabled.
        shared_ptr<int64_t> aboutToExpire_ {};
        // The number of expired consumers, including those that are manually disabled.
        shared_ptr<int64_t> expired_ {};
      };

      virtual bool empty() const override { return this->expirationSummary_ == nullptr
        && this->items_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalSize_ == nullptr; };
      // expirationSummary Field Functions 
      bool hasExpirationSummary() const { return this->expirationSummary_ != nullptr;};
      void deleteExpirationSummary() { this->expirationSummary_ = nullptr;};
      inline const Data::ExpirationSummary & getExpirationSummary() const { DARABONBA_PTR_GET_CONST(expirationSummary_, Data::ExpirationSummary) };
      inline Data::ExpirationSummary getExpirationSummary() { DARABONBA_PTR_GET(expirationSummary_, Data::ExpirationSummary) };
      inline Data& setExpirationSummary(const Data::ExpirationSummary & expirationSummary) { DARABONBA_PTR_SET_VALUE(expirationSummary_, expirationSummary) };
      inline Data& setExpirationSummary(Data::ExpirationSummary && expirationSummary) { DARABONBA_PTR_SET_RVALUE(expirationSummary_, expirationSummary) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
      inline Data& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalSize Field Functions 
      bool hasTotalSize() const { return this->totalSize_ != nullptr;};
      void deleteTotalSize() { this->totalSize_ = nullptr;};
      inline int32_t getTotalSize() const { DARABONBA_PTR_GET_DEFAULT(totalSize_, 0) };
      inline Data& setTotalSize(int32_t totalSize) { DARABONBA_PTR_SET_VALUE(totalSize_, totalSize) };


    protected:
      // The count of expiration reminders for all consumers under the same account and gateway type. This count is not affected by the name, description, status filters, or pagination. This field is returned only when includeExpirationSummary is set to true.
      shared_ptr<Data::ExpirationSummary> expirationSummary_ {};
      // The list of consumers.
      shared_ptr<vector<Data::Items>> items_ {};
      // The page number.
      shared_ptr<int32_t> pageNumber_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of entries.
      shared_ptr<int32_t> totalSize_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListConsumersResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListConsumersResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListConsumersResponseBody::Data) };
    inline ListConsumersResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListConsumersResponseBody::Data) };
    inline ListConsumersResponseBody& setData(const ListConsumersResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListConsumersResponseBody& setData(ListConsumersResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListConsumersResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListConsumersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response code.
    shared_ptr<string> code_ {};
    // The response data.
    shared_ptr<ListConsumersResponseBody::Data> data_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
