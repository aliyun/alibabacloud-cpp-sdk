// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FINDCONTAINERNETWORKCONNECTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FINDCONTAINERNETWORKCONNECTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class FindContainerNetworkConnectShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FindContainerNetworkConnectShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CriteriaType, criteriaType_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(DstNode, dstNodeShrink_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SrcNode, srcNodeShrink_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, FindContainerNetworkConnectShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CriteriaType, criteriaType_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(DstNode, dstNodeShrink_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SrcNode, srcNodeShrink_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    FindContainerNetworkConnectShrinkRequest() = default ;
    FindContainerNetworkConnectShrinkRequest(const FindContainerNetworkConnectShrinkRequest &) = default ;
    FindContainerNetworkConnectShrinkRequest(FindContainerNetworkConnectShrinkRequest &&) = default ;
    FindContainerNetworkConnectShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FindContainerNetworkConnectShrinkRequest() = default ;
    FindContainerNetworkConnectShrinkRequest& operator=(const FindContainerNetworkConnectShrinkRequest &) = default ;
    FindContainerNetworkConnectShrinkRequest& operator=(FindContainerNetworkConnectShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->criteriaType_ == nullptr
        && this->currentPage_ == nullptr && this->dstNodeShrink_ == nullptr && this->endTime_ == nullptr && this->pageSize_ == nullptr && this->resourceDirectoryAccountId_ == nullptr
        && this->srcNodeShrink_ == nullptr && this->startTime_ == nullptr; };
    // criteriaType Field Functions 
    bool hasCriteriaType() const { return this->criteriaType_ != nullptr;};
    void deleteCriteriaType() { this->criteriaType_ = nullptr;};
    inline string getCriteriaType() const { DARABONBA_PTR_GET_DEFAULT(criteriaType_, "") };
    inline FindContainerNetworkConnectShrinkRequest& setCriteriaType(string criteriaType) { DARABONBA_PTR_SET_VALUE(criteriaType_, criteriaType) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int64_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0L) };
    inline FindContainerNetworkConnectShrinkRequest& setCurrentPage(int64_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // dstNodeShrink Field Functions 
    bool hasDstNodeShrink() const { return this->dstNodeShrink_ != nullptr;};
    void deleteDstNodeShrink() { this->dstNodeShrink_ = nullptr;};
    inline string getDstNodeShrink() const { DARABONBA_PTR_GET_DEFAULT(dstNodeShrink_, "") };
    inline FindContainerNetworkConnectShrinkRequest& setDstNodeShrink(string dstNodeShrink) { DARABONBA_PTR_SET_VALUE(dstNodeShrink_, dstNodeShrink) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline FindContainerNetworkConnectShrinkRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline FindContainerNetworkConnectShrinkRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline FindContainerNetworkConnectShrinkRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // srcNodeShrink Field Functions 
    bool hasSrcNodeShrink() const { return this->srcNodeShrink_ != nullptr;};
    void deleteSrcNodeShrink() { this->srcNodeShrink_ = nullptr;};
    inline string getSrcNodeShrink() const { DARABONBA_PTR_GET_DEFAULT(srcNodeShrink_, "") };
    inline FindContainerNetworkConnectShrinkRequest& setSrcNodeShrink(string srcNodeShrink) { DARABONBA_PTR_SET_VALUE(srcNodeShrink_, srcNodeShrink) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline FindContainerNetworkConnectShrinkRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The query type of the element to query. Valid values:
    // 
    // - **NODE**: Node information.
    // - **EDGE**: Connection information.
    // 
    // > This parameter is required. If it is not provided, the API returns HTTP 400 with the error code -101.
    shared_ptr<string> criteriaType_ {};
    // The page number of the page to return. Default value: **1**.
    shared_ptr<int64_t> currentPage_ {};
    // The destination node information, which is used to filter destination nodes.
    // 
    // > Both **SrcNode** and **DstNode** must be provided. If either parameter is not provided, the API returns HTTP 400 with the error code -101.
    // 
    // > If **NodeType** is set to **app**, you must provide **ClusterId**, **Namespace**, and **AppName** at the same time. If any of them is missing, the API returns HTTP 500 with the error code -100. If **NodeType** is set to **internet**, specify the nodes by using **NodeIds**.
    shared_ptr<string> dstNodeShrink_ {};
    // The end time of the network connectivity. The value is a UNIX timestamp in milliseconds.
    // 
    // > Both **StartTime** and **EndTime** must be provided, and **StartTime** must be earlier than **EndTime**. The interval between them cannot exceed 7 days. If either parameter is not provided or the requirements are not met, the API returns HTTP 400 with the fault error code -101.
    shared_ptr<int64_t> endTime_ {};
    // The maximum number of entries to return on each page during paging in a paged query. Default value: 20. If this parameter is left empty, 20 entries are returned by default.
    // > Do not leave this parameter empty.
    shared_ptr<int64_t> pageSize_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The source node information, which is used to filter source nodes.
    // 
    // > Both **SrcNode** and **DstNode** must be provided. If either parameter is not provided, the API returns HTTP 400 with the error code -101.
    // 
    // > If **NodeType** is set to **app**, you must provide **ClusterId**, **Namespace**, and **AppName** at the same time. If any of them is missing, the API returns HTTP 500 with the error code -100. If **NodeType** is set to **internet**, specify the nodes by using **NodeIds**.
    shared_ptr<string> srcNodeShrink_ {};
    // The start time of the network connectivity. The value is a UNIX timestamp in milliseconds.
    // 
    // > Both **StartTime** and **EndTime** must be provided, and **StartTime** must be earlier than **EndTime**. The interval between them cannot exceed 7 days. If either parameter is not provided or the requirements are not met, the API returns HTTP 400 with the fault error code -101.
    shared_ptr<int64_t> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
