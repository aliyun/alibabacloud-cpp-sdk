// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTFILEDETECTCUSTOMRULERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTFILEDETECTCUSTOMRULERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListFileDetectCustomRuleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListFileDetectCustomRuleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListFileDetectCustomRuleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListFileDetectCustomRuleResponseBody() = default ;
    ListFileDetectCustomRuleResponseBody(const ListFileDetectCustomRuleResponseBody &) = default ;
    ListFileDetectCustomRuleResponseBody(ListFileDetectCustomRuleResponseBody &&) = default ;
    ListFileDetectCustomRuleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListFileDetectCustomRuleResponseBody() = default ;
    ListFileDetectCustomRuleResponseBody& operator=(const ListFileDetectCustomRuleResponseBody &) = default ;
    ListFileDetectCustomRuleResponseBody& operator=(ListFileDetectCustomRuleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline PageInfo& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The number of entries returned on the current page.
      shared_ptr<int32_t> count_ {};
      // The current page number of the returned result.
      shared_ptr<int32_t> currentPage_ {};
      // The maximum number of entries returned per page in a paging query.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of entries.
      shared_ptr<int32_t> totalCount_ {};
    };

    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AssetSelectionFlag, assetSelectionFlag_);
        DARABONBA_PTR_TO_JSON(BucketList, bucketList_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(EventName, eventName_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Remark, remark_);
        DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_TO_JSON(RuleContent, ruleContent_);
        DARABONBA_PTR_TO_JSON(Source, source_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AssetSelectionFlag, assetSelectionFlag_);
        DARABONBA_PTR_FROM_JSON(BucketList, bucketList_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(EventName, eventName_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Remark, remark_);
        DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_FROM_JSON(RuleContent, ruleContent_);
        DARABONBA_PTR_FROM_JSON(Source, source_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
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
      class RuleContent : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RuleContent& obj) { 
          DARABONBA_PTR_TO_JSON(ItemType, itemType_);
          DARABONBA_PTR_TO_JSON(ItemValue, itemValue_);
          DARABONBA_PTR_TO_JSON(Operator, operator_);
        };
        friend void from_json(const Darabonba::Json& j, RuleContent& obj) { 
          DARABONBA_PTR_FROM_JSON(ItemType, itemType_);
          DARABONBA_PTR_FROM_JSON(ItemValue, itemValue_);
          DARABONBA_PTR_FROM_JSON(Operator, operator_);
        };
        RuleContent() = default ;
        RuleContent(const RuleContent &) = default ;
        RuleContent(RuleContent &&) = default ;
        RuleContent(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RuleContent() = default ;
        RuleContent& operator=(const RuleContent &) = default ;
        RuleContent& operator=(RuleContent &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->itemType_ == nullptr
        && this->itemValue_ == nullptr && this->operator_ == nullptr; };
        // itemType Field Functions 
        bool hasItemType() const { return this->itemType_ != nullptr;};
        void deleteItemType() { this->itemType_ = nullptr;};
        inline string getItemType() const { DARABONBA_PTR_GET_DEFAULT(itemType_, "") };
        inline RuleContent& setItemType(string itemType) { DARABONBA_PTR_SET_VALUE(itemType_, itemType) };


        // itemValue Field Functions 
        bool hasItemValue() const { return this->itemValue_ != nullptr;};
        void deleteItemValue() { this->itemValue_ = nullptr;};
        inline string getItemValue() const { DARABONBA_PTR_GET_DEFAULT(itemValue_, "") };
        inline RuleContent& setItemValue(string itemValue) { DARABONBA_PTR_SET_VALUE(itemValue_, itemValue) };


        // operator Field Functions 
        bool hasOperator() const { return this->operator_ != nullptr;};
        void deleteOperator() { this->operator_ = nullptr;};
        inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
        inline RuleContent& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


      protected:
        // The type of the matching item. Valid values:
        // 
        // - **MD5**: The MD5 hash of the file.
        // 
        // - **SHA256**: The SHA-256 hash of the file.
        // 
        // - **PATH**: The file path.
        shared_ptr<string> itemType_ {};
        // The value of the matching item.
        shared_ptr<string> itemValue_ {};
        // The matching operator. Valid values:
        // 
        // - **str_equal**: Equal to.
        // 
        // - **str_not_equal**: Not equal to.
        // 
        // - **contains**: Contains.
        // 
        // - **not_contains**: Does not contain.
        // 
        // - **regex**: Regular expression match.
        shared_ptr<string> operator_ {};
      };

      virtual bool empty() const override { return this->assetSelectionFlag_ == nullptr
        && this->bucketList_ == nullptr && this->description_ == nullptr && this->eventName_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr
        && this->remark_ == nullptr && this->riskLevel_ == nullptr && this->ruleContent_ == nullptr && this->source_ == nullptr && this->status_ == nullptr; };
      // assetSelectionFlag Field Functions 
      bool hasAssetSelectionFlag() const { return this->assetSelectionFlag_ != nullptr;};
      void deleteAssetSelectionFlag() { this->assetSelectionFlag_ = nullptr;};
      inline string getAssetSelectionFlag() const { DARABONBA_PTR_GET_DEFAULT(assetSelectionFlag_, "") };
      inline Data& setAssetSelectionFlag(string assetSelectionFlag) { DARABONBA_PTR_SET_VALUE(assetSelectionFlag_, assetSelectionFlag) };


      // bucketList Field Functions 
      bool hasBucketList() const { return this->bucketList_ != nullptr;};
      void deleteBucketList() { this->bucketList_ = nullptr;};
      inline const vector<string> & getBucketList() const { DARABONBA_PTR_GET_CONST(bucketList_, vector<string>) };
      inline vector<string> getBucketList() { DARABONBA_PTR_GET(bucketList_, vector<string>) };
      inline Data& setBucketList(const vector<string> & bucketList) { DARABONBA_PTR_SET_VALUE(bucketList_, bucketList) };
      inline Data& setBucketList(vector<string> && bucketList) { DARABONBA_PTR_SET_RVALUE(bucketList_, bucketList) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // eventName Field Functions 
      bool hasEventName() const { return this->eventName_ != nullptr;};
      void deleteEventName() { this->eventName_ = nullptr;};
      inline string getEventName() const { DARABONBA_PTR_GET_DEFAULT(eventName_, "") };
      inline Data& setEventName(string eventName) { DARABONBA_PTR_SET_VALUE(eventName_, eventName) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
      inline Data& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline Data& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // remark Field Functions 
      bool hasRemark() const { return this->remark_ != nullptr;};
      void deleteRemark() { this->remark_ = nullptr;};
      inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
      inline Data& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


      // riskLevel Field Functions 
      bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
      void deleteRiskLevel() { this->riskLevel_ = nullptr;};
      inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
      inline Data& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


      // ruleContent Field Functions 
      bool hasRuleContent() const { return this->ruleContent_ != nullptr;};
      void deleteRuleContent() { this->ruleContent_ = nullptr;};
      inline const vector<Data::RuleContent> & getRuleContent() const { DARABONBA_PTR_GET_CONST(ruleContent_, vector<Data::RuleContent>) };
      inline vector<Data::RuleContent> getRuleContent() { DARABONBA_PTR_GET(ruleContent_, vector<Data::RuleContent>) };
      inline Data& setRuleContent(const vector<Data::RuleContent> & ruleContent) { DARABONBA_PTR_SET_VALUE(ruleContent_, ruleContent) };
      inline Data& setRuleContent(vector<Data::RuleContent> && ruleContent) { DARABONBA_PTR_SET_RVALUE(ruleContent_, ruleContent) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline Data& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline Data& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The selected asset scope. Valid values:
      // 
      // - **all_bucket**: All buckets.
      shared_ptr<string> assetSelectionFlag_ {};
      // The list of buckets where the rule takes effect.
      shared_ptr<vector<string>> bucketList_ {};
      // The description.
      shared_ptr<string> description_ {};
      // The name of the threat tag.
      shared_ptr<string> eventName_ {};
      // The time when the rule was last modified. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtModified_ {};
      // The rule IDs.
      shared_ptr<int64_t> id_ {};
      // The remark.
      shared_ptr<string> remark_ {};
      // The risk level. Valid values:
      // 
      // - **high**: High-risk.
      // - **medium**: Medium-risk.
      // - **low**: Low-risk.
      shared_ptr<string> riskLevel_ {};
      // The rule content.
      shared_ptr<vector<Data::RuleContent>> ruleContent_ {};
      // The product type for which the rule takes effect. Valid values:
      // - **OSS**: Object Storage Service (OSS).
      // - **NAS**: File Storage NAS.
      // This parameter may be empty for historical rules.
      shared_ptr<string> source_ {};
      // The status of the rule. Valid values:
      // 
      // - **0**: Disabled.
      // 
      // - **1**: Enabled.
      shared_ptr<int32_t> status_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->pageInfo_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListFileDetectCustomRuleResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListFileDetectCustomRuleResponseBody::Data>) };
    inline vector<ListFileDetectCustomRuleResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListFileDetectCustomRuleResponseBody::Data>) };
    inline ListFileDetectCustomRuleResponseBody& setData(const vector<ListFileDetectCustomRuleResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListFileDetectCustomRuleResponseBody& setData(vector<ListFileDetectCustomRuleResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListFileDetectCustomRuleResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListFileDetectCustomRuleResponseBody::PageInfo) };
    inline ListFileDetectCustomRuleResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListFileDetectCustomRuleResponseBody::PageInfo) };
    inline ListFileDetectCustomRuleResponseBody& setPageInfo(const ListFileDetectCustomRuleResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListFileDetectCustomRuleResponseBody& setPageInfo(ListFileDetectCustomRuleResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListFileDetectCustomRuleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The data details.
    shared_ptr<vector<ListFileDetectCustomRuleResponseBody::Data>> data_ {};
    // The pagination information.
    shared_ptr<ListFileDetectCustomRuleResponseBody::PageInfo> pageInfo_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
