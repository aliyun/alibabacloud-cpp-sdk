// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEEXPRESSSYNCSHARESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEEXPRESSSYNCSHARESRESPONSEBODY_HPP_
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
  class DescribeExpressSyncSharesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeExpressSyncSharesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Shares, shares_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeExpressSyncSharesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Shares, shares_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeExpressSyncSharesResponseBody() = default ;
    DescribeExpressSyncSharesResponseBody(const DescribeExpressSyncSharesResponseBody &) = default ;
    DescribeExpressSyncSharesResponseBody(DescribeExpressSyncSharesResponseBody &&) = default ;
    DescribeExpressSyncSharesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeExpressSyncSharesResponseBody() = default ;
    DescribeExpressSyncSharesResponseBody& operator=(const DescribeExpressSyncSharesResponseBody &) = default ;
    DescribeExpressSyncSharesResponseBody& operator=(DescribeExpressSyncSharesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Shares : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Shares& obj) { 
        DARABONBA_PTR_TO_JSON(Share, share_);
      };
      friend void from_json(const Darabonba::Json& j, Shares& obj) { 
        DARABONBA_PTR_FROM_JSON(Share, share_);
      };
      Shares() = default ;
      Shares(const Shares &) = default ;
      Shares(Shares &&) = default ;
      Shares(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Shares() = default ;
      Shares& operator=(const Shares &) = default ;
      Shares& operator=(Shares &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Share : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Share& obj) { 
          DARABONBA_PTR_TO_JSON(ExpressSyncId, expressSyncId_);
          DARABONBA_PTR_TO_JSON(ExpressSyncState, expressSyncState_);
          DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
          DARABONBA_PTR_TO_JSON(GatewayName, gatewayName_);
          DARABONBA_PTR_TO_JSON(GatewayRegion, gatewayRegion_);
          DARABONBA_PTR_TO_JSON(MnsQueue, mnsQueue_);
          DARABONBA_PTR_TO_JSON(ShareName, shareName_);
          DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
          DARABONBA_PTR_TO_JSON(SyncProgress, syncProgress_);
        };
        friend void from_json(const Darabonba::Json& j, Share& obj) { 
          DARABONBA_PTR_FROM_JSON(ExpressSyncId, expressSyncId_);
          DARABONBA_PTR_FROM_JSON(ExpressSyncState, expressSyncState_);
          DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
          DARABONBA_PTR_FROM_JSON(GatewayName, gatewayName_);
          DARABONBA_PTR_FROM_JSON(GatewayRegion, gatewayRegion_);
          DARABONBA_PTR_FROM_JSON(MnsQueue, mnsQueue_);
          DARABONBA_PTR_FROM_JSON(ShareName, shareName_);
          DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
          DARABONBA_PTR_FROM_JSON(SyncProgress, syncProgress_);
        };
        Share() = default ;
        Share(const Share &) = default ;
        Share(Share &&) = default ;
        Share(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Share() = default ;
        Share& operator=(const Share &) = default ;
        Share& operator=(Share &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->expressSyncId_ == nullptr
        && this->expressSyncState_ == nullptr && this->gatewayId_ == nullptr && this->gatewayName_ == nullptr && this->gatewayRegion_ == nullptr && this->mnsQueue_ == nullptr
        && this->shareName_ == nullptr && this->storageBundleId_ == nullptr && this->syncProgress_ == nullptr; };
        // expressSyncId Field Functions 
        bool hasExpressSyncId() const { return this->expressSyncId_ != nullptr;};
        void deleteExpressSyncId() { this->expressSyncId_ = nullptr;};
        inline string getExpressSyncId() const { DARABONBA_PTR_GET_DEFAULT(expressSyncId_, "") };
        inline Share& setExpressSyncId(string expressSyncId) { DARABONBA_PTR_SET_VALUE(expressSyncId_, expressSyncId) };


        // expressSyncState Field Functions 
        bool hasExpressSyncState() const { return this->expressSyncState_ != nullptr;};
        void deleteExpressSyncState() { this->expressSyncState_ = nullptr;};
        inline string getExpressSyncState() const { DARABONBA_PTR_GET_DEFAULT(expressSyncState_, "") };
        inline Share& setExpressSyncState(string expressSyncState) { DARABONBA_PTR_SET_VALUE(expressSyncState_, expressSyncState) };


        // gatewayId Field Functions 
        bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
        void deleteGatewayId() { this->gatewayId_ = nullptr;};
        inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
        inline Share& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


        // gatewayName Field Functions 
        bool hasGatewayName() const { return this->gatewayName_ != nullptr;};
        void deleteGatewayName() { this->gatewayName_ = nullptr;};
        inline string getGatewayName() const { DARABONBA_PTR_GET_DEFAULT(gatewayName_, "") };
        inline Share& setGatewayName(string gatewayName) { DARABONBA_PTR_SET_VALUE(gatewayName_, gatewayName) };


        // gatewayRegion Field Functions 
        bool hasGatewayRegion() const { return this->gatewayRegion_ != nullptr;};
        void deleteGatewayRegion() { this->gatewayRegion_ = nullptr;};
        inline string getGatewayRegion() const { DARABONBA_PTR_GET_DEFAULT(gatewayRegion_, "") };
        inline Share& setGatewayRegion(string gatewayRegion) { DARABONBA_PTR_SET_VALUE(gatewayRegion_, gatewayRegion) };


        // mnsQueue Field Functions 
        bool hasMnsQueue() const { return this->mnsQueue_ != nullptr;};
        void deleteMnsQueue() { this->mnsQueue_ = nullptr;};
        inline string getMnsQueue() const { DARABONBA_PTR_GET_DEFAULT(mnsQueue_, "") };
        inline Share& setMnsQueue(string mnsQueue) { DARABONBA_PTR_SET_VALUE(mnsQueue_, mnsQueue) };


        // shareName Field Functions 
        bool hasShareName() const { return this->shareName_ != nullptr;};
        void deleteShareName() { this->shareName_ = nullptr;};
        inline string getShareName() const { DARABONBA_PTR_GET_DEFAULT(shareName_, "") };
        inline Share& setShareName(string shareName) { DARABONBA_PTR_SET_VALUE(shareName_, shareName) };


        // storageBundleId Field Functions 
        bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
        void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
        inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
        inline Share& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


        // syncProgress Field Functions 
        bool hasSyncProgress() const { return this->syncProgress_ != nullptr;};
        void deleteSyncProgress() { this->syncProgress_ = nullptr;};
        inline int32_t getSyncProgress() const { DARABONBA_PTR_GET_DEFAULT(syncProgress_, 0) };
        inline Share& setSyncProgress(int32_t syncProgress) { DARABONBA_PTR_SET_VALUE(syncProgress_, syncProgress) };


      protected:
        shared_ptr<string> expressSyncId_ {};
        shared_ptr<string> expressSyncState_ {};
        shared_ptr<string> gatewayId_ {};
        shared_ptr<string> gatewayName_ {};
        shared_ptr<string> gatewayRegion_ {};
        shared_ptr<string> mnsQueue_ {};
        shared_ptr<string> shareName_ {};
        shared_ptr<string> storageBundleId_ {};
        shared_ptr<int32_t> syncProgress_ {};
      };

      virtual bool empty() const override { return this->share_ == nullptr; };
      // share Field Functions 
      bool hasShare() const { return this->share_ != nullptr;};
      void deleteShare() { this->share_ = nullptr;};
      inline const vector<Shares::Share> & getShare() const { DARABONBA_PTR_GET_CONST(share_, vector<Shares::Share>) };
      inline vector<Shares::Share> getShare() { DARABONBA_PTR_GET(share_, vector<Shares::Share>) };
      inline Shares& setShare(const vector<Shares::Share> & share) { DARABONBA_PTR_SET_VALUE(share_, share) };
      inline Shares& setShare(vector<Shares::Share> && share) { DARABONBA_PTR_SET_RVALUE(share_, share) };


    protected:
      shared_ptr<vector<Shares::Share>> share_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->shares_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeExpressSyncSharesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeExpressSyncSharesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeExpressSyncSharesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // shares Field Functions 
    bool hasShares() const { return this->shares_ != nullptr;};
    void deleteShares() { this->shares_ = nullptr;};
    inline const DescribeExpressSyncSharesResponseBody::Shares & getShares() const { DARABONBA_PTR_GET_CONST(shares_, DescribeExpressSyncSharesResponseBody::Shares) };
    inline DescribeExpressSyncSharesResponseBody::Shares getShares() { DARABONBA_PTR_GET(shares_, DescribeExpressSyncSharesResponseBody::Shares) };
    inline DescribeExpressSyncSharesResponseBody& setShares(const DescribeExpressSyncSharesResponseBody::Shares & shares) { DARABONBA_PTR_SET_VALUE(shares_, shares) };
    inline DescribeExpressSyncSharesResponseBody& setShares(DescribeExpressSyncSharesResponseBody::Shares && shares) { DARABONBA_PTR_SET_RVALUE(shares_, shares) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeExpressSyncSharesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code. A status code of 200 indicates that the request was successful.
    shared_ptr<string> code_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    shared_ptr<DescribeExpressSyncSharesResponseBody::Shares> shares_ {};
    // Indicates whether the request was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
