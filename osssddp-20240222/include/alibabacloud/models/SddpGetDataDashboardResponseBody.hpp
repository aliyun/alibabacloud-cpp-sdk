// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPGETDATADASHBOARDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPGETDATADASHBOARDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpGetDataDashboardResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpGetDataDashboardResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SyncStatus, syncStatus_);
    };
    friend void from_json(const Darabonba::Json& j, SddpGetDataDashboardResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SyncStatus, syncStatus_);
    };
    SddpGetDataDashboardResponseBody() = default ;
    SddpGetDataDashboardResponseBody(const SddpGetDataDashboardResponseBody &) = default ;
    SddpGetDataDashboardResponseBody(SddpGetDataDashboardResponseBody &&) = default ;
    SddpGetDataDashboardResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpGetDataDashboardResponseBody() = default ;
    SddpGetDataDashboardResponseBody& operator=(const SddpGetDataDashboardResponseBody &) = default ;
    SddpGetDataDashboardResponseBody& operator=(SddpGetDataDashboardResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Content : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Content& obj) { 
        DARABONBA_PTR_TO_JSON(Content, content_);
        DARABONBA_PTR_TO_JSON(ItemKey, itemKey_);
      };
      friend void from_json(const Darabonba::Json& j, Content& obj) { 
        DARABONBA_PTR_FROM_JSON(Content, content_);
        DARABONBA_PTR_FROM_JSON(ItemKey, itemKey_);
      };
      Content() = default ;
      Content(const Content &) = default ;
      Content(Content &&) = default ;
      Content(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Content() = default ;
      Content& operator=(const Content &) = default ;
      Content& operator=(Content &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->content_ == nullptr
        && this->itemKey_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Content& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // itemKey Field Functions 
      bool hasItemKey() const { return this->itemKey_ != nullptr;};
      void deleteItemKey() { this->itemKey_ = nullptr;};
      inline string getItemKey() const { DARABONBA_PTR_GET_DEFAULT(itemKey_, "") };
      inline Content& setItemKey(string itemKey) { DARABONBA_PTR_SET_VALUE(itemKey_, itemKey) };


    protected:
      // The JSON string of the dashboard item. After parsing, use the ItemKey of the same record to select the following structures.
      // 
      // | ItemKey | Parsed structure and fields |
      // | --- | --- |
      // | `assetCount` | object. The root key is oss. oss.totalCount and oss.sensitiveCount represent the number of objects. oss.riskCountList is an array of risk levels containing id, name, and count. oss.tagCountList is an array of model tags containing id and count. |
      // | `assetTopRule` | array. The id of each element is the rule ID, name is the rule name, and count is the number of hits. |
      // | `assetTopSensitiveRule` | array. The elements are the same as assetTopRule, but the scope is sensitive rules. |
      // | `assetTopFileCategory` | array. The id of each element is the file category code, name is the category name, and count is the number of objects in the category. |
      // | `assetCountTrend` | array. The date of each element is the UNIX timestamp in milliseconds corresponding to 00:00:00 UTC+8 on the current day. value.totalCount and value.sensitiveCount are the number of objects and the number of sensitive objects, respectively. |
      // | `usageStatistics` | object. The root key available is a boolean. If it is true, the dates and usage for the current month and the previous full month are also returned. `current` and `previous` contain the number of text recognition bytes textDetectSize, the number of AI text calls aiTextUsed, and the number of AI image calls aiImageUsed. |
      // 
      // **assetCount**
      // ```json
      // {
      //   "oss": {
      //     "totalCount": 30,
      //     "sensitiveCount": 8,
      //     "riskCountList": [
      //       {
      //         "id": 3,
      //         "name": "S2",
      //         "count": 8
      //       }
      //     ],
      //     "tagCountList": [
      //       {
      //         "id": 101,
      //         "count": 8
      //       }
      //     ]
      //   }
      // }
      // ```
      // 
      // **assetTopRule and assetTopSensitiveRule**
      // ```json
      // [
      //   {
      //     "id": 2601,
      //     "name": "Email address",
      //     "count": 42
      //   }
      // ]
      // ```
      // 
      // **assetTopFileCategory**
      // ```json
      // [
      //   {
      //     "id": 3,
      //     "name": "PDF",
      //     "count": 12
      //   }
      // ]
      // ```
      // 
      // **assetCountTrend**
      // ```json
      // [
      //   {
      //     "date": 1797523200000,
      //     "value": {
      //       "totalCount": 30,
      //       "sensitiveCount": 8
      //     }
      //   }
      // ]
      // ```
      // 
      // **usageStatistics**
      // 
      // | Key | JSON type | Description |
      // | --- | --- | --- |
      // | `available` | boolean | Specifies whether usage data is obtained. If the value is false, only this flag is returned. You can query again later. |
      // | `currentStartDate` and `currentEndDate` | string | The first day of the current month and the day of the query. |
      // | `previousStartDate` and `previousEndDate` | string | The first and last dates of the previous full calendar month. |
      // | `current` and `previous` | object | The cumulative usage of the current month and the usage of the previous full month. |
      // | `current.textDetectSize` and `previous.textDetectSize` | integer | The amount of data for text recognition, in bytes. |
      // | `current.aiTextUsed` and `previous.aiTextUsed` | integer | The AI text recognition usage, in API calls. |
      // | `current.aiImageUsed` and `previous.aiImageUsed` | integer | The AI image recognition usage, in API calls. |
      // 
      // The four date fields use the `YYYY-MM-DD` format in UTC+8. The following example shows the response when available is true.
      // 
      // ```json
      // {
      //   "available": true,
      //   "currentStartDate": "2026-12-01",
      //   "currentEndDate": "2026-12-18",
      //   "previousStartDate": "2026-11-01",
      //   "previousEndDate": "2026-11-30",
      //   "current": {
      //     "textDetectSize": 1048576,
      //     "aiTextUsed": 12,
      //     "aiImageUsed": 3
      //   },
      //   "previous": {
      //     "textDetectSize": 2097152,
      //     "aiTextUsed": 28,
      //     "aiImageUsed": 7
      //   }
      // }
      // ```
      shared_ptr<string> content_ {};
      // The identifier of the dashboard data item. Select the parsing method for Content based on this field.
      // - `assetCount`: Displays the total number of objects, the number of sensitive objects, risk distribution, and tag distribution.
      // - `assetTopRule`: Displays the most frequently matched recognition rules.
      // - `assetTopSensitiveRule`: Displays the most frequently matched sensitive rules.
      // - `assetTopFileCategory`: Displays the file categories with the most objects.
      // - `assetCountTrend`: Displays the trends of the total number of objects and the number of sensitive objects.
      // - `usageStatistics`: Compares the cumulative recognition usage of the current month with that of the previous full calendar month.
      shared_ptr<string> itemKey_ {};
    };

    virtual bool empty() const override { return this->content_ == nullptr
        && this->requestId_ == nullptr && this->syncStatus_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline const vector<SddpGetDataDashboardResponseBody::Content> & getContent() const { DARABONBA_PTR_GET_CONST(content_, vector<SddpGetDataDashboardResponseBody::Content>) };
    inline vector<SddpGetDataDashboardResponseBody::Content> getContent() { DARABONBA_PTR_GET(content_, vector<SddpGetDataDashboardResponseBody::Content>) };
    inline SddpGetDataDashboardResponseBody& setContent(const vector<SddpGetDataDashboardResponseBody::Content> & content) { DARABONBA_PTR_SET_VALUE(content_, content) };
    inline SddpGetDataDashboardResponseBody& setContent(vector<SddpGetDataDashboardResponseBody::Content> && content) { DARABONBA_PTR_SET_RVALUE(content_, content) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpGetDataDashboardResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // syncStatus Field Functions 
    bool hasSyncStatus() const { return this->syncStatus_ != nullptr;};
    void deleteSyncStatus() { this->syncStatus_ = nullptr;};
    inline string getSyncStatus() const { DARABONBA_PTR_GET_DEFAULT(syncStatus_, "") };
    inline SddpGetDataDashboardResponseBody& setSyncStatus(string syncStatus) { DARABONBA_PTR_SET_VALUE(syncStatus_, syncStatus) };


  protected:
    // The list of dashboard data items. Each item is identified by ItemKey, and Content contains the corresponding JSON string.
    shared_ptr<vector<SddpGetDataDashboardResponseBody::Content>> content_ {};
    // The unique identifier of the request, which can be used to query call records.
    shared_ptr<string> requestId_ {};
    // The status of the asynchronous query. Processing indicates that the query is in progress. Completed indicates that the results are ready.
    shared_ptr<string> syncStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
