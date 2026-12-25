// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECUTEDATACORRECTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXECUTEDATACORRECTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class ExecuteDataCorrectShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecuteDataCorrectShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ActionDetail, actionDetailShrink_);
      DARABONBA_PTR_TO_JSON(OrderId, orderId_);
      DARABONBA_PTR_TO_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, ExecuteDataCorrectShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ActionDetail, actionDetailShrink_);
      DARABONBA_PTR_FROM_JSON(OrderId, orderId_);
      DARABONBA_PTR_FROM_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    ExecuteDataCorrectShrinkRequest() = default ;
    ExecuteDataCorrectShrinkRequest(const ExecuteDataCorrectShrinkRequest &) = default ;
    ExecuteDataCorrectShrinkRequest(ExecuteDataCorrectShrinkRequest &&) = default ;
    ExecuteDataCorrectShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecuteDataCorrectShrinkRequest() = default ;
    ExecuteDataCorrectShrinkRequest& operator=(const ExecuteDataCorrectShrinkRequest &) = default ;
    ExecuteDataCorrectShrinkRequest& operator=(ExecuteDataCorrectShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->actionDetailShrink_ == nullptr
        && this->orderId_ == nullptr && this->realLoginUserUid_ == nullptr && this->tid_ == nullptr; };
    // actionDetailShrink Field Functions 
    bool hasActionDetailShrink() const { return this->actionDetailShrink_ != nullptr;};
    void deleteActionDetailShrink() { this->actionDetailShrink_ = nullptr;};
    inline string getActionDetailShrink() const { DARABONBA_PTR_GET_DEFAULT(actionDetailShrink_, "") };
    inline ExecuteDataCorrectShrinkRequest& setActionDetailShrink(string actionDetailShrink) { DARABONBA_PTR_SET_VALUE(actionDetailShrink_, actionDetailShrink) };


    // orderId Field Functions 
    bool hasOrderId() const { return this->orderId_ != nullptr;};
    void deleteOrderId() { this->orderId_ = nullptr;};
    inline int64_t getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, 0L) };
    inline ExecuteDataCorrectShrinkRequest& setOrderId(int64_t orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


    // realLoginUserUid Field Functions 
    bool hasRealLoginUserUid() const { return this->realLoginUserUid_ != nullptr;};
    void deleteRealLoginUserUid() { this->realLoginUserUid_ = nullptr;};
    inline string getRealLoginUserUid() const { DARABONBA_PTR_GET_DEFAULT(realLoginUserUid_, "") };
    inline ExecuteDataCorrectShrinkRequest& setRealLoginUserUid(string realLoginUserUid) { DARABONBA_PTR_SET_VALUE(realLoginUserUid_, realLoginUserUid) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline string getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, "") };
    inline ExecuteDataCorrectShrinkRequest& setTid(string tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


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
    shared_ptr<string> actionDetailShrink_ {};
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
