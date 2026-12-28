// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEADDRESSBOOKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEADDRESSBOOKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cloudfw20171207
{
namespace Models
{
  class DescribeAddressBookRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAddressBookRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssetMemberUids, assetMemberUids_);
      DARABONBA_PTR_TO_JSON(ContainPort, containPort_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(GroupType, groupType_);
      DARABONBA_PTR_TO_JSON(GroupUuid, groupUuid_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(Query, query_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAddressBookRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssetMemberUids, assetMemberUids_);
      DARABONBA_PTR_FROM_JSON(ContainPort, containPort_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(GroupType, groupType_);
      DARABONBA_PTR_FROM_JSON(GroupUuid, groupUuid_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
    };
    DescribeAddressBookRequest() = default ;
    DescribeAddressBookRequest(const DescribeAddressBookRequest &) = default ;
    DescribeAddressBookRequest(DescribeAddressBookRequest &&) = default ;
    DescribeAddressBookRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAddressBookRequest() = default ;
    DescribeAddressBookRequest& operator=(const DescribeAddressBookRequest &) = default ;
    DescribeAddressBookRequest& operator=(DescribeAddressBookRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assetMemberUids_ == nullptr
        && this->containPort_ == nullptr && this->currentPage_ == nullptr && this->groupType_ == nullptr && this->groupUuid_ == nullptr && this->lang_ == nullptr
        && this->pageSize_ == nullptr && this->query_ == nullptr; };
    // assetMemberUids Field Functions 
    bool hasAssetMemberUids() const { return this->assetMemberUids_ != nullptr;};
    void deleteAssetMemberUids() { this->assetMemberUids_ = nullptr;};
    inline const vector<int64_t> & getAssetMemberUids() const { DARABONBA_PTR_GET_CONST(assetMemberUids_, vector<int64_t>) };
    inline vector<int64_t> getAssetMemberUids() { DARABONBA_PTR_GET(assetMemberUids_, vector<int64_t>) };
    inline DescribeAddressBookRequest& setAssetMemberUids(const vector<int64_t> & assetMemberUids) { DARABONBA_PTR_SET_VALUE(assetMemberUids_, assetMemberUids) };
    inline DescribeAddressBookRequest& setAssetMemberUids(vector<int64_t> && assetMemberUids) { DARABONBA_PTR_SET_RVALUE(assetMemberUids_, assetMemberUids) };


    // containPort Field Functions 
    bool hasContainPort() const { return this->containPort_ != nullptr;};
    void deleteContainPort() { this->containPort_ = nullptr;};
    inline string getContainPort() const { DARABONBA_PTR_GET_DEFAULT(containPort_, "") };
    inline DescribeAddressBookRequest& setContainPort(string containPort) { DARABONBA_PTR_SET_VALUE(containPort_, containPort) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline string getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, "") };
    inline DescribeAddressBookRequest& setCurrentPage(string currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // groupType Field Functions 
    bool hasGroupType() const { return this->groupType_ != nullptr;};
    void deleteGroupType() { this->groupType_ = nullptr;};
    inline string getGroupType() const { DARABONBA_PTR_GET_DEFAULT(groupType_, "") };
    inline DescribeAddressBookRequest& setGroupType(string groupType) { DARABONBA_PTR_SET_VALUE(groupType_, groupType) };


    // groupUuid Field Functions 
    bool hasGroupUuid() const { return this->groupUuid_ != nullptr;};
    void deleteGroupUuid() { this->groupUuid_ = nullptr;};
    inline string getGroupUuid() const { DARABONBA_PTR_GET_DEFAULT(groupUuid_, "") };
    inline DescribeAddressBookRequest& setGroupUuid(string groupUuid) { DARABONBA_PTR_SET_VALUE(groupUuid_, groupUuid) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeAddressBookRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline string getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, "") };
    inline DescribeAddressBookRequest& setPageSize(string pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline DescribeAddressBookRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


  protected:
    // The list of member accounts in the asset address book.
    shared_ptr<vector<int64_t>> assetMemberUids_ {};
    // The port contained in the address books to query. This parameter takes effect only when the **GroupType** parameter is set to **port**.
    shared_ptr<string> containPort_ {};
    // The Settings for the page number of the current page during paging in a paged query.
    // 
    // Default value: 1. This value indicates that data on the first page is returned.
    shared_ptr<string> currentPage_ {};
    // The type of the address book.
    // 
    // > If you do not specify this parameter, IP address books and ECS tag-based address books are queried.
    shared_ptr<string> groupType_ {};
    // The unique ID of the address book.
    shared_ptr<string> groupUuid_ {};
    // The language of the address book description.
    shared_ptr<string> lang_ {};
    // The Settings for the number of address books contained on each page during paging in a paged query.
    // 
    // Default value: 10. This value indicates that 10 results are returned on each page. Maximum value: 50.
    shared_ptr<string> pageSize_ {};
    // The search condition. Enter the information about the address book that you want to query.
    shared_ptr<string> query_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cloudfw20171207
#endif
