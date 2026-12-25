// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMETAAGENTTRIALPURCHASESTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMETAAGENTTRIALPURCHASESTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class GetMetaAgentTrialPurchaseStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMetaAgentTrialPurchaseStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetMetaAgentTrialPurchaseStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetMetaAgentTrialPurchaseStatusResponseBody() = default ;
    GetMetaAgentTrialPurchaseStatusResponseBody(const GetMetaAgentTrialPurchaseStatusResponseBody &) = default ;
    GetMetaAgentTrialPurchaseStatusResponseBody(GetMetaAgentTrialPurchaseStatusResponseBody &&) = default ;
    GetMetaAgentTrialPurchaseStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMetaAgentTrialPurchaseStatusResponseBody() = default ;
    GetMetaAgentTrialPurchaseStatusResponseBody& operator=(const GetMetaAgentTrialPurchaseStatusResponseBody &) = default ;
    GetMetaAgentTrialPurchaseStatusResponseBody& operator=(GetMetaAgentTrialPurchaseStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(HasPurchasedTrialPackage, hasPurchasedTrialPackage_);
        DARABONBA_PTR_TO_JSON(ShouldShowInventoryReminder, shouldShowInventoryReminder_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(HasPurchasedTrialPackage, hasPurchasedTrialPackage_);
        DARABONBA_PTR_FROM_JSON(ShouldShowInventoryReminder, shouldShowInventoryReminder_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->hasPurchasedTrialPackage_ == nullptr
        && this->shouldShowInventoryReminder_ == nullptr; };
      // hasPurchasedTrialPackage Field Functions 
      bool hasHasPurchasedTrialPackage() const { return this->hasPurchasedTrialPackage_ != nullptr;};
      void deleteHasPurchasedTrialPackage() { this->hasPurchasedTrialPackage_ = nullptr;};
      inline bool getHasPurchasedTrialPackage() const { DARABONBA_PTR_GET_DEFAULT(hasPurchasedTrialPackage_, false) };
      inline Data& setHasPurchasedTrialPackage(bool hasPurchasedTrialPackage) { DARABONBA_PTR_SET_VALUE(hasPurchasedTrialPackage_, hasPurchasedTrialPackage) };


      // shouldShowInventoryReminder Field Functions 
      bool hasShouldShowInventoryReminder() const { return this->shouldShowInventoryReminder_ != nullptr;};
      void deleteShouldShowInventoryReminder() { this->shouldShowInventoryReminder_ = nullptr;};
      inline bool getShouldShowInventoryReminder() const { DARABONBA_PTR_GET_DEFAULT(shouldShowInventoryReminder_, false) };
      inline Data& setShouldShowInventoryReminder(bool shouldShowInventoryReminder) { DARABONBA_PTR_SET_VALUE(shouldShowInventoryReminder_, shouldShowInventoryReminder) };


    protected:
      // Indicates whether a trial package has been purchased, including expired and discontinued records.
      shared_ptr<bool> hasPurchasedTrialPackage_ {};
      // Indicates whether to remind associated instances to perform asset inventory. The value is true if a trial package has been purchased and the current tenant has no instances with a successful inventory.
      shared_ptr<bool> shouldShowInventoryReminder_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetMetaAgentTrialPurchaseStatusResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetMetaAgentTrialPurchaseStatusResponseBody::Data) };
    inline GetMetaAgentTrialPurchaseStatusResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetMetaAgentTrialPurchaseStatusResponseBody::Data) };
    inline GetMetaAgentTrialPurchaseStatusResponseBody& setData(const GetMetaAgentTrialPurchaseStatusResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetMetaAgentTrialPurchaseStatusResponseBody& setData(GetMetaAgentTrialPurchaseStatusResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetMetaAgentTrialPurchaseStatusResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline GetMetaAgentTrialPurchaseStatusResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMetaAgentTrialPurchaseStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetMetaAgentTrialPurchaseStatusResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The historical purchase status of the trial package for the current Alibaba Cloud account, including expired and discontinued records. This does not indicate that the current entitlements are valid.
    shared_ptr<GetMetaAgentTrialPurchaseStatusResponseBody::Data> data_ {};
    // The error code.
    shared_ptr<string> errorCode_ {};
    // The error message.
    shared_ptr<string> errorMessage_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // - **true**: The request is successful.
    // - **false**: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
