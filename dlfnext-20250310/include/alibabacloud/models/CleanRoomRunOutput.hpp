// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMRUNOUTPUT_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMRUNOUTPUT_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/CleanRoomOutputDelivery.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomRunOutput : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomRunOutput& obj) { 
      DARABONBA_PTR_TO_JSON(delivery, delivery_);
      DARABONBA_PTR_TO_JSON(publishedAt, publishedAt_);
      DARABONBA_PTR_TO_JSON(recordCount, recordCount_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(tableName, tableName_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomRunOutput& obj) { 
      DARABONBA_PTR_FROM_JSON(delivery, delivery_);
      DARABONBA_PTR_FROM_JSON(publishedAt, publishedAt_);
      DARABONBA_PTR_FROM_JSON(recordCount, recordCount_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(tableName, tableName_);
    };
    CleanRoomRunOutput() = default ;
    CleanRoomRunOutput(const CleanRoomRunOutput &) = default ;
    CleanRoomRunOutput(CleanRoomRunOutput &&) = default ;
    CleanRoomRunOutput(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomRunOutput() = default ;
    CleanRoomRunOutput& operator=(const CleanRoomRunOutput &) = default ;
    CleanRoomRunOutput& operator=(CleanRoomRunOutput &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->delivery_ == nullptr
        && this->publishedAt_ == nullptr && this->recordCount_ == nullptr && this->status_ == nullptr && this->tableName_ == nullptr; };
    // delivery Field Functions 
    bool hasDelivery() const { return this->delivery_ != nullptr;};
    void deleteDelivery() { this->delivery_ = nullptr;};
    inline const CleanRoomOutputDelivery & getDelivery() const { DARABONBA_PTR_GET_CONST(delivery_, CleanRoomOutputDelivery) };
    inline CleanRoomOutputDelivery getDelivery() { DARABONBA_PTR_GET(delivery_, CleanRoomOutputDelivery) };
    inline CleanRoomRunOutput& setDelivery(const CleanRoomOutputDelivery & delivery) { DARABONBA_PTR_SET_VALUE(delivery_, delivery) };
    inline CleanRoomRunOutput& setDelivery(CleanRoomOutputDelivery && delivery) { DARABONBA_PTR_SET_RVALUE(delivery_, delivery) };


    // publishedAt Field Functions 
    bool hasPublishedAt() const { return this->publishedAt_ != nullptr;};
    void deletePublishedAt() { this->publishedAt_ = nullptr;};
    inline int64_t getPublishedAt() const { DARABONBA_PTR_GET_DEFAULT(publishedAt_, 0L) };
    inline CleanRoomRunOutput& setPublishedAt(int64_t publishedAt) { DARABONBA_PTR_SET_VALUE(publishedAt_, publishedAt) };


    // recordCount Field Functions 
    bool hasRecordCount() const { return this->recordCount_ != nullptr;};
    void deleteRecordCount() { this->recordCount_ = nullptr;};
    inline int64_t getRecordCount() const { DARABONBA_PTR_GET_DEFAULT(recordCount_, 0L) };
    inline CleanRoomRunOutput& setRecordCount(int64_t recordCount) { DARABONBA_PTR_SET_VALUE(recordCount_, recordCount) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CleanRoomRunOutput& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tableName Field Functions 
    bool hasTableName() const { return this->tableName_ != nullptr;};
    void deleteTableName() { this->tableName_ = nullptr;};
    inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
    inline CleanRoomRunOutput& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


  protected:
    // 结果表在创建者目标 Paimon 库中的物理定位信息，仅在 status 为 PUBLISHED 且调用方为 Clean Room 创建者时返回。
    shared_ptr<CleanRoomOutputDelivery> delivery_ {};
    // 输出表发布时间，Unix 毫秒时间戳，未发布时为空。
    shared_ptr<int64_t> publishedAt_ {};
    // 实际写入并校验通过的输出结果总行数。
    shared_ptr<int64_t> recordCount_ {};
    // 输出表发布状态，取值：PUBLISHED（校验通过并已发布）、REJECTED（未通过行数等校验被拒绝）。
    shared_ptr<string> status_ {};
    // 分析定义中声明的逻辑输出表名。
    shared_ptr<string> tableName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
