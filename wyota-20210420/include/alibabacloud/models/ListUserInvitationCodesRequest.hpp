// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUSERINVITATIONCODESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTUSERINVITATIONCODESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class ListUserInvitationCodesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUserInvitationCodesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AdDomain, adDomain_);
      DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_TO_JSON(InvitationCode, invitationCode_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SearchKeyword, searchKeyword_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TerminalGroupId, terminalGroupId_);
      DARABONBA_PTR_TO_JSON(UserName, userName_);
      DARABONBA_PTR_TO_JSON(UserType, userType_);
    };
    friend void from_json(const Darabonba::Json& j, ListUserInvitationCodesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AdDomain, adDomain_);
      DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_FROM_JSON(InvitationCode, invitationCode_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SearchKeyword, searchKeyword_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TerminalGroupId, terminalGroupId_);
      DARABONBA_PTR_FROM_JSON(UserName, userName_);
      DARABONBA_PTR_FROM_JSON(UserType, userType_);
    };
    ListUserInvitationCodesRequest() = default ;
    ListUserInvitationCodesRequest(const ListUserInvitationCodesRequest &) = default ;
    ListUserInvitationCodesRequest(ListUserInvitationCodesRequest &&) = default ;
    ListUserInvitationCodesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUserInvitationCodesRequest() = default ;
    ListUserInvitationCodesRequest& operator=(const ListUserInvitationCodesRequest &) = default ;
    ListUserInvitationCodesRequest& operator=(ListUserInvitationCodesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->adDomain_ == nullptr
        && this->endUserId_ == nullptr && this->invitationCode_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->searchKeyword_ == nullptr
        && this->status_ == nullptr && this->terminalGroupId_ == nullptr && this->userName_ == nullptr && this->userType_ == nullptr; };
    // adDomain Field Functions 
    bool hasAdDomain() const { return this->adDomain_ != nullptr;};
    void deleteAdDomain() { this->adDomain_ = nullptr;};
    inline string getAdDomain() const { DARABONBA_PTR_GET_DEFAULT(adDomain_, "") };
    inline ListUserInvitationCodesRequest& setAdDomain(string adDomain) { DARABONBA_PTR_SET_VALUE(adDomain_, adDomain) };


    // endUserId Field Functions 
    bool hasEndUserId() const { return this->endUserId_ != nullptr;};
    void deleteEndUserId() { this->endUserId_ = nullptr;};
    inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
    inline ListUserInvitationCodesRequest& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


    // invitationCode Field Functions 
    bool hasInvitationCode() const { return this->invitationCode_ != nullptr;};
    void deleteInvitationCode() { this->invitationCode_ = nullptr;};
    inline string getInvitationCode() const { DARABONBA_PTR_GET_DEFAULT(invitationCode_, "") };
    inline ListUserInvitationCodesRequest& setInvitationCode(string invitationCode) { DARABONBA_PTR_SET_VALUE(invitationCode_, invitationCode) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListUserInvitationCodesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListUserInvitationCodesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // searchKeyword Field Functions 
    bool hasSearchKeyword() const { return this->searchKeyword_ != nullptr;};
    void deleteSearchKeyword() { this->searchKeyword_ = nullptr;};
    inline string getSearchKeyword() const { DARABONBA_PTR_GET_DEFAULT(searchKeyword_, "") };
    inline ListUserInvitationCodesRequest& setSearchKeyword(string searchKeyword) { DARABONBA_PTR_SET_VALUE(searchKeyword_, searchKeyword) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListUserInvitationCodesRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // terminalGroupId Field Functions 
    bool hasTerminalGroupId() const { return this->terminalGroupId_ != nullptr;};
    void deleteTerminalGroupId() { this->terminalGroupId_ = nullptr;};
    inline string getTerminalGroupId() const { DARABONBA_PTR_GET_DEFAULT(terminalGroupId_, "") };
    inline ListUserInvitationCodesRequest& setTerminalGroupId(string terminalGroupId) { DARABONBA_PTR_SET_VALUE(terminalGroupId_, terminalGroupId) };


    // userName Field Functions 
    bool hasUserName() const { return this->userName_ != nullptr;};
    void deleteUserName() { this->userName_ = nullptr;};
    inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
    inline ListUserInvitationCodesRequest& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


    // userType Field Functions 
    bool hasUserType() const { return this->userType_ != nullptr;};
    void deleteUserType() { this->userType_ = nullptr;};
    inline string getUserType() const { DARABONBA_PTR_GET_DEFAULT(userType_, "") };
    inline ListUserInvitationCodesRequest& setUserType(string userType) { DARABONBA_PTR_SET_VALUE(userType_, userType) };


  protected:
    // Filters by enterprise AD domain name (applicable only to AD accounts). If this parameter is not specified, no filtering is performed.
    shared_ptr<string> adDomain_ {};
    // The user logon name. Queries all matching records of the user by exact match of the logon name.
    shared_ptr<string> endUserId_ {};
    // The user-specific eight-digit management invitation code. Exact match is performed as a string, and leading zeros are retained.
    shared_ptr<string> invitationCode_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries to return on each page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // Specifies the keyword for exact matching of the invitation code or the user logon name EndUserId. Leading and trailing whitespaces are removed.
    shared_ptr<string> searchKeyword_ {};
    // Filters by usage status. ACTIVE indicates that the binding is not completed, and USED indicates that the binding is completed. To determine whether the code has expired, read Expired.
    shared_ptr<string> status_ {};
    // Filters by the ID of the terminal group to which the invitation code belongs.
    shared_ptr<string> terminalGroupId_ {};
    // The display name used to search for the user. If no matching user is found, an empty list is returned.
    shared_ptr<string> userName_ {};
    // Filters by account type. Valid values: SIMPLE (convenience account) and AD (enterprise AD domain account). If this parameter is not specified, no filtering is performed.
    shared_ptr<string> userType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
