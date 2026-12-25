// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECUTEDATACORRECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXECUTEDATACORRECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class ExecuteDataCorrectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecuteDataCorrectRequest& obj) { 
      DARABONBA_ANY_TO_JSON(ActionDetail, actionDetail_);
      DARABONBA_PTR_TO_JSON(OrderId, orderId_);
      DARABONBA_PTR_TO_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, ExecuteDataCorrectRequest& obj) { 
      DARABONBA_ANY_FROM_JSON(ActionDetail, actionDetail_);
      DARABONBA_PTR_FROM_JSON(OrderId, orderId_);
      DARABONBA_PTR_FROM_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    ExecuteDataCorrectRequest() = default ;
    ExecuteDataCorrectRequest(const ExecuteDataCorrectRequest &) = default ;
    ExecuteDataCorrectRequest(ExecuteDataCorrectRequest &&) = default ;
    ExecuteDataCorrectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecuteDataCorrectRequest() = default ;
    ExecuteDataCorrectRequest& operator=(const ExecuteDataCorrectRequest &) = default ;
    ExecuteDataCorrectRequest& operator=(ExecuteDataCorrectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->actionDetail_ == nullptr
        && this->orderId_ == nullptr && this->realLoginUserUid_ == nullptr && this->tid_ == nullptr; };
    // actionDetail Field Functions 
    bool hasActionDetail() const { return this->actionDetail_ != nullptr;};
    void deleteActionDetail() { this->actionDetail_ = nullptr;};
    inline     const Darabonba::Json & getActionDetail() const { DARABONBA_GET(actionDetail_) };
    Darabonba::Json & getActionDetail() { DARABONBA_GET(actionDetail_) };
    inline ExecuteDataCorrectRequest& setActionDetail(const Darabonba::Json & actionDetail) { DARABONBA_SET_VALUE(actionDetail_, actionDetail) };
    inline ExecuteDataCorrectRequest& setActionDetail(Darabonba::Json && actionDetail) { DARABONBA_SET_RVALUE(actionDetail_, actionDetail) };


    // orderId Field Functions 
    bool hasOrderId() const { return this->orderId_ != nullptr;};
    void deleteOrderId() { this->orderId_ = nullptr;};
    inline int64_t getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, 0L) };
    inline ExecuteDataCorrectRequest& setOrderId(int64_t orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


    // realLoginUserUid Field Functions 
    bool hasRealLoginUserUid() const { return this->realLoginUserUid_ != nullptr;};
    void deleteRealLoginUserUid() { this->realLoginUserUid_ = nullptr;};
    inline string getRealLoginUserUid() const { DARABONBA_PTR_GET_DEFAULT(realLoginUserUid_, "") };
    inline ExecuteDataCorrectRequest& setRealLoginUserUid(string realLoginUserUid) { DARABONBA_PTR_SET_VALUE(realLoginUserUid_, realLoginUserUid) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline string getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, "") };
    inline ExecuteDataCorrectRequest& setTid(string tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // Parameters for executing the data change:
    // 
    // ```
    // json
    // "actionDetail" : {
    //     "grayType": "FIRST", // Grayscale type. Valid values: "NONE", "FIRST", and "EACH". NONE means no grayscale. FIRST means pause after the first SQL statement runs successfully. EACH means pause after each SQL statement runs successfully.
    //     "startTime" :"2021-07-01 00:00:00", // Start time for scheduled execution. Omit this parameter if you run immediately.
    //     "endTime" : "2021-07-01 01:00:00", // End time for scheduled execution. Omit this parameter if you run immediately.
    //     "transaction" : false,  // Run in transaction mode.
    //     "backupData" : true, // Back up data.
    //     "readOnlyCheckEnable": true // Enable primary/secondary check. Set to true to enable or false to disable.
    //   }
    // ```
    Darabonba::Json actionDetail_ {};
    // Ticket ID. Call [ListOrders](https://help.aliyun.com/document_detail/144643.html) to get this value.
    // 
    // This parameter is required.
    shared_ptr<int64_t> orderId_ {};
    // Alibaba Cloud account UID of the user who calls the API.
    shared_ptr<string> realLoginUserUid_ {};
    // Tenant ID. Call [GetUserActiveTenant](https://help.aliyun.com/document_detail/198073.html) to get this value.
    shared_ptr<string> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
