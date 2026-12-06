// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROPERTYSCADETAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROPERTYSCADETAILREQUEST_HPP_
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
  class DescribePropertyScaDetailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribePropertyScaDetailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Biz, biz_);
      DARABONBA_PTR_TO_JSON(BizType, bizType_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(Pid, pid_);
      DARABONBA_PTR_TO_JSON(Port, port_);
      DARABONBA_PTR_TO_JSON(ProcessStartedEnd, processStartedEnd_);
      DARABONBA_PTR_TO_JSON(ProcessStartedStart, processStartedStart_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(ScaName, scaName_);
      DARABONBA_PTR_TO_JSON(ScaNamePattern, scaNamePattern_);
      DARABONBA_PTR_TO_JSON(ScaVersion, scaVersion_);
      DARABONBA_PTR_TO_JSON(SearchCriteriaList, searchCriteriaList_);
      DARABONBA_PTR_TO_JSON(SearchInfo, searchInfo_);
      DARABONBA_PTR_TO_JSON(SearchInfoSub, searchInfoSub_);
      DARABONBA_PTR_TO_JSON(SearchItem, searchItem_);
      DARABONBA_PTR_TO_JSON(SearchItemSub, searchItemSub_);
      DARABONBA_PTR_TO_JSON(UseNextToken, useNextToken_);
      DARABONBA_PTR_TO_JSON(User, user_);
      DARABONBA_PTR_TO_JSON(Uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, DescribePropertyScaDetailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Biz, biz_);
      DARABONBA_PTR_FROM_JSON(BizType, bizType_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(Pid, pid_);
      DARABONBA_PTR_FROM_JSON(Port, port_);
      DARABONBA_PTR_FROM_JSON(ProcessStartedEnd, processStartedEnd_);
      DARABONBA_PTR_FROM_JSON(ProcessStartedStart, processStartedStart_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(ScaName, scaName_);
      DARABONBA_PTR_FROM_JSON(ScaNamePattern, scaNamePattern_);
      DARABONBA_PTR_FROM_JSON(ScaVersion, scaVersion_);
      DARABONBA_PTR_FROM_JSON(SearchCriteriaList, searchCriteriaList_);
      DARABONBA_PTR_FROM_JSON(SearchInfo, searchInfo_);
      DARABONBA_PTR_FROM_JSON(SearchInfoSub, searchInfoSub_);
      DARABONBA_PTR_FROM_JSON(SearchItem, searchItem_);
      DARABONBA_PTR_FROM_JSON(SearchItemSub, searchItemSub_);
      DARABONBA_PTR_FROM_JSON(UseNextToken, useNextToken_);
      DARABONBA_PTR_FROM_JSON(User, user_);
      DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
    };
    DescribePropertyScaDetailRequest() = default ;
    DescribePropertyScaDetailRequest(const DescribePropertyScaDetailRequest &) = default ;
    DescribePropertyScaDetailRequest(DescribePropertyScaDetailRequest &&) = default ;
    DescribePropertyScaDetailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribePropertyScaDetailRequest() = default ;
    DescribePropertyScaDetailRequest& operator=(const DescribePropertyScaDetailRequest &) = default ;
    DescribePropertyScaDetailRequest& operator=(DescribePropertyScaDetailRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SearchCriteriaList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SearchCriteriaList& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, SearchCriteriaList& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      SearchCriteriaList() = default ;
      SearchCriteriaList(const SearchCriteriaList &) = default ;
      SearchCriteriaList(SearchCriteriaList &&) = default ;
      SearchCriteriaList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SearchCriteriaList() = default ;
      SearchCriteriaList& operator=(const SearchCriteriaList &) = default ;
      SearchCriteriaList& operator=(SearchCriteriaList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr
        && this->value_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline SearchCriteriaList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline SearchCriteriaList& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The name of the search condition.
      shared_ptr<string> name_ {};
      // The filter value of the search condition.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->biz_ == nullptr
        && this->bizType_ == nullptr && this->currentPage_ == nullptr && this->lang_ == nullptr && this->name_ == nullptr && this->nextToken_ == nullptr
        && this->pageSize_ == nullptr && this->pid_ == nullptr && this->port_ == nullptr && this->processStartedEnd_ == nullptr && this->processStartedStart_ == nullptr
        && this->remark_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->scaName_ == nullptr && this->scaNamePattern_ == nullptr && this->scaVersion_ == nullptr
        && this->searchCriteriaList_ == nullptr && this->searchInfo_ == nullptr && this->searchInfoSub_ == nullptr && this->searchItem_ == nullptr && this->searchItemSub_ == nullptr
        && this->useNextToken_ == nullptr && this->user_ == nullptr && this->uuid_ == nullptr; };
    // biz Field Functions 
    bool hasBiz() const { return this->biz_ != nullptr;};
    void deleteBiz() { this->biz_ = nullptr;};
    inline string getBiz() const { DARABONBA_PTR_GET_DEFAULT(biz_, "") };
    inline DescribePropertyScaDetailRequest& setBiz(string biz) { DARABONBA_PTR_SET_VALUE(biz_, biz) };


    // bizType Field Functions 
    bool hasBizType() const { return this->bizType_ != nullptr;};
    void deleteBizType() { this->bizType_ = nullptr;};
    inline string getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, "") };
    inline DescribePropertyScaDetailRequest& setBizType(string bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline DescribePropertyScaDetailRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribePropertyScaDetailRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline int64_t getName() const { DARABONBA_PTR_GET_DEFAULT(name_, 0L) };
    inline DescribePropertyScaDetailRequest& setName(int64_t name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribePropertyScaDetailRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribePropertyScaDetailRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // pid Field Functions 
    bool hasPid() const { return this->pid_ != nullptr;};
    void deletePid() { this->pid_ = nullptr;};
    inline string getPid() const { DARABONBA_PTR_GET_DEFAULT(pid_, "") };
    inline DescribePropertyScaDetailRequest& setPid(string pid) { DARABONBA_PTR_SET_VALUE(pid_, pid) };


    // port Field Functions 
    bool hasPort() const { return this->port_ != nullptr;};
    void deletePort() { this->port_ = nullptr;};
    inline string getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, "") };
    inline DescribePropertyScaDetailRequest& setPort(string port) { DARABONBA_PTR_SET_VALUE(port_, port) };


    // processStartedEnd Field Functions 
    bool hasProcessStartedEnd() const { return this->processStartedEnd_ != nullptr;};
    void deleteProcessStartedEnd() { this->processStartedEnd_ = nullptr;};
    inline int64_t getProcessStartedEnd() const { DARABONBA_PTR_GET_DEFAULT(processStartedEnd_, 0L) };
    inline DescribePropertyScaDetailRequest& setProcessStartedEnd(int64_t processStartedEnd) { DARABONBA_PTR_SET_VALUE(processStartedEnd_, processStartedEnd) };


    // processStartedStart Field Functions 
    bool hasProcessStartedStart() const { return this->processStartedStart_ != nullptr;};
    void deleteProcessStartedStart() { this->processStartedStart_ = nullptr;};
    inline int64_t getProcessStartedStart() const { DARABONBA_PTR_GET_DEFAULT(processStartedStart_, 0L) };
    inline DescribePropertyScaDetailRequest& setProcessStartedStart(int64_t processStartedStart) { DARABONBA_PTR_SET_VALUE(processStartedStart_, processStartedStart) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline DescribePropertyScaDetailRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribePropertyScaDetailRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // scaName Field Functions 
    bool hasScaName() const { return this->scaName_ != nullptr;};
    void deleteScaName() { this->scaName_ = nullptr;};
    inline string getScaName() const { DARABONBA_PTR_GET_DEFAULT(scaName_, "") };
    inline DescribePropertyScaDetailRequest& setScaName(string scaName) { DARABONBA_PTR_SET_VALUE(scaName_, scaName) };


    // scaNamePattern Field Functions 
    bool hasScaNamePattern() const { return this->scaNamePattern_ != nullptr;};
    void deleteScaNamePattern() { this->scaNamePattern_ = nullptr;};
    inline string getScaNamePattern() const { DARABONBA_PTR_GET_DEFAULT(scaNamePattern_, "") };
    inline DescribePropertyScaDetailRequest& setScaNamePattern(string scaNamePattern) { DARABONBA_PTR_SET_VALUE(scaNamePattern_, scaNamePattern) };


    // scaVersion Field Functions 
    bool hasScaVersion() const { return this->scaVersion_ != nullptr;};
    void deleteScaVersion() { this->scaVersion_ = nullptr;};
    inline string getScaVersion() const { DARABONBA_PTR_GET_DEFAULT(scaVersion_, "") };
    inline DescribePropertyScaDetailRequest& setScaVersion(string scaVersion) { DARABONBA_PTR_SET_VALUE(scaVersion_, scaVersion) };


    // searchCriteriaList Field Functions 
    bool hasSearchCriteriaList() const { return this->searchCriteriaList_ != nullptr;};
    void deleteSearchCriteriaList() { this->searchCriteriaList_ = nullptr;};
    inline const vector<DescribePropertyScaDetailRequest::SearchCriteriaList> & getSearchCriteriaList() const { DARABONBA_PTR_GET_CONST(searchCriteriaList_, vector<DescribePropertyScaDetailRequest::SearchCriteriaList>) };
    inline vector<DescribePropertyScaDetailRequest::SearchCriteriaList> getSearchCriteriaList() { DARABONBA_PTR_GET(searchCriteriaList_, vector<DescribePropertyScaDetailRequest::SearchCriteriaList>) };
    inline DescribePropertyScaDetailRequest& setSearchCriteriaList(const vector<DescribePropertyScaDetailRequest::SearchCriteriaList> & searchCriteriaList) { DARABONBA_PTR_SET_VALUE(searchCriteriaList_, searchCriteriaList) };
    inline DescribePropertyScaDetailRequest& setSearchCriteriaList(vector<DescribePropertyScaDetailRequest::SearchCriteriaList> && searchCriteriaList) { DARABONBA_PTR_SET_RVALUE(searchCriteriaList_, searchCriteriaList) };


    // searchInfo Field Functions 
    bool hasSearchInfo() const { return this->searchInfo_ != nullptr;};
    void deleteSearchInfo() { this->searchInfo_ = nullptr;};
    inline string getSearchInfo() const { DARABONBA_PTR_GET_DEFAULT(searchInfo_, "") };
    inline DescribePropertyScaDetailRequest& setSearchInfo(string searchInfo) { DARABONBA_PTR_SET_VALUE(searchInfo_, searchInfo) };


    // searchInfoSub Field Functions 
    bool hasSearchInfoSub() const { return this->searchInfoSub_ != nullptr;};
    void deleteSearchInfoSub() { this->searchInfoSub_ = nullptr;};
    inline string getSearchInfoSub() const { DARABONBA_PTR_GET_DEFAULT(searchInfoSub_, "") };
    inline DescribePropertyScaDetailRequest& setSearchInfoSub(string searchInfoSub) { DARABONBA_PTR_SET_VALUE(searchInfoSub_, searchInfoSub) };


    // searchItem Field Functions 
    bool hasSearchItem() const { return this->searchItem_ != nullptr;};
    void deleteSearchItem() { this->searchItem_ = nullptr;};
    inline string getSearchItem() const { DARABONBA_PTR_GET_DEFAULT(searchItem_, "") };
    inline DescribePropertyScaDetailRequest& setSearchItem(string searchItem) { DARABONBA_PTR_SET_VALUE(searchItem_, searchItem) };


    // searchItemSub Field Functions 
    bool hasSearchItemSub() const { return this->searchItemSub_ != nullptr;};
    void deleteSearchItemSub() { this->searchItemSub_ = nullptr;};
    inline string getSearchItemSub() const { DARABONBA_PTR_GET_DEFAULT(searchItemSub_, "") };
    inline DescribePropertyScaDetailRequest& setSearchItemSub(string searchItemSub) { DARABONBA_PTR_SET_VALUE(searchItemSub_, searchItemSub) };


    // useNextToken Field Functions 
    bool hasUseNextToken() const { return this->useNextToken_ != nullptr;};
    void deleteUseNextToken() { this->useNextToken_ = nullptr;};
    inline bool getUseNextToken() const { DARABONBA_PTR_GET_DEFAULT(useNextToken_, false) };
    inline DescribePropertyScaDetailRequest& setUseNextToken(bool useNextToken) { DARABONBA_PTR_SET_VALUE(useNextToken_, useNextToken) };


    // user Field Functions 
    bool hasUser() const { return this->user_ != nullptr;};
    void deleteUser() { this->user_ = nullptr;};
    inline string getUser() const { DARABONBA_PTR_GET_DEFAULT(user_, "") };
    inline DescribePropertyScaDetailRequest& setUser(string user) { DARABONBA_PTR_SET_VALUE(user_, user) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline DescribePropertyScaDetailRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // Specifies the type of asset fingerprint to query. Default value: **sca**. Valid values:
    // 
    // - **sca**: Middleware.
    // - **sca_database**: Database.
    // - **sca_web**: Web service.
    // 
    // > If you do not specify this parameter, the default value **sca** is used, which indicates that middleware asset fingerprints are queried.
    shared_ptr<string> biz_ {};
    // Specifies the type of the middleware, database, or web service to query. Valid values:  
    // - **system_service**: System service.
    // - **software_library**: Software library.
    // - **docker_component**: Docker component.
    // - **database**: Database.
    // - **web_container**: Web container.
    // - **jar**: JAR package.
    // - **web_framework**: Web framework.
    shared_ptr<string> bizType_ {};
    // Specifies the page number of the returned results to display. Default value: **1**, which indicates that the first page is displayed.
    shared_ptr<int32_t> currentPage_ {};
    // Specifies the language type for requests and responses. Default value: **zh**. Valid values:
    // 
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The name of the middleware, database, or web service.
    // > This parameter is deprecated. Ignore this parameter.
    shared_ptr<int64_t> name_ {};
    // The token that marks the position from which to start reading. If you leave this parameter empty, the reading starts from the beginning.
    // 
    // > You do not need to specify this parameter for the first call. The response to the first call includes the NextToken for the second call. The response to each subsequent call includes the NextToken for the next call.
    shared_ptr<string> nextToken_ {};
    // The number of asset fingerprint entries to return on each page in a paging query. Default value: **10**, which indicates that 10 asset fingerprint entries are returned on each page.
    // > Do not leave PageSize empty.
    shared_ptr<int32_t> pageSize_ {};
    // The process ID.
    shared_ptr<string> pid_ {};
    // The listening port of the process.
    shared_ptr<string> port_ {};
    // The end time of the timestamp query for process startup, in seconds.
    shared_ptr<int64_t> processStartedEnd_ {};
    // The start time of the timestamp query for process startup, in seconds.
    shared_ptr<int64_t> processStartedStart_ {};
    // The search condition, which is the server name or IP address.
    // > Fuzzy search is supported.
    shared_ptr<string> remark_ {};
    // The ID of the Alibaba Cloud account of the member accounts in the resource folder.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The name of the asset fingerprint to query.
    shared_ptr<string> scaName_ {};
    // The process name.
    shared_ptr<string> scaNamePattern_ {};
    // The version of the middleware, database, or web service.
    shared_ptr<string> scaVersion_ {};
    // The search condition list.
    shared_ptr<vector<DescribePropertyScaDetailRequest::SearchCriteriaList>> searchCriteriaList_ {};
    // Specifies the content to query. You must enter different query content based on the value of **SearchItem**:
    // - If **SearchItem** is set to **name**, you must enter the name of the asset fingerprint.
    // - If **SearchItem** is set to **type**, you must select the type of the asset fingerprint to query. Valid values:   
    //     - **system_service**: System service.
    //     - **software_library**: Software library.
    //     - **docker_component**: Docker component.
    //     - **database**: Database.
    //     - **web_container**: Web container.
    //     - **jar**: JAR package.
    //     - **web_framework**: Web framework.  
    // 
    // > You must use **SearchItem** and **SearchInfo** together. By specifying both parameters (specifying only one is invalid), you can view all data of asset fingerprints with a specific name or type.
    shared_ptr<string> searchInfo_ {};
    // Specifies the content of the sub-search condition. You must enter different query content based on the value of **SearchItemSub**:
    // - If **SearchItemSub** is set to **port**, you must enter the port.
    // - If **SearchItemSub** is set to **pid**, you must enter the process ID.
    // - If **SearchItemSub** is set to **version**, you must enter the version of the middleware, database, or web service.
    // - If **SearchItemSub** is set to **user**, you must enter the username.
    // 
    // > Sub-search conditions help you search for specific data lists of middleware, databases, or web services.
    shared_ptr<string> searchInfoSub_ {};
    // Specifies the type of the search condition. Valid values:
    // - **name**: The name of the middleware, database, or web service.
    // - **type**: The type of the middleware, database, or web service.
    // 
    // > You must use **SearchItem** and **SearchInfo** together. By specifying both parameters (specifying only one is invalid), you can view all data of asset fingerprints with a specific name or type.
    shared_ptr<string> searchItem_ {};
    // Specifies the type of the sub-search condition. Valid values:
    // - **port**: Port.
    // - **pid**: Process ID.
    // - **version**: Version.
    // - **user**: User.
    shared_ptr<string> searchItemSub_ {};
    // Specifies whether to use the NextToken method to pull asset list data. If you use this parameter, TotalCount is not returned. Valid values:
    // 
    // - **true**: Use the NextToken method.
    // - **false**: Do not use the NextToken method.
    shared_ptr<bool> useNextToken_ {};
    // The user that runs the process.
    shared_ptr<string> user_ {};
    // The UUID of the server where the middleware, database, or web service resides.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
