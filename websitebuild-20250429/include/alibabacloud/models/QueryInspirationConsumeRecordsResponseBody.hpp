// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYINSPIRATIONCONSUMERECORDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYINSPIRATIONCONSUMERECORDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class QueryInspirationConsumeRecordsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryInspirationConsumeRecordsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(AllowRetry, allowRetry_);
      DARABONBA_PTR_TO_JSON(AppName, appName_);
      DARABONBA_PTR_TO_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_TO_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_TO_JSON(ErrorArgs, errorArgs_);
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RootErrorCode, rootErrorCode_);
      DARABONBA_PTR_TO_JSON(RootErrorMsg, rootErrorMsg_);
      DARABONBA_PTR_TO_JSON(Synchro, synchro_);
    };
    friend void from_json(const Darabonba::Json& j, QueryInspirationConsumeRecordsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(AllowRetry, allowRetry_);
      DARABONBA_PTR_FROM_JSON(AppName, appName_);
      DARABONBA_PTR_FROM_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_FROM_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_FROM_JSON(ErrorArgs, errorArgs_);
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RootErrorCode, rootErrorCode_);
      DARABONBA_PTR_FROM_JSON(RootErrorMsg, rootErrorMsg_);
      DARABONBA_PTR_FROM_JSON(Synchro, synchro_);
    };
    QueryInspirationConsumeRecordsResponseBody() = default ;
    QueryInspirationConsumeRecordsResponseBody(const QueryInspirationConsumeRecordsResponseBody &) = default ;
    QueryInspirationConsumeRecordsResponseBody(QueryInspirationConsumeRecordsResponseBody &&) = default ;
    QueryInspirationConsumeRecordsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryInspirationConsumeRecordsResponseBody() = default ;
    QueryInspirationConsumeRecordsResponseBody& operator=(const QueryInspirationConsumeRecordsResponseBody &) = default ;
    QueryInspirationConsumeRecordsResponseBody& operator=(QueryInspirationConsumeRecordsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(CurrentPageNum, currentPageNum_);
        DARABONBA_PTR_TO_JSON(Data, data_);
        DARABONBA_PTR_TO_JSON(Next, next_);
        DARABONBA_PTR_TO_JSON(NextPage, nextPage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(PrePage, prePage_);
        DARABONBA_PTR_TO_JSON(ResultLimit, resultLimit_);
        DARABONBA_PTR_TO_JSON(TotalItemNum, totalItemNum_);
        DARABONBA_PTR_TO_JSON(TotalPageNum, totalPageNum_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(CurrentPageNum, currentPageNum_);
        DARABONBA_PTR_FROM_JSON(Data, data_);
        DARABONBA_PTR_FROM_JSON(Next, next_);
        DARABONBA_PTR_FROM_JSON(NextPage, nextPage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(PrePage, prePage_);
        DARABONBA_PTR_FROM_JSON(ResultLimit, resultLimit_);
        DARABONBA_PTR_FROM_JSON(TotalItemNum, totalItemNum_);
        DARABONBA_PTR_FROM_JSON(TotalPageNum, totalPageNum_);
      };
      Module() = default ;
      Module(const Module &) = default ;
      Module(Module &&) = default ;
      Module(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Module() = default ;
      Module& operator=(const Module &) = default ;
      Module& operator=(Module &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Next : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Next& obj) { 
          DARABONBA_PTR_TO_JSON(Amount, amount_);
          DARABONBA_PTR_TO_JSON(AmountStr, amountStr_);
          DARABONBA_PTR_TO_JSON(ConsumeTime, consumeTime_);
          DARABONBA_PTR_TO_JSON(ConsumeType, consumeType_);
          DARABONBA_PTR_TO_JSON(MetaData, metaData_);
          DARABONBA_PTR_TO_JSON(SceneName, sceneName_);
        };
        friend void from_json(const Darabonba::Json& j, Next& obj) { 
          DARABONBA_PTR_FROM_JSON(Amount, amount_);
          DARABONBA_PTR_FROM_JSON(AmountStr, amountStr_);
          DARABONBA_PTR_FROM_JSON(ConsumeTime, consumeTime_);
          DARABONBA_PTR_FROM_JSON(ConsumeType, consumeType_);
          DARABONBA_PTR_FROM_JSON(MetaData, metaData_);
          DARABONBA_PTR_FROM_JSON(SceneName, sceneName_);
        };
        Next() = default ;
        Next(const Next &) = default ;
        Next(Next &&) = default ;
        Next(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Next() = default ;
        Next& operator=(const Next &) = default ;
        Next& operator=(Next &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->amount_ == nullptr
        && this->amountStr_ == nullptr && this->consumeTime_ == nullptr && this->consumeType_ == nullptr && this->metaData_ == nullptr && this->sceneName_ == nullptr; };
        // amount Field Functions 
        bool hasAmount() const { return this->amount_ != nullptr;};
        void deleteAmount() { this->amount_ = nullptr;};
        inline int64_t getAmount() const { DARABONBA_PTR_GET_DEFAULT(amount_, 0L) };
        inline Next& setAmount(int64_t amount) { DARABONBA_PTR_SET_VALUE(amount_, amount) };


        // amountStr Field Functions 
        bool hasAmountStr() const { return this->amountStr_ != nullptr;};
        void deleteAmountStr() { this->amountStr_ = nullptr;};
        inline string getAmountStr() const { DARABONBA_PTR_GET_DEFAULT(amountStr_, "") };
        inline Next& setAmountStr(string amountStr) { DARABONBA_PTR_SET_VALUE(amountStr_, amountStr) };


        // consumeTime Field Functions 
        bool hasConsumeTime() const { return this->consumeTime_ != nullptr;};
        void deleteConsumeTime() { this->consumeTime_ = nullptr;};
        inline string getConsumeTime() const { DARABONBA_PTR_GET_DEFAULT(consumeTime_, "") };
        inline Next& setConsumeTime(string consumeTime) { DARABONBA_PTR_SET_VALUE(consumeTime_, consumeTime) };


        // consumeType Field Functions 
        bool hasConsumeType() const { return this->consumeType_ != nullptr;};
        void deleteConsumeType() { this->consumeType_ = nullptr;};
        inline string getConsumeType() const { DARABONBA_PTR_GET_DEFAULT(consumeType_, "") };
        inline Next& setConsumeType(string consumeType) { DARABONBA_PTR_SET_VALUE(consumeType_, consumeType) };


        // metaData Field Functions 
        bool hasMetaData() const { return this->metaData_ != nullptr;};
        void deleteMetaData() { this->metaData_ = nullptr;};
        inline string getMetaData() const { DARABONBA_PTR_GET_DEFAULT(metaData_, "") };
        inline Next& setMetaData(string metaData) { DARABONBA_PTR_SET_VALUE(metaData_, metaData) };


        // sceneName Field Functions 
        bool hasSceneName() const { return this->sceneName_ != nullptr;};
        void deleteSceneName() { this->sceneName_ = nullptr;};
        inline string getSceneName() const { DARABONBA_PTR_GET_DEFAULT(sceneName_, "") };
        inline Next& setSceneName(string sceneName) { DARABONBA_PTR_SET_VALUE(sceneName_, sceneName) };


      protected:
        // The amount of consumed inspiration credits.
        shared_ptr<int64_t> amount_ {};
        // The exact amount of consumed inspiration credits. The value is a string that supports decimal display.
        shared_ptr<string> amountStr_ {};
        // The consumption time. The time is in the YYYY-MM-DD HH:mm:ss format.
        shared_ptr<string> consumeTime_ {};
        // The consumption type.
        shared_ptr<string> consumeType_ {};
        // The extended information in JSON string format.
        shared_ptr<string> metaData_ {};
        // The name of the consumption scenario, such as AI application development, AI creative image generation, AI video creation, and AI content creation.
        shared_ptr<string> sceneName_ {};
      };

      class Data : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Data& obj) { 
          DARABONBA_PTR_TO_JSON(Amount, amount_);
          DARABONBA_PTR_TO_JSON(AmountStr, amountStr_);
          DARABONBA_PTR_TO_JSON(AttributionType, attributionType_);
          DARABONBA_PTR_TO_JSON(ConsumeTime, consumeTime_);
          DARABONBA_PTR_TO_JSON(ConsumeType, consumeType_);
          DARABONBA_PTR_TO_JSON(MetaData, metaData_);
          DARABONBA_PTR_TO_JSON(RecordKey, recordKey_);
          DARABONBA_PTR_TO_JSON(SceneName, sceneName_);
          DARABONBA_PTR_TO_JSON(SiteId, siteId_);
          DARABONBA_PTR_TO_JSON(SourceEventId, sourceEventId_);
        };
        friend void from_json(const Darabonba::Json& j, Data& obj) { 
          DARABONBA_PTR_FROM_JSON(Amount, amount_);
          DARABONBA_PTR_FROM_JSON(AmountStr, amountStr_);
          DARABONBA_PTR_FROM_JSON(AttributionType, attributionType_);
          DARABONBA_PTR_FROM_JSON(ConsumeTime, consumeTime_);
          DARABONBA_PTR_FROM_JSON(ConsumeType, consumeType_);
          DARABONBA_PTR_FROM_JSON(MetaData, metaData_);
          DARABONBA_PTR_FROM_JSON(RecordKey, recordKey_);
          DARABONBA_PTR_FROM_JSON(SceneName, sceneName_);
          DARABONBA_PTR_FROM_JSON(SiteId, siteId_);
          DARABONBA_PTR_FROM_JSON(SourceEventId, sourceEventId_);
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
        virtual bool empty() const override { return this->amount_ == nullptr
        && this->amountStr_ == nullptr && this->attributionType_ == nullptr && this->consumeTime_ == nullptr && this->consumeType_ == nullptr && this->metaData_ == nullptr
        && this->recordKey_ == nullptr && this->sceneName_ == nullptr && this->siteId_ == nullptr && this->sourceEventId_ == nullptr; };
        // amount Field Functions 
        bool hasAmount() const { return this->amount_ != nullptr;};
        void deleteAmount() { this->amount_ = nullptr;};
        inline int64_t getAmount() const { DARABONBA_PTR_GET_DEFAULT(amount_, 0L) };
        inline Data& setAmount(int64_t amount) { DARABONBA_PTR_SET_VALUE(amount_, amount) };


        // amountStr Field Functions 
        bool hasAmountStr() const { return this->amountStr_ != nullptr;};
        void deleteAmountStr() { this->amountStr_ = nullptr;};
        inline string getAmountStr() const { DARABONBA_PTR_GET_DEFAULT(amountStr_, "") };
        inline Data& setAmountStr(string amountStr) { DARABONBA_PTR_SET_VALUE(amountStr_, amountStr) };


        // attributionType Field Functions 
        bool hasAttributionType() const { return this->attributionType_ != nullptr;};
        void deleteAttributionType() { this->attributionType_ = nullptr;};
        inline string getAttributionType() const { DARABONBA_PTR_GET_DEFAULT(attributionType_, "") };
        inline Data& setAttributionType(string attributionType) { DARABONBA_PTR_SET_VALUE(attributionType_, attributionType) };


        // consumeTime Field Functions 
        bool hasConsumeTime() const { return this->consumeTime_ != nullptr;};
        void deleteConsumeTime() { this->consumeTime_ = nullptr;};
        inline string getConsumeTime() const { DARABONBA_PTR_GET_DEFAULT(consumeTime_, "") };
        inline Data& setConsumeTime(string consumeTime) { DARABONBA_PTR_SET_VALUE(consumeTime_, consumeTime) };


        // consumeType Field Functions 
        bool hasConsumeType() const { return this->consumeType_ != nullptr;};
        void deleteConsumeType() { this->consumeType_ = nullptr;};
        inline string getConsumeType() const { DARABONBA_PTR_GET_DEFAULT(consumeType_, "") };
        inline Data& setConsumeType(string consumeType) { DARABONBA_PTR_SET_VALUE(consumeType_, consumeType) };


        // metaData Field Functions 
        bool hasMetaData() const { return this->metaData_ != nullptr;};
        void deleteMetaData() { this->metaData_ = nullptr;};
        inline string getMetaData() const { DARABONBA_PTR_GET_DEFAULT(metaData_, "") };
        inline Data& setMetaData(string metaData) { DARABONBA_PTR_SET_VALUE(metaData_, metaData) };


        // recordKey Field Functions 
        bool hasRecordKey() const { return this->recordKey_ != nullptr;};
        void deleteRecordKey() { this->recordKey_ = nullptr;};
        inline string getRecordKey() const { DARABONBA_PTR_GET_DEFAULT(recordKey_, "") };
        inline Data& setRecordKey(string recordKey) { DARABONBA_PTR_SET_VALUE(recordKey_, recordKey) };


        // sceneName Field Functions 
        bool hasSceneName() const { return this->sceneName_ != nullptr;};
        void deleteSceneName() { this->sceneName_ = nullptr;};
        inline string getSceneName() const { DARABONBA_PTR_GET_DEFAULT(sceneName_, "") };
        inline Data& setSceneName(string sceneName) { DARABONBA_PTR_SET_VALUE(sceneName_, sceneName) };


        // siteId Field Functions 
        bool hasSiteId() const { return this->siteId_ != nullptr;};
        void deleteSiteId() { this->siteId_ = nullptr;};
        inline string getSiteId() const { DARABONBA_PTR_GET_DEFAULT(siteId_, "") };
        inline Data& setSiteId(string siteId) { DARABONBA_PTR_SET_VALUE(siteId_, siteId) };


        // sourceEventId Field Functions 
        bool hasSourceEventId() const { return this->sourceEventId_ != nullptr;};
        void deleteSourceEventId() { this->sourceEventId_ = nullptr;};
        inline string getSourceEventId() const { DARABONBA_PTR_GET_DEFAULT(sourceEventId_, "") };
        inline Data& setSourceEventId(string sourceEventId) { DARABONBA_PTR_SET_VALUE(sourceEventId_, sourceEventId) };


      protected:
        // The amount of consumed inspiration credits.
        shared_ptr<int64_t> amount_ {};
        // The exact amount of consumed inspiration credits. The value is a string that supports decimal display.
        shared_ptr<string> amountStr_ {};
        // The attribution type. A value of SITE indicates a site, ACCOUNT indicates public consumption of the account, and UNRESOLVED indicates to be verified. This parameter may be empty for legacy records.
        shared_ptr<string> attributionType_ {};
        // The consumption time. The time is in the YYYY-MM-DD HH:mm:ss format.
        shared_ptr<string> consumeTime_ {};
        // The consumption type.
        shared_ptr<string> consumeType_ {};
        // The extended information in JSON string format.
        shared_ptr<string> metaData_ {};
        // The unique identifier of the consumption record.
        shared_ptr<string> recordKey_ {};
        // The name of the consumption scenario, such as AI application development, AI creative image generation, AI video creation, and AI content creation.
        shared_ptr<string> sceneName_ {};
        // The verified site instance ID. This parameter is returned only for site consumption.
        shared_ptr<string> siteId_ {};
        // The metering event ID under the same primary payment account. This parameter may be empty for legacy records.
        shared_ptr<string> sourceEventId_ {};
      };

      virtual bool empty() const override { return this->currentPageNum_ == nullptr
        && this->data_ == nullptr && this->next_ == nullptr && this->nextPage_ == nullptr && this->pageSize_ == nullptr && this->prePage_ == nullptr
        && this->resultLimit_ == nullptr && this->totalItemNum_ == nullptr && this->totalPageNum_ == nullptr; };
      // currentPageNum Field Functions 
      bool hasCurrentPageNum() const { return this->currentPageNum_ != nullptr;};
      void deleteCurrentPageNum() { this->currentPageNum_ = nullptr;};
      inline int32_t getCurrentPageNum() const { DARABONBA_PTR_GET_DEFAULT(currentPageNum_, 0) };
      inline Module& setCurrentPageNum(int32_t currentPageNum) { DARABONBA_PTR_SET_VALUE(currentPageNum_, currentPageNum) };


      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const vector<Module::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<Module::Data>) };
      inline vector<Module::Data> getData() { DARABONBA_PTR_GET(data_, vector<Module::Data>) };
      inline Module& setData(const vector<Module::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline Module& setData(vector<Module::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // next Field Functions 
      bool hasNext() const { return this->next_ != nullptr;};
      void deleteNext() { this->next_ = nullptr;};
      inline const Module::Next & getNext() const { DARABONBA_PTR_GET_CONST(next_, Module::Next) };
      inline Module::Next getNext() { DARABONBA_PTR_GET(next_, Module::Next) };
      inline Module& setNext(const Module::Next & next) { DARABONBA_PTR_SET_VALUE(next_, next) };
      inline Module& setNext(Module::Next && next) { DARABONBA_PTR_SET_RVALUE(next_, next) };


      // nextPage Field Functions 
      bool hasNextPage() const { return this->nextPage_ != nullptr;};
      void deleteNextPage() { this->nextPage_ = nullptr;};
      inline bool getNextPage() const { DARABONBA_PTR_GET_DEFAULT(nextPage_, false) };
      inline Module& setNextPage(bool nextPage) { DARABONBA_PTR_SET_VALUE(nextPage_, nextPage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Module& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // prePage Field Functions 
      bool hasPrePage() const { return this->prePage_ != nullptr;};
      void deletePrePage() { this->prePage_ = nullptr;};
      inline bool getPrePage() const { DARABONBA_PTR_GET_DEFAULT(prePage_, false) };
      inline Module& setPrePage(bool prePage) { DARABONBA_PTR_SET_VALUE(prePage_, prePage) };


      // resultLimit Field Functions 
      bool hasResultLimit() const { return this->resultLimit_ != nullptr;};
      void deleteResultLimit() { this->resultLimit_ = nullptr;};
      inline bool getResultLimit() const { DARABONBA_PTR_GET_DEFAULT(resultLimit_, false) };
      inline Module& setResultLimit(bool resultLimit) { DARABONBA_PTR_SET_VALUE(resultLimit_, resultLimit) };


      // totalItemNum Field Functions 
      bool hasTotalItemNum() const { return this->totalItemNum_ != nullptr;};
      void deleteTotalItemNum() { this->totalItemNum_ = nullptr;};
      inline int32_t getTotalItemNum() const { DARABONBA_PTR_GET_DEFAULT(totalItemNum_, 0) };
      inline Module& setTotalItemNum(int32_t totalItemNum) { DARABONBA_PTR_SET_VALUE(totalItemNum_, totalItemNum) };


      // totalPageNum Field Functions 
      bool hasTotalPageNum() const { return this->totalPageNum_ != nullptr;};
      void deleteTotalPageNum() { this->totalPageNum_ = nullptr;};
      inline int32_t getTotalPageNum() const { DARABONBA_PTR_GET_DEFAULT(totalPageNum_, 0) };
      inline Module& setTotalPageNum(int32_t totalPageNum) { DARABONBA_PTR_SET_VALUE(totalPageNum_, totalPageNum) };


    protected:
      // The current page number.
      shared_ptr<int32_t> currentPageNum_ {};
      // The request result.
      shared_ptr<vector<Module::Data>> data_ {};
      // The ID of the next feature.
      shared_ptr<Module::Next> next_ {};
      // Indicates whether a next page exists.
      shared_ptr<bool> nextPage_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // Indicates whether a previous page exists.
      shared_ptr<bool> prePage_ {};
      // In addition to the pagination limit, the server processes a maximum of the latest 1,000 records for the current query. If the number of results exceeds 1,000, **ResultLimit** is **true**. In this case, narrow the time range and search again. Otherwise, **ResultLimit** is **false**.
      shared_ptr<bool> resultLimit_ {};
      // The total number of entries.
      shared_ptr<int32_t> totalItemNum_ {};
      // The total number of pages.
      shared_ptr<int32_t> totalPageNum_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->allowRetry_ == nullptr && this->appName_ == nullptr && this->dynamicCode_ == nullptr && this->dynamicMessage_ == nullptr && this->errorArgs_ == nullptr
        && this->module_ == nullptr && this->requestId_ == nullptr && this->rootErrorCode_ == nullptr && this->rootErrorMsg_ == nullptr && this->synchro_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline QueryInspirationConsumeRecordsResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // allowRetry Field Functions 
    bool hasAllowRetry() const { return this->allowRetry_ != nullptr;};
    void deleteAllowRetry() { this->allowRetry_ = nullptr;};
    inline bool getAllowRetry() const { DARABONBA_PTR_GET_DEFAULT(allowRetry_, false) };
    inline QueryInspirationConsumeRecordsResponseBody& setAllowRetry(bool allowRetry) { DARABONBA_PTR_SET_VALUE(allowRetry_, allowRetry) };


    // appName Field Functions 
    bool hasAppName() const { return this->appName_ != nullptr;};
    void deleteAppName() { this->appName_ = nullptr;};
    inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
    inline QueryInspirationConsumeRecordsResponseBody& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


    // dynamicCode Field Functions 
    bool hasDynamicCode() const { return this->dynamicCode_ != nullptr;};
    void deleteDynamicCode() { this->dynamicCode_ = nullptr;};
    inline string getDynamicCode() const { DARABONBA_PTR_GET_DEFAULT(dynamicCode_, "") };
    inline QueryInspirationConsumeRecordsResponseBody& setDynamicCode(string dynamicCode) { DARABONBA_PTR_SET_VALUE(dynamicCode_, dynamicCode) };


    // dynamicMessage Field Functions 
    bool hasDynamicMessage() const { return this->dynamicMessage_ != nullptr;};
    void deleteDynamicMessage() { this->dynamicMessage_ = nullptr;};
    inline string getDynamicMessage() const { DARABONBA_PTR_GET_DEFAULT(dynamicMessage_, "") };
    inline QueryInspirationConsumeRecordsResponseBody& setDynamicMessage(string dynamicMessage) { DARABONBA_PTR_SET_VALUE(dynamicMessage_, dynamicMessage) };


    // errorArgs Field Functions 
    bool hasErrorArgs() const { return this->errorArgs_ != nullptr;};
    void deleteErrorArgs() { this->errorArgs_ = nullptr;};
    inline const vector<Darabonba::Json> & getErrorArgs() const { DARABONBA_PTR_GET_CONST(errorArgs_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getErrorArgs() { DARABONBA_PTR_GET(errorArgs_, vector<Darabonba::Json>) };
    inline QueryInspirationConsumeRecordsResponseBody& setErrorArgs(const vector<Darabonba::Json> & errorArgs) { DARABONBA_PTR_SET_VALUE(errorArgs_, errorArgs) };
    inline QueryInspirationConsumeRecordsResponseBody& setErrorArgs(vector<Darabonba::Json> && errorArgs) { DARABONBA_PTR_SET_RVALUE(errorArgs_, errorArgs) };


    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const QueryInspirationConsumeRecordsResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, QueryInspirationConsumeRecordsResponseBody::Module) };
    inline QueryInspirationConsumeRecordsResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, QueryInspirationConsumeRecordsResponseBody::Module) };
    inline QueryInspirationConsumeRecordsResponseBody& setModule(const QueryInspirationConsumeRecordsResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline QueryInspirationConsumeRecordsResponseBody& setModule(QueryInspirationConsumeRecordsResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryInspirationConsumeRecordsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rootErrorCode Field Functions 
    bool hasRootErrorCode() const { return this->rootErrorCode_ != nullptr;};
    void deleteRootErrorCode() { this->rootErrorCode_ = nullptr;};
    inline string getRootErrorCode() const { DARABONBA_PTR_GET_DEFAULT(rootErrorCode_, "") };
    inline QueryInspirationConsumeRecordsResponseBody& setRootErrorCode(string rootErrorCode) { DARABONBA_PTR_SET_VALUE(rootErrorCode_, rootErrorCode) };


    // rootErrorMsg Field Functions 
    bool hasRootErrorMsg() const { return this->rootErrorMsg_ != nullptr;};
    void deleteRootErrorMsg() { this->rootErrorMsg_ = nullptr;};
    inline string getRootErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(rootErrorMsg_, "") };
    inline QueryInspirationConsumeRecordsResponseBody& setRootErrorMsg(string rootErrorMsg) { DARABONBA_PTR_SET_VALUE(rootErrorMsg_, rootErrorMsg) };


    // synchro Field Functions 
    bool hasSynchro() const { return this->synchro_ != nullptr;};
    void deleteSynchro() { this->synchro_ = nullptr;};
    inline bool getSynchro() const { DARABONBA_PTR_GET_DEFAULT(synchro_, false) };
    inline QueryInspirationConsumeRecordsResponseBody& setSynchro(bool synchro) { DARABONBA_PTR_SET_VALUE(synchro_, synchro) };


  protected:
    // The detailed reason why access is denied.
    shared_ptr<string> accessDeniedDetail_ {};
    // Specifies whether retries are allowed.
    shared_ptr<bool> allowRetry_ {};
    // The name of the application to query.
    shared_ptr<string> appName_ {};
    // The dynamic error code.
    shared_ptr<string> dynamicCode_ {};
    // The dynamic message. This field is not in use and can be ignored.
    shared_ptr<string> dynamicMessage_ {};
    // The returned error parameters.
    shared_ptr<vector<Darabonba::Json>> errorArgs_ {};
    // Indicates whether the deletion was successful.
    shared_ptr<QueryInspirationConsumeRecordsResponseBody::Module> module_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The error code.
    shared_ptr<string> rootErrorCode_ {};
    // The exception message.
    shared_ptr<string> rootErrorMsg_ {};
    // Specifies whether the request is processed synchronously.
    shared_ptr<bool> synchro_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
