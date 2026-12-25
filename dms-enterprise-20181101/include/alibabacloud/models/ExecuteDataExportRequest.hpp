// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECUTEDATAEXPORTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXECUTEDATAEXPORTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class ExecuteDataExportRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecuteDataExportRequest& obj) { 
      DARABONBA_ANY_TO_JSON(ActionDetail, actionDetail_);
      DARABONBA_PTR_TO_JSON(OrderId, orderId_);
      DARABONBA_PTR_TO_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, ExecuteDataExportRequest& obj) { 
      DARABONBA_ANY_FROM_JSON(ActionDetail, actionDetail_);
      DARABONBA_PTR_FROM_JSON(OrderId, orderId_);
      DARABONBA_PTR_FROM_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    ExecuteDataExportRequest() = default ;
    ExecuteDataExportRequest(const ExecuteDataExportRequest &) = default ;
    ExecuteDataExportRequest(ExecuteDataExportRequest &&) = default ;
    ExecuteDataExportRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecuteDataExportRequest() = default ;
    ExecuteDataExportRequest& operator=(const ExecuteDataExportRequest &) = default ;
    ExecuteDataExportRequest& operator=(ExecuteDataExportRequest &&) = default ;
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
    inline ExecuteDataExportRequest& setActionDetail(const Darabonba::Json & actionDetail) { DARABONBA_SET_VALUE(actionDetail_, actionDetail) };
    inline ExecuteDataExportRequest& setActionDetail(Darabonba::Json && actionDetail) { DARABONBA_SET_RVALUE(actionDetail_, actionDetail) };


    // orderId Field Functions 
    bool hasOrderId() const { return this->orderId_ != nullptr;};
    void deleteOrderId() { this->orderId_ = nullptr;};
    inline int64_t getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, 0L) };
    inline ExecuteDataExportRequest& setOrderId(int64_t orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


    // realLoginUserUid Field Functions 
    bool hasRealLoginUserUid() const { return this->realLoginUserUid_ != nullptr;};
    void deleteRealLoginUserUid() { this->realLoginUserUid_ = nullptr;};
    inline string getRealLoginUserUid() const { DARABONBA_PTR_GET_DEFAULT(realLoginUserUid_, "") };
    inline ExecuteDataExportRequest& setRealLoginUserUid(string realLoginUserUid) { DARABONBA_PTR_SET_VALUE(realLoginUserUid_, realLoginUserUid) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline ExecuteDataExportRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // The execution parameters:
    // 
    // ```json
    // {
    //   "mode" : "FAST",  // The data export mode. Default value: FAST. NORMAL allows interruptions.
    //   "encoding" : "UTF8",  // The encoding format.
    //   "startTime" : "2022-12-22 00:00:00",  // The start time of the export.
    //   "transaction" : false,    // Specifies whether to enable transactions.
    //   "fileType" : "SQL"    // The export format.
    // }
    // ```
    // 
    // > In addition to the values shown in the preceding example, mode, encoding, and fileType also support the following values:
    // >- mode: NORMAL.
    // >- encoding: UTF8MB4, GB2312, ISO_8859_1, GBK, LATAIN1, and CP1252.
    // >- fileType: XLSX, CSV, JSON, and TXT.
    Darabonba::Json actionDetail_ {};
    // The ticket ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> orderId_ {};
    // The Alibaba Cloud account UID of the user who actually calls the API. <props="china">For more information, see [Specify the API caller](https://help.aliyun.com/document_detail/2835451.html).
    shared_ptr<string> realLoginUserUid_ {};
    // The tenant ID.
    // > To obtain the tenant ID, move the pointer over the profile picture in the upper-right corner of the console. For more information, see [View tenant information](https://help.aliyun.com/document_detail/181330.html).
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
