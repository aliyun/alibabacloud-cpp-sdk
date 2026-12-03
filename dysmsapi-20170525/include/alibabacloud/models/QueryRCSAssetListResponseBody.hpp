// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYRCSASSETLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYRCSASSETLISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class QueryRCSAssetListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryRCSAssetListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, QueryRCSAssetListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    QueryRCSAssetListResponseBody() = default ;
    QueryRCSAssetListResponseBody(const QueryRCSAssetListResponseBody &) = default ;
    QueryRCSAssetListResponseBody(QueryRCSAssetListResponseBody &&) = default ;
    QueryRCSAssetListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryRCSAssetListResponseBody() = default ;
    QueryRCSAssetListResponseBody& operator=(const QueryRCSAssetListResponseBody &) = default ;
    QueryRCSAssetListResponseBody& operator=(QueryRCSAssetListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(List, list_);
        DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(List, list_);
        DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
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
      class List : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const List& obj) { 
          DARABONBA_PTR_TO_JSON(AssetCode, assetCode_);
          DARABONBA_PTR_TO_JSON(AssetFileSize, assetFileSize_);
          DARABONBA_PTR_TO_JSON(AssetFileType, assetFileType_);
          DARABONBA_PTR_TO_JSON(AssetFileUrl, assetFileUrl_);
          DARABONBA_PTR_TO_JSON(AuditStatusList, auditStatusList_);
          DARABONBA_PTR_TO_JSON(ExpireStatus, expireStatus_);
          DARABONBA_PTR_TO_JSON(LastUsedDays, lastUsedDays_);
          DARABONBA_PTR_TO_JSON(SignName, signName_);
          DARABONBA_PTR_TO_JSON(ThumbnailFileUrl, thumbnailFileUrl_);
        };
        friend void from_json(const Darabonba::Json& j, List& obj) { 
          DARABONBA_PTR_FROM_JSON(AssetCode, assetCode_);
          DARABONBA_PTR_FROM_JSON(AssetFileSize, assetFileSize_);
          DARABONBA_PTR_FROM_JSON(AssetFileType, assetFileType_);
          DARABONBA_PTR_FROM_JSON(AssetFileUrl, assetFileUrl_);
          DARABONBA_PTR_FROM_JSON(AuditStatusList, auditStatusList_);
          DARABONBA_PTR_FROM_JSON(ExpireStatus, expireStatus_);
          DARABONBA_PTR_FROM_JSON(LastUsedDays, lastUsedDays_);
          DARABONBA_PTR_FROM_JSON(SignName, signName_);
          DARABONBA_PTR_FROM_JSON(ThumbnailFileUrl, thumbnailFileUrl_);
        };
        List() = default ;
        List(const List &) = default ;
        List(List &&) = default ;
        List(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~List() = default ;
        List& operator=(const List &) = default ;
        List& operator=(List &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class AuditStatusList : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AuditStatusList& obj) { 
            DARABONBA_PTR_TO_JSON(AuditFailInfo, auditFailInfo_);
            DARABONBA_PTR_TO_JSON(AuditStatus, auditStatus_);
            DARABONBA_PTR_TO_JSON(BizProductType, bizProductType_);
            DARABONBA_PTR_TO_JSON(Carrier, carrier_);
          };
          friend void from_json(const Darabonba::Json& j, AuditStatusList& obj) { 
            DARABONBA_PTR_FROM_JSON(AuditFailInfo, auditFailInfo_);
            DARABONBA_PTR_FROM_JSON(AuditStatus, auditStatus_);
            DARABONBA_PTR_FROM_JSON(BizProductType, bizProductType_);
            DARABONBA_PTR_FROM_JSON(Carrier, carrier_);
          };
          AuditStatusList() = default ;
          AuditStatusList(const AuditStatusList &) = default ;
          AuditStatusList(AuditStatusList &&) = default ;
          AuditStatusList(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AuditStatusList() = default ;
          AuditStatusList& operator=(const AuditStatusList &) = default ;
          AuditStatusList& operator=(AuditStatusList &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class AuditFailInfo : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const AuditFailInfo& obj) { 
              DARABONBA_PTR_TO_JSON(AssetFileAuditFailReason, assetFileAuditFailReason_);
              DARABONBA_PTR_TO_JSON(ThumbnailFileAuditFailReason, thumbnailFileAuditFailReason_);
            };
            friend void from_json(const Darabonba::Json& j, AuditFailInfo& obj) { 
              DARABONBA_PTR_FROM_JSON(AssetFileAuditFailReason, assetFileAuditFailReason_);
              DARABONBA_PTR_FROM_JSON(ThumbnailFileAuditFailReason, thumbnailFileAuditFailReason_);
            };
            AuditFailInfo() = default ;
            AuditFailInfo(const AuditFailInfo &) = default ;
            AuditFailInfo(AuditFailInfo &&) = default ;
            AuditFailInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~AuditFailInfo() = default ;
            AuditFailInfo& operator=(const AuditFailInfo &) = default ;
            AuditFailInfo& operator=(AuditFailInfo &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->assetFileAuditFailReason_ == nullptr
        && this->thumbnailFileAuditFailReason_ == nullptr; };
            // assetFileAuditFailReason Field Functions 
            bool hasAssetFileAuditFailReason() const { return this->assetFileAuditFailReason_ != nullptr;};
            void deleteAssetFileAuditFailReason() { this->assetFileAuditFailReason_ = nullptr;};
            inline string getAssetFileAuditFailReason() const { DARABONBA_PTR_GET_DEFAULT(assetFileAuditFailReason_, "") };
            inline AuditFailInfo& setAssetFileAuditFailReason(string assetFileAuditFailReason) { DARABONBA_PTR_SET_VALUE(assetFileAuditFailReason_, assetFileAuditFailReason) };


            // thumbnailFileAuditFailReason Field Functions 
            bool hasThumbnailFileAuditFailReason() const { return this->thumbnailFileAuditFailReason_ != nullptr;};
            void deleteThumbnailFileAuditFailReason() { this->thumbnailFileAuditFailReason_ = nullptr;};
            inline string getThumbnailFileAuditFailReason() const { DARABONBA_PTR_GET_DEFAULT(thumbnailFileAuditFailReason_, "") };
            inline AuditFailInfo& setThumbnailFileAuditFailReason(string thumbnailFileAuditFailReason) { DARABONBA_PTR_SET_VALUE(thumbnailFileAuditFailReason_, thumbnailFileAuditFailReason) };


          protected:
            // The review failure reason for the asset file.
            shared_ptr<string> assetFileAuditFailReason_ {};
            // The review failure reason for the thumbnail file.
            shared_ptr<string> thumbnailFileAuditFailReason_ {};
          };

          virtual bool empty() const override { return this->auditFailInfo_ == nullptr
        && this->auditStatus_ == nullptr && this->bizProductType_ == nullptr && this->carrier_ == nullptr; };
          // auditFailInfo Field Functions 
          bool hasAuditFailInfo() const { return this->auditFailInfo_ != nullptr;};
          void deleteAuditFailInfo() { this->auditFailInfo_ = nullptr;};
          inline const AuditStatusList::AuditFailInfo & getAuditFailInfo() const { DARABONBA_PTR_GET_CONST(auditFailInfo_, AuditStatusList::AuditFailInfo) };
          inline AuditStatusList::AuditFailInfo getAuditFailInfo() { DARABONBA_PTR_GET(auditFailInfo_, AuditStatusList::AuditFailInfo) };
          inline AuditStatusList& setAuditFailInfo(const AuditStatusList::AuditFailInfo & auditFailInfo) { DARABONBA_PTR_SET_VALUE(auditFailInfo_, auditFailInfo) };
          inline AuditStatusList& setAuditFailInfo(AuditStatusList::AuditFailInfo && auditFailInfo) { DARABONBA_PTR_SET_RVALUE(auditFailInfo_, auditFailInfo) };


          // auditStatus Field Functions 
          bool hasAuditStatus() const { return this->auditStatus_ != nullptr;};
          void deleteAuditStatus() { this->auditStatus_ = nullptr;};
          inline int64_t getAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(auditStatus_, 0L) };
          inline AuditStatusList& setAuditStatus(int64_t auditStatus) { DARABONBA_PTR_SET_VALUE(auditStatus_, auditStatus) };


          // bizProductType Field Functions 
          bool hasBizProductType() const { return this->bizProductType_ != nullptr;};
          void deleteBizProductType() { this->bizProductType_ = nullptr;};
          inline int64_t getBizProductType() const { DARABONBA_PTR_GET_DEFAULT(bizProductType_, 0L) };
          inline AuditStatusList& setBizProductType(int64_t bizProductType) { DARABONBA_PTR_SET_VALUE(bizProductType_, bizProductType) };


          // carrier Field Functions 
          bool hasCarrier() const { return this->carrier_ != nullptr;};
          void deleteCarrier() { this->carrier_ = nullptr;};
          inline int64_t getCarrier() const { DARABONBA_PTR_GET_DEFAULT(carrier_, 0L) };
          inline AuditStatusList& setCarrier(int64_t carrier) { DARABONBA_PTR_SET_VALUE(carrier_, carrier) };


        protected:
          // The review failure information. This parameter has a value only when auditStatus is 2.
          shared_ptr<AuditStatusList::AuditFailInfo> auditFailInfo_ {};
          // The aggregated review status. Valid values:
          // 
          // - **0**: under review.
          // - **1**: approved.
          // - **2**: rejected.
          shared_ptr<int64_t> auditStatus_ {};
          // The product type. Valid values:
          // 
          // - **10**: 5G notification.
          // - **11**: 5G marketing.
          shared_ptr<int64_t> bizProductType_ {};
          // The carrier. Valid values:
          // 
          // - **1**: China Mobile.
          // - **2**: China Unicom.
          // - **3**: China Telecom.
          shared_ptr<int64_t> carrier_ {};
        };

        virtual bool empty() const override { return this->assetCode_ == nullptr
        && this->assetFileSize_ == nullptr && this->assetFileType_ == nullptr && this->assetFileUrl_ == nullptr && this->auditStatusList_ == nullptr && this->expireStatus_ == nullptr
        && this->lastUsedDays_ == nullptr && this->signName_ == nullptr && this->thumbnailFileUrl_ == nullptr; };
        // assetCode Field Functions 
        bool hasAssetCode() const { return this->assetCode_ != nullptr;};
        void deleteAssetCode() { this->assetCode_ = nullptr;};
        inline string getAssetCode() const { DARABONBA_PTR_GET_DEFAULT(assetCode_, "") };
        inline List& setAssetCode(string assetCode) { DARABONBA_PTR_SET_VALUE(assetCode_, assetCode) };


        // assetFileSize Field Functions 
        bool hasAssetFileSize() const { return this->assetFileSize_ != nullptr;};
        void deleteAssetFileSize() { this->assetFileSize_ = nullptr;};
        inline int64_t getAssetFileSize() const { DARABONBA_PTR_GET_DEFAULT(assetFileSize_, 0L) };
        inline List& setAssetFileSize(int64_t assetFileSize) { DARABONBA_PTR_SET_VALUE(assetFileSize_, assetFileSize) };


        // assetFileType Field Functions 
        bool hasAssetFileType() const { return this->assetFileType_ != nullptr;};
        void deleteAssetFileType() { this->assetFileType_ = nullptr;};
        inline int64_t getAssetFileType() const { DARABONBA_PTR_GET_DEFAULT(assetFileType_, 0L) };
        inline List& setAssetFileType(int64_t assetFileType) { DARABONBA_PTR_SET_VALUE(assetFileType_, assetFileType) };


        // assetFileUrl Field Functions 
        bool hasAssetFileUrl() const { return this->assetFileUrl_ != nullptr;};
        void deleteAssetFileUrl() { this->assetFileUrl_ = nullptr;};
        inline string getAssetFileUrl() const { DARABONBA_PTR_GET_DEFAULT(assetFileUrl_, "") };
        inline List& setAssetFileUrl(string assetFileUrl) { DARABONBA_PTR_SET_VALUE(assetFileUrl_, assetFileUrl) };


        // auditStatusList Field Functions 
        bool hasAuditStatusList() const { return this->auditStatusList_ != nullptr;};
        void deleteAuditStatusList() { this->auditStatusList_ = nullptr;};
        inline const vector<List::AuditStatusList> & getAuditStatusList() const { DARABONBA_PTR_GET_CONST(auditStatusList_, vector<List::AuditStatusList>) };
        inline vector<List::AuditStatusList> getAuditStatusList() { DARABONBA_PTR_GET(auditStatusList_, vector<List::AuditStatusList>) };
        inline List& setAuditStatusList(const vector<List::AuditStatusList> & auditStatusList) { DARABONBA_PTR_SET_VALUE(auditStatusList_, auditStatusList) };
        inline List& setAuditStatusList(vector<List::AuditStatusList> && auditStatusList) { DARABONBA_PTR_SET_RVALUE(auditStatusList_, auditStatusList) };


        // expireStatus Field Functions 
        bool hasExpireStatus() const { return this->expireStatus_ != nullptr;};
        void deleteExpireStatus() { this->expireStatus_ = nullptr;};
        inline int64_t getExpireStatus() const { DARABONBA_PTR_GET_DEFAULT(expireStatus_, 0L) };
        inline List& setExpireStatus(int64_t expireStatus) { DARABONBA_PTR_SET_VALUE(expireStatus_, expireStatus) };


        // lastUsedDays Field Functions 
        bool hasLastUsedDays() const { return this->lastUsedDays_ != nullptr;};
        void deleteLastUsedDays() { this->lastUsedDays_ = nullptr;};
        inline string getLastUsedDays() const { DARABONBA_PTR_GET_DEFAULT(lastUsedDays_, "") };
        inline List& setLastUsedDays(string lastUsedDays) { DARABONBA_PTR_SET_VALUE(lastUsedDays_, lastUsedDays) };


        // signName Field Functions 
        bool hasSignName() const { return this->signName_ != nullptr;};
        void deleteSignName() { this->signName_ = nullptr;};
        inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
        inline List& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


        // thumbnailFileUrl Field Functions 
        bool hasThumbnailFileUrl() const { return this->thumbnailFileUrl_ != nullptr;};
        void deleteThumbnailFileUrl() { this->thumbnailFileUrl_ = nullptr;};
        inline string getThumbnailFileUrl() const { DARABONBA_PTR_GET_DEFAULT(thumbnailFileUrl_, "") };
        inline List& setThumbnailFileUrl(string thumbnailFileUrl) { DARABONBA_PTR_SET_VALUE(thumbnailFileUrl_, thumbnailFileUrl) };


      protected:
        // The asset code.
        shared_ptr<string> assetCode_ {};
        // The asset file size, in kB.
        shared_ptr<int64_t> assetFileSize_ {};
        // The asset file type. Valid values:
        // 
        // - **1**: image.
        // - **2**: audio.
        // - **3**: video.
        shared_ptr<int64_t> assetFileType_ {};
        // The downloadable OSS URL of the asset file, which contains a signature and an expiration time.
        shared_ptr<string> assetFileUrl_ {};
        // The list of review statuses aggregated by carrier and product type.
        shared_ptr<vector<List::AuditStatusList>> auditStatusList_ {};
        // The expiration status. Valid values:
        // 
        // - **0**: not expired.
        // - **1**: expired.
        shared_ptr<int64_t> expireStatus_ {};
        // The number of days since the asset was last used.
        shared_ptr<string> lastUsedDays_ {};
        // The signature name.
        shared_ptr<string> signName_ {};
        // The downloadable OSS URL of the thumbnail file, which contains a signature and an expiration time.
        shared_ptr<string> thumbnailFileUrl_ {};
      };

      virtual bool empty() const override { return this->list_ == nullptr
        && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->total_ == nullptr; };
      // list Field Functions 
      bool hasList() const { return this->list_ != nullptr;};
      void deleteList() { this->list_ = nullptr;};
      inline const vector<Data::List> & getList() const { DARABONBA_PTR_GET_CONST(list_, vector<Data::List>) };
      inline vector<Data::List> getList() { DARABONBA_PTR_GET(list_, vector<Data::List>) };
      inline Data& setList(const vector<Data::List> & list) { DARABONBA_PTR_SET_VALUE(list_, list) };
      inline Data& setList(vector<Data::List> && list) { DARABONBA_PTR_SET_RVALUE(list_, list) };


      // pageNo Field Functions 
      bool hasPageNo() const { return this->pageNo_ != nullptr;};
      void deletePageNo() { this->pageNo_ = nullptr;};
      inline int64_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0L) };
      inline Data& setPageNo(int64_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
      inline Data& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
      inline Data& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The list of assets.
      shared_ptr<vector<Data::List>> list_ {};
      // The current page number.
      shared_ptr<int64_t> pageNo_ {};
      // The number of entries per page.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of assets.
      shared_ptr<int64_t> total_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline QueryRCSAssetListResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline QueryRCSAssetListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const QueryRCSAssetListResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, QueryRCSAssetListResponseBody::Data) };
    inline QueryRCSAssetListResponseBody::Data getData() { DARABONBA_PTR_GET(data_, QueryRCSAssetListResponseBody::Data) };
    inline QueryRCSAssetListResponseBody& setData(const QueryRCSAssetListResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline QueryRCSAssetListResponseBody& setData(QueryRCSAssetListResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline QueryRCSAssetListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryRCSAssetListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline QueryRCSAssetListResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The detailed information returned when access is denied.
    shared_ptr<string> accessDeniedDetail_ {};
    // The request status code. OK indicates that the request was successful.
    shared_ptr<string> code_ {};
    // The paginated response data.
    shared_ptr<QueryRCSAssetListResponseBody::Data> data_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful.
    // 
    // - **true**: The call was successful.
    // - **false**: The call failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
