// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYSMBCLIENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYSMBCLIENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeGatewaySMBClientsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewaySMBClientsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ClientInfoList, clientInfoList_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewaySMBClientsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientInfoList, clientInfoList_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeGatewaySMBClientsResponseBody() = default ;
    DescribeGatewaySMBClientsResponseBody(const DescribeGatewaySMBClientsResponseBody &) = default ;
    DescribeGatewaySMBClientsResponseBody(DescribeGatewaySMBClientsResponseBody &&) = default ;
    DescribeGatewaySMBClientsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewaySMBClientsResponseBody() = default ;
    DescribeGatewaySMBClientsResponseBody& operator=(const DescribeGatewaySMBClientsResponseBody &) = default ;
    DescribeGatewaySMBClientsResponseBody& operator=(DescribeGatewaySMBClientsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ClientInfoList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ClientInfoList& obj) { 
        DARABONBA_PTR_TO_JSON(ClientInfo, clientInfo_);
      };
      friend void from_json(const Darabonba::Json& j, ClientInfoList& obj) { 
        DARABONBA_PTR_FROM_JSON(ClientInfo, clientInfo_);
      };
      ClientInfoList() = default ;
      ClientInfoList(const ClientInfoList &) = default ;
      ClientInfoList(ClientInfoList &&) = default ;
      ClientInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ClientInfoList() = default ;
      ClientInfoList& operator=(const ClientInfoList &) = default ;
      ClientInfoList& operator=(ClientInfoList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ClientInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ClientInfo& obj) { 
          DARABONBA_PTR_TO_JSON(ClientIpAddr, clientIpAddr_);
          DARABONBA_PTR_TO_JSON(Group, group_);
          DARABONBA_PTR_TO_JSON(ProtocolVersion, protocolVersion_);
          DARABONBA_PTR_TO_JSON(Signing, signing_);
          DARABONBA_PTR_TO_JSON(Username, username_);
        };
        friend void from_json(const Darabonba::Json& j, ClientInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(ClientIpAddr, clientIpAddr_);
          DARABONBA_PTR_FROM_JSON(Group, group_);
          DARABONBA_PTR_FROM_JSON(ProtocolVersion, protocolVersion_);
          DARABONBA_PTR_FROM_JSON(Signing, signing_);
          DARABONBA_PTR_FROM_JSON(Username, username_);
        };
        ClientInfo() = default ;
        ClientInfo(const ClientInfo &) = default ;
        ClientInfo(ClientInfo &&) = default ;
        ClientInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ClientInfo() = default ;
        ClientInfo& operator=(const ClientInfo &) = default ;
        ClientInfo& operator=(ClientInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->clientIpAddr_ == nullptr
        && this->group_ == nullptr && this->protocolVersion_ == nullptr && this->signing_ == nullptr && this->username_ == nullptr; };
        // clientIpAddr Field Functions 
        bool hasClientIpAddr() const { return this->clientIpAddr_ != nullptr;};
        void deleteClientIpAddr() { this->clientIpAddr_ = nullptr;};
        inline string getClientIpAddr() const { DARABONBA_PTR_GET_DEFAULT(clientIpAddr_, "") };
        inline ClientInfo& setClientIpAddr(string clientIpAddr) { DARABONBA_PTR_SET_VALUE(clientIpAddr_, clientIpAddr) };


        // group Field Functions 
        bool hasGroup() const { return this->group_ != nullptr;};
        void deleteGroup() { this->group_ = nullptr;};
        inline string getGroup() const { DARABONBA_PTR_GET_DEFAULT(group_, "") };
        inline ClientInfo& setGroup(string group) { DARABONBA_PTR_SET_VALUE(group_, group) };


        // protocolVersion Field Functions 
        bool hasProtocolVersion() const { return this->protocolVersion_ != nullptr;};
        void deleteProtocolVersion() { this->protocolVersion_ = nullptr;};
        inline string getProtocolVersion() const { DARABONBA_PTR_GET_DEFAULT(protocolVersion_, "") };
        inline ClientInfo& setProtocolVersion(string protocolVersion) { DARABONBA_PTR_SET_VALUE(protocolVersion_, protocolVersion) };


        // signing Field Functions 
        bool hasSigning() const { return this->signing_ != nullptr;};
        void deleteSigning() { this->signing_ = nullptr;};
        inline string getSigning() const { DARABONBA_PTR_GET_DEFAULT(signing_, "") };
        inline ClientInfo& setSigning(string signing) { DARABONBA_PTR_SET_VALUE(signing_, signing) };


        // username Field Functions 
        bool hasUsername() const { return this->username_ != nullptr;};
        void deleteUsername() { this->username_ = nullptr;};
        inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
        inline ClientInfo& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


      protected:
        shared_ptr<string> clientIpAddr_ {};
        shared_ptr<string> group_ {};
        shared_ptr<string> protocolVersion_ {};
        shared_ptr<string> signing_ {};
        shared_ptr<string> username_ {};
      };

      virtual bool empty() const override { return this->clientInfo_ == nullptr; };
      // clientInfo Field Functions 
      bool hasClientInfo() const { return this->clientInfo_ != nullptr;};
      void deleteClientInfo() { this->clientInfo_ = nullptr;};
      inline const vector<ClientInfoList::ClientInfo> & getClientInfo() const { DARABONBA_PTR_GET_CONST(clientInfo_, vector<ClientInfoList::ClientInfo>) };
      inline vector<ClientInfoList::ClientInfo> getClientInfo() { DARABONBA_PTR_GET(clientInfo_, vector<ClientInfoList::ClientInfo>) };
      inline ClientInfoList& setClientInfo(const vector<ClientInfoList::ClientInfo> & clientInfo) { DARABONBA_PTR_SET_VALUE(clientInfo_, clientInfo) };
      inline ClientInfoList& setClientInfo(vector<ClientInfoList::ClientInfo> && clientInfo) { DARABONBA_PTR_SET_RVALUE(clientInfo_, clientInfo) };


    protected:
      shared_ptr<vector<ClientInfoList::ClientInfo>> clientInfo_ {};
    };

    virtual bool empty() const override { return this->clientInfoList_ == nullptr
        && this->code_ == nullptr && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // clientInfoList Field Functions 
    bool hasClientInfoList() const { return this->clientInfoList_ != nullptr;};
    void deleteClientInfoList() { this->clientInfoList_ = nullptr;};
    inline const DescribeGatewaySMBClientsResponseBody::ClientInfoList & getClientInfoList() const { DARABONBA_PTR_GET_CONST(clientInfoList_, DescribeGatewaySMBClientsResponseBody::ClientInfoList) };
    inline DescribeGatewaySMBClientsResponseBody::ClientInfoList getClientInfoList() { DARABONBA_PTR_GET(clientInfoList_, DescribeGatewaySMBClientsResponseBody::ClientInfoList) };
    inline DescribeGatewaySMBClientsResponseBody& setClientInfoList(const DescribeGatewaySMBClientsResponseBody::ClientInfoList & clientInfoList) { DARABONBA_PTR_SET_VALUE(clientInfoList_, clientInfoList) };
    inline DescribeGatewaySMBClientsResponseBody& setClientInfoList(DescribeGatewaySMBClientsResponseBody::ClientInfoList && clientInfoList) { DARABONBA_PTR_SET_RVALUE(clientInfoList_, clientInfoList) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeGatewaySMBClientsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeGatewaySMBClientsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeGatewaySMBClientsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeGatewaySMBClientsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeGatewaySMBClientsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeGatewaySMBClientsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeGatewaySMBClientsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    shared_ptr<DescribeGatewaySMBClientsResponseBody::ClientInfoList> clientInfoList_ {};
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The request result description.
    shared_ptr<string> message_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // 
    // - true: Successful.
    // 
    // - false: Failed.
    shared_ptr<bool> success_ {};
    // The total number of SMB clients.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
