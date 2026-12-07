// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class ListAlertsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Category, category_);
      DARABONBA_PTR_TO_JSON(GmtEnd, gmtEnd_);
      DARABONBA_PTR_TO_JSON(GmtStart, gmtStart_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceArn, resourceArn_);
      DARABONBA_PTR_TO_JSON(SortBy, sortBy_);
      DARABONBA_PTR_TO_JSON(SortByModifiedTime, sortByModifiedTime_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Category, category_);
      DARABONBA_PTR_FROM_JSON(GmtEnd, gmtEnd_);
      DARABONBA_PTR_FROM_JSON(GmtStart, gmtStart_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceArn, resourceArn_);
      DARABONBA_PTR_FROM_JSON(SortBy, sortBy_);
      DARABONBA_PTR_FROM_JSON(SortByModifiedTime, sortByModifiedTime_);
    };
    ListAlertsRequest() = default ;
    ListAlertsRequest(const ListAlertsRequest &) = default ;
    ListAlertsRequest(ListAlertsRequest &&) = default ;
    ListAlertsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertsRequest() = default ;
    ListAlertsRequest& operator=(const ListAlertsRequest &) = default ;
    ListAlertsRequest& operator=(ListAlertsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->category_ == nullptr
        && this->gmtEnd_ == nullptr && this->gmtStart_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->resourceArn_ == nullptr
        && this->sortBy_ == nullptr && this->sortByModifiedTime_ == nullptr; };
    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
    inline ListAlertsRequest& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // gmtEnd Field Functions 
    bool hasGmtEnd() const { return this->gmtEnd_ != nullptr;};
    void deleteGmtEnd() { this->gmtEnd_ = nullptr;};
    inline string getGmtEnd() const { DARABONBA_PTR_GET_DEFAULT(gmtEnd_, "") };
    inline ListAlertsRequest& setGmtEnd(string gmtEnd) { DARABONBA_PTR_SET_VALUE(gmtEnd_, gmtEnd) };


    // gmtStart Field Functions 
    bool hasGmtStart() const { return this->gmtStart_ != nullptr;};
    void deleteGmtStart() { this->gmtStart_ = nullptr;};
    inline string getGmtStart() const { DARABONBA_PTR_GET_DEFAULT(gmtStart_, "") };
    inline ListAlertsRequest& setGmtStart(string gmtStart) { DARABONBA_PTR_SET_VALUE(gmtStart_, gmtStart) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline ListAlertsRequest& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAlertsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceArn Field Functions 
    bool hasResourceArn() const { return this->resourceArn_ != nullptr;};
    void deleteResourceArn() { this->resourceArn_ = nullptr;};
    inline string getResourceArn() const { DARABONBA_PTR_GET_DEFAULT(resourceArn_, "") };
    inline ListAlertsRequest& setResourceArn(string resourceArn) { DARABONBA_PTR_SET_VALUE(resourceArn_, resourceArn) };


    // sortBy Field Functions 
    bool hasSortBy() const { return this->sortBy_ != nullptr;};
    void deleteSortBy() { this->sortBy_ = nullptr;};
    inline string getSortBy() const { DARABONBA_PTR_GET_DEFAULT(sortBy_, "") };
    inline ListAlertsRequest& setSortBy(string sortBy) { DARABONBA_PTR_SET_VALUE(sortBy_, sortBy) };


    // sortByModifiedTime Field Functions 
    bool hasSortByModifiedTime() const { return this->sortByModifiedTime_ != nullptr;};
    void deleteSortByModifiedTime() { this->sortByModifiedTime_ = nullptr;};
    inline string getSortByModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(sortByModifiedTime_, "") };
    inline ListAlertsRequest& setSortByModifiedTime(string sortByModifiedTime) { DARABONBA_PTR_SET_VALUE(sortByModifiedTime_, sortByModifiedTime) };


  protected:
    // Filters alerts by category. Pass the category identifier numbers, separated by commas. Valid values:
    // - 0: Scheduling error (SchedulingError).
    // - 1: Playback alert (PlayBackWarning).
    // - 2: Information (Info).
    shared_ptr<string> category_ {};
    // The end time.
    shared_ptr<string> gmtEnd_ {};
    // The start time.
    shared_ptr<string> gmtStart_ {};
    // The current page number. Default value: 1.
    shared_ptr<int32_t> pageNo_ {};
    // The page size.
    shared_ptr<int32_t> pageSize_ {};
    // The ARN of the resource to which the alert belongs. The server performs an exact match query based on the entire string. A source resource ARN is in the format of acs:ims:mediaWeaver:<regionId>:<userId>:vodSource/<sourceLocationName>/<sourceName> (use liveSource for live sources). A program resource ARN is in the format of acs:ims:mediaWeaver:<regionId>:<userId>:program/<channelName>/<programName>. Image quality consistency alerts between a source and a program are recorded under the program resource. To query alerts by channel, use ListChannelAlerts.
    // 
    // This parameter is required.
    shared_ptr<string> resourceArn_ {};
    // The sorting parameter. By default, alerts are sorted in descending order of creation time.
    shared_ptr<string> sortBy_ {};
    // Sorts the results by modification time.
    shared_ptr<string> sortByModifiedTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
