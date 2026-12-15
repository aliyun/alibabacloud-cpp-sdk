// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMEMORYSTORESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMEMORYSTORESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class ListMemoryStoresResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMemoryStoresResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(customerManagedEncryptionAvailable, customerManagedEncryptionAvailable_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListMemoryStoresResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(customerManagedEncryptionAvailable, customerManagedEncryptionAvailable_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListMemoryStoresResponseBody() = default ;
    ListMemoryStoresResponseBody(const ListMemoryStoresResponseBody &) = default ;
    ListMemoryStoresResponseBody(ListMemoryStoresResponseBody &&) = default ;
    ListMemoryStoresResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMemoryStoresResponseBody() = default ;
    ListMemoryStoresResponseBody& operator=(const ListMemoryStoresResponseBody &) = default ;
    ListMemoryStoresResponseBody& operator=(ListMemoryStoresResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(encryption, encryption_);
        DARABONBA_PTR_TO_JSON(extractInstructions, extractInstructions_);
        DARABONBA_PTR_TO_JSON(memoryStoreId, memoryStoreId_);
        DARABONBA_PTR_TO_JSON(memoryStoreName, memoryStoreName_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(encryption, encryption_);
        DARABONBA_PTR_FROM_JSON(extractInstructions, extractInstructions_);
        DARABONBA_PTR_FROM_JSON(memoryStoreId, memoryStoreId_);
        DARABONBA_PTR_FROM_JSON(memoryStoreName, memoryStoreName_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Encryption : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Encryption& obj) { 
          DARABONBA_PTR_TO_JSON(coverageVersion, coverageVersion_);
          DARABONBA_PTR_TO_JSON(keyStatus, keyStatus_);
          DARABONBA_PTR_TO_JSON(maskedKeyId, maskedKeyId_);
          DARABONBA_PTR_TO_JSON(mode, mode_);
          DARABONBA_PTR_TO_JSON(scope, scope_);
        };
        friend void from_json(const Darabonba::Json& j, Encryption& obj) { 
          DARABONBA_PTR_FROM_JSON(coverageVersion, coverageVersion_);
          DARABONBA_PTR_FROM_JSON(keyStatus, keyStatus_);
          DARABONBA_PTR_FROM_JSON(maskedKeyId, maskedKeyId_);
          DARABONBA_PTR_FROM_JSON(mode, mode_);
          DARABONBA_PTR_FROM_JSON(scope, scope_);
        };
        Encryption() = default ;
        Encryption(const Encryption &) = default ;
        Encryption(Encryption &&) = default ;
        Encryption(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Encryption() = default ;
        Encryption& operator=(const Encryption &) = default ;
        Encryption& operator=(Encryption &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->coverageVersion_ == nullptr
        && this->keyStatus_ == nullptr && this->maskedKeyId_ == nullptr && this->mode_ == nullptr && this->scope_ == nullptr; };
        // coverageVersion Field Functions 
        bool hasCoverageVersion() const { return this->coverageVersion_ != nullptr;};
        void deleteCoverageVersion() { this->coverageVersion_ = nullptr;};
        inline string getCoverageVersion() const { DARABONBA_PTR_GET_DEFAULT(coverageVersion_, "") };
        inline Encryption& setCoverageVersion(string coverageVersion) { DARABONBA_PTR_SET_VALUE(coverageVersion_, coverageVersion) };


        // keyStatus Field Functions 
        bool hasKeyStatus() const { return this->keyStatus_ != nullptr;};
        void deleteKeyStatus() { this->keyStatus_ = nullptr;};
        inline string getKeyStatus() const { DARABONBA_PTR_GET_DEFAULT(keyStatus_, "") };
        inline Encryption& setKeyStatus(string keyStatus) { DARABONBA_PTR_SET_VALUE(keyStatus_, keyStatus) };


        // maskedKeyId Field Functions 
        bool hasMaskedKeyId() const { return this->maskedKeyId_ != nullptr;};
        void deleteMaskedKeyId() { this->maskedKeyId_ = nullptr;};
        inline string getMaskedKeyId() const { DARABONBA_PTR_GET_DEFAULT(maskedKeyId_, "") };
        inline Encryption& setMaskedKeyId(string maskedKeyId) { DARABONBA_PTR_SET_VALUE(maskedKeyId_, maskedKeyId) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline Encryption& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // scope Field Functions 
        bool hasScope() const { return this->scope_ != nullptr;};
        void deleteScope() { this->scope_ = nullptr;};
        inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
        inline Encryption& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


      protected:
        // The version of the verified coverage list.
        shared_ptr<string> coverageVersion_ {};
        // The authorization and availability status of the customer key. Refer to the details for the real-time status.
        shared_ptr<string> keyStatus_ {};
        // The masked identifier of the customer-managed key.
        shared_ptr<string> maskedKeyId_ {};
        // The encryption mode. Valid values: NONE (resource-level KMS encryption is disabled), PLATFORM_MANAGED (platform-managed), and CUSTOMER_MANAGED (customer-managed).
        shared_ptr<string> mode_ {};
        // The verified coverage. This field is omitted in NONE mode. Valid values: OTS_BASE_TABLES (independent base tables are verified) and UNVERIFIED (coverage is pending verification).
        shared_ptr<string> scope_ {};
      };

      virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->description_ == nullptr && this->encryption_ == nullptr && this->extractInstructions_ == nullptr && this->memoryStoreId_ == nullptr && this->memoryStoreName_ == nullptr
        && this->status_ == nullptr && this->updatedAt_ == nullptr && this->workspaceId_ == nullptr; };
      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Items& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // encryption Field Functions 
      bool hasEncryption() const { return this->encryption_ != nullptr;};
      void deleteEncryption() { this->encryption_ = nullptr;};
      inline const Items::Encryption & getEncryption() const { DARABONBA_PTR_GET_CONST(encryption_, Items::Encryption) };
      inline Items::Encryption getEncryption() { DARABONBA_PTR_GET(encryption_, Items::Encryption) };
      inline Items& setEncryption(const Items::Encryption & encryption) { DARABONBA_PTR_SET_VALUE(encryption_, encryption) };
      inline Items& setEncryption(Items::Encryption && encryption) { DARABONBA_PTR_SET_RVALUE(encryption_, encryption) };


      // extractInstructions Field Functions 
      bool hasExtractInstructions() const { return this->extractInstructions_ != nullptr;};
      void deleteExtractInstructions() { this->extractInstructions_ = nullptr;};
      inline string getExtractInstructions() const { DARABONBA_PTR_GET_DEFAULT(extractInstructions_, "") };
      inline Items& setExtractInstructions(string extractInstructions) { DARABONBA_PTR_SET_VALUE(extractInstructions_, extractInstructions) };


      // memoryStoreId Field Functions 
      bool hasMemoryStoreId() const { return this->memoryStoreId_ != nullptr;};
      void deleteMemoryStoreId() { this->memoryStoreId_ = nullptr;};
      inline string getMemoryStoreId() const { DARABONBA_PTR_GET_DEFAULT(memoryStoreId_, "") };
      inline Items& setMemoryStoreId(string memoryStoreId) { DARABONBA_PTR_SET_VALUE(memoryStoreId_, memoryStoreId) };


      // memoryStoreName Field Functions 
      bool hasMemoryStoreName() const { return this->memoryStoreName_ != nullptr;};
      void deleteMemoryStoreName() { this->memoryStoreName_ = nullptr;};
      inline string getMemoryStoreName() const { DARABONBA_PTR_GET_DEFAULT(memoryStoreName_, "") };
      inline Items& setMemoryStoreName(string memoryStoreName) { DARABONBA_PTR_SET_VALUE(memoryStoreName_, memoryStoreName) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Items& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Items& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Items& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The creation time. The time is in RFC 3339 format. The Z at the end of the example indicates the UTC time zone.
      shared_ptr<string> createdAt_ {};
      // The description of the MemoryStore.
      shared_ptr<string> description_ {};
      // The encryption mode and verified coverage of the current memory store.
      shared_ptr<Items::Encryption> encryption_ {};
      // The custom extraction instructions.
      shared_ptr<string> extractInstructions_ {};
      // The MemoryStore ID.
      shared_ptr<string> memoryStoreId_ {};
      // The name of the MemoryStore. It cannot be modified after creation.
      shared_ptr<string> memoryStoreName_ {};
      // The lifecycle status of the MemoryStore.
      shared_ptr<string> status_ {};
      // The last update time. The time is in RFC 3339 format. The Z at the end of the example indicates the UTC time zone.
      shared_ptr<string> updatedAt_ {};
      // The AgentCore workspace ID.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->customerManagedEncryptionAvailable_ == nullptr && this->httpStatusCode_ == nullptr && this->items_ == nullptr && this->maxResults_ == nullptr && this->message_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListMemoryStoresResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // customerManagedEncryptionAvailable Field Functions 
    bool hasCustomerManagedEncryptionAvailable() const { return this->customerManagedEncryptionAvailable_ != nullptr;};
    void deleteCustomerManagedEncryptionAvailable() { this->customerManagedEncryptionAvailable_ = nullptr;};
    inline bool getCustomerManagedEncryptionAvailable() const { DARABONBA_PTR_GET_DEFAULT(customerManagedEncryptionAvailable_, false) };
    inline ListMemoryStoresResponseBody& setCustomerManagedEncryptionAvailable(bool customerManagedEncryptionAvailable) { DARABONBA_PTR_SET_VALUE(customerManagedEncryptionAvailable_, customerManagedEncryptionAvailable) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListMemoryStoresResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListMemoryStoresResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListMemoryStoresResponseBody::Items>) };
    inline vector<ListMemoryStoresResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListMemoryStoresResponseBody::Items>) };
    inline ListMemoryStoresResponseBody& setItems(const vector<ListMemoryStoresResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListMemoryStoresResponseBody& setItems(vector<ListMemoryStoresResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListMemoryStoresResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListMemoryStoresResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListMemoryStoresResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMemoryStoresResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListMemoryStoresResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListMemoryStoresResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The business status code.
    shared_ptr<string> code_ {};
    // Indicates whether the current workspace allows the creation of Memory V2 instances that use customer-managed keys.
    shared_ptr<bool> customerManagedEncryptionAvailable_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The list of MemoryStores.
    shared_ptr<vector<ListMemoryStoresResponseBody::Items>> items_ {};
    // The maximum number of records per page.
    shared_ptr<int32_t> maxResults_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The pagination token for the next page.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of records.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
