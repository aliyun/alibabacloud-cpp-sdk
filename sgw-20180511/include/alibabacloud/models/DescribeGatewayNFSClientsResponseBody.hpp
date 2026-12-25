// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYNFSCLIENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYNFSCLIENTSRESPONSEBODY_HPP_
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
  class DescribeGatewayNFSClientsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayNFSClientsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ClientInfoList, clientInfoList_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(Version3Enabled, version3Enabled_);
      DARABONBA_PTR_TO_JSON(Version40Enabled, version40Enabled_);
      DARABONBA_PTR_TO_JSON(Version41Enabled, version41Enabled_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayNFSClientsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientInfoList, clientInfoList_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(Version3Enabled, version3Enabled_);
      DARABONBA_PTR_FROM_JSON(Version40Enabled, version40Enabled_);
      DARABONBA_PTR_FROM_JSON(Version41Enabled, version41Enabled_);
    };
    DescribeGatewayNFSClientsResponseBody() = default ;
    DescribeGatewayNFSClientsResponseBody(const DescribeGatewayNFSClientsResponseBody &) = default ;
    DescribeGatewayNFSClientsResponseBody(DescribeGatewayNFSClientsResponseBody &&) = default ;
    DescribeGatewayNFSClientsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayNFSClientsResponseBody() = default ;
    DescribeGatewayNFSClientsResponseBody& operator=(const DescribeGatewayNFSClientsResponseBody &) = default ;
    DescribeGatewayNFSClientsResponseBody& operator=(DescribeGatewayNFSClientsResponseBody &&) = default ;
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
          DARABONBA_PTR_TO_JSON(HasNFSv3, hasNFSv3_);
          DARABONBA_PTR_TO_JSON(HasNFSv40, hasNFSv40_);
          DARABONBA_PTR_TO_JSON(HasNFSv41, hasNFSv41_);
        };
        friend void from_json(const Darabonba::Json& j, ClientInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(ClientIpAddr, clientIpAddr_);
          DARABONBA_PTR_FROM_JSON(HasNFSv3, hasNFSv3_);
          DARABONBA_PTR_FROM_JSON(HasNFSv40, hasNFSv40_);
          DARABONBA_PTR_FROM_JSON(HasNFSv41, hasNFSv41_);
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
        && this->hasNFSv3_ == nullptr && this->hasNFSv40_ == nullptr && this->hasNFSv41_ == nullptr; };
        // clientIpAddr Field Functions 
        bool hasClientIpAddr() const { return this->clientIpAddr_ != nullptr;};
        void deleteClientIpAddr() { this->clientIpAddr_ = nullptr;};
        inline string getClientIpAddr() const { DARABONBA_PTR_GET_DEFAULT(clientIpAddr_, "") };
        inline ClientInfo& setClientIpAddr(string clientIpAddr) { DARABONBA_PTR_SET_VALUE(clientIpAddr_, clientIpAddr) };


        // hasNFSv3 Field Functions 
        bool hasHasNFSv3() const { return this->hasNFSv3_ != nullptr;};
        void deleteHasNFSv3() { this->hasNFSv3_ = nullptr;};
        inline bool getHasNFSv3() const { DARABONBA_PTR_GET_DEFAULT(hasNFSv3_, false) };
        inline ClientInfo& setHasNFSv3(bool hasNFSv3) { DARABONBA_PTR_SET_VALUE(hasNFSv3_, hasNFSv3) };


        // hasNFSv40 Field Functions 
        bool hasHasNFSv40() const { return this->hasNFSv40_ != nullptr;};
        void deleteHasNFSv40() { this->hasNFSv40_ = nullptr;};
        inline bool getHasNFSv40() const { DARABONBA_PTR_GET_DEFAULT(hasNFSv40_, false) };
        inline ClientInfo& setHasNFSv40(bool hasNFSv40) { DARABONBA_PTR_SET_VALUE(hasNFSv40_, hasNFSv40) };


        // hasNFSv41 Field Functions 
        bool hasHasNFSv41() const { return this->hasNFSv41_ != nullptr;};
        void deleteHasNFSv41() { this->hasNFSv41_ = nullptr;};
        inline bool getHasNFSv41() const { DARABONBA_PTR_GET_DEFAULT(hasNFSv41_, false) };
        inline ClientInfo& setHasNFSv41(bool hasNFSv41) { DARABONBA_PTR_SET_VALUE(hasNFSv41_, hasNFSv41) };


      protected:
        shared_ptr<string> clientIpAddr_ {};
        shared_ptr<bool> hasNFSv3_ {};
        shared_ptr<bool> hasNFSv40_ {};
        shared_ptr<bool> hasNFSv41_ {};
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
        && this->success_ == nullptr && this->totalCount_ == nullptr && this->version3Enabled_ == nullptr && this->version40Enabled_ == nullptr && this->version41Enabled_ == nullptr; };
    // clientInfoList Field Functions 
    bool hasClientInfoList() const { return this->clientInfoList_ != nullptr;};
    void deleteClientInfoList() { this->clientInfoList_ = nullptr;};
    inline const DescribeGatewayNFSClientsResponseBody::ClientInfoList & getClientInfoList() const { DARABONBA_PTR_GET_CONST(clientInfoList_, DescribeGatewayNFSClientsResponseBody::ClientInfoList) };
    inline DescribeGatewayNFSClientsResponseBody::ClientInfoList getClientInfoList() { DARABONBA_PTR_GET(clientInfoList_, DescribeGatewayNFSClientsResponseBody::ClientInfoList) };
    inline DescribeGatewayNFSClientsResponseBody& setClientInfoList(const DescribeGatewayNFSClientsResponseBody::ClientInfoList & clientInfoList) { DARABONBA_PTR_SET_VALUE(clientInfoList_, clientInfoList) };
    inline DescribeGatewayNFSClientsResponseBody& setClientInfoList(DescribeGatewayNFSClientsResponseBody::ClientInfoList && clientInfoList) { DARABONBA_PTR_SET_RVALUE(clientInfoList_, clientInfoList) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeGatewayNFSClientsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeGatewayNFSClientsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeGatewayNFSClientsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeGatewayNFSClientsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeGatewayNFSClientsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeGatewayNFSClientsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeGatewayNFSClientsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // version3Enabled Field Functions 
    bool hasVersion3Enabled() const { return this->version3Enabled_ != nullptr;};
    void deleteVersion3Enabled() { this->version3Enabled_ = nullptr;};
    inline bool getVersion3Enabled() const { DARABONBA_PTR_GET_DEFAULT(version3Enabled_, false) };
    inline DescribeGatewayNFSClientsResponseBody& setVersion3Enabled(bool version3Enabled) { DARABONBA_PTR_SET_VALUE(version3Enabled_, version3Enabled) };


    // version40Enabled Field Functions 
    bool hasVersion40Enabled() const { return this->version40Enabled_ != nullptr;};
    void deleteVersion40Enabled() { this->version40Enabled_ = nullptr;};
    inline bool getVersion40Enabled() const { DARABONBA_PTR_GET_DEFAULT(version40Enabled_, false) };
    inline DescribeGatewayNFSClientsResponseBody& setVersion40Enabled(bool version40Enabled) { DARABONBA_PTR_SET_VALUE(version40Enabled_, version40Enabled) };


    // version41Enabled Field Functions 
    bool hasVersion41Enabled() const { return this->version41Enabled_ != nullptr;};
    void deleteVersion41Enabled() { this->version41Enabled_ = nullptr;};
    inline bool getVersion41Enabled() const { DARABONBA_PTR_GET_DEFAULT(version41Enabled_, false) };
    inline DescribeGatewayNFSClientsResponseBody& setVersion41Enabled(bool version41Enabled) { DARABONBA_PTR_SET_VALUE(version41Enabled_, version41Enabled) };


  protected:
    shared_ptr<DescribeGatewayNFSClientsResponseBody::ClientInfoList> clientInfoList_ {};
    // The status code. The status code 200 indicates that the request was successful.
    shared_ptr<string> code_ {};
    // The returned message.
    shared_ptr<string> message_ {};
    // The page number of the returned page.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries returned per page.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful. Valid values:
    // 
    // - true: The request was successful.
    // - false: The request failed.
    shared_ptr<bool> success_ {};
    // The total number of clients.
    shared_ptr<int32_t> totalCount_ {};
    // Indicates whether the gateway supports NFS v3 mounts. Valid values:
    // 
    // - true: The gateway supports NFS v3 mounts.
    // - false: The gateway does not support NFS v3 mounts.
    shared_ptr<bool> version3Enabled_ {};
    // Indicates whether the gateway supports NFS v4.0 mounts. Valid values:
    // 
    // - true: The gateway supports NFS v4.0 mounts.
    // - false: The gateway does not support NFS v4.0 mounts.
    shared_ptr<bool> version40Enabled_ {};
    // Indicates whether the gateway supports NFS v4.1 mounts. Valid values:
    // 
    // - true: The gateway supports NFS v4.1 mounts.
    // - false: The gateway does not support NFS v4.1 mounts.
    shared_ptr<bool> version41Enabled_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
