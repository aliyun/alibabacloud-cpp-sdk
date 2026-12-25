// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSQLEXECAUDITLOGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSQLEXECAUDITLOGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class ListSQLExecAuditLogRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSQLExecAuditLogRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(ExecState, execState_);
      DARABONBA_PTR_TO_JSON(OpUserName, opUserName_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SearchName, searchName_);
      DARABONBA_PTR_TO_JSON(SqlType, sqlType_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, ListSQLExecAuditLogRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(ExecState, execState_);
      DARABONBA_PTR_FROM_JSON(OpUserName, opUserName_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SearchName, searchName_);
      DARABONBA_PTR_FROM_JSON(SqlType, sqlType_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    ListSQLExecAuditLogRequest() = default ;
    ListSQLExecAuditLogRequest(const ListSQLExecAuditLogRequest &) = default ;
    ListSQLExecAuditLogRequest(ListSQLExecAuditLogRequest &&) = default ;
    ListSQLExecAuditLogRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSQLExecAuditLogRequest() = default ;
    ListSQLExecAuditLogRequest& operator=(const ListSQLExecAuditLogRequest &) = default ;
    ListSQLExecAuditLogRequest& operator=(ListSQLExecAuditLogRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->execState_ == nullptr && this->opUserName_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->searchName_ == nullptr
        && this->sqlType_ == nullptr && this->startTime_ == nullptr && this->tid_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline ListSQLExecAuditLogRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // execState Field Functions 
    bool hasExecState() const { return this->execState_ != nullptr;};
    void deleteExecState() { this->execState_ = nullptr;};
    inline string getExecState() const { DARABONBA_PTR_GET_DEFAULT(execState_, "") };
    inline ListSQLExecAuditLogRequest& setExecState(string execState) { DARABONBA_PTR_SET_VALUE(execState_, execState) };


    // opUserName Field Functions 
    bool hasOpUserName() const { return this->opUserName_ != nullptr;};
    void deleteOpUserName() { this->opUserName_ = nullptr;};
    inline string getOpUserName() const { DARABONBA_PTR_GET_DEFAULT(opUserName_, "") };
    inline ListSQLExecAuditLogRequest& setOpUserName(string opUserName) { DARABONBA_PTR_SET_VALUE(opUserName_, opUserName) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListSQLExecAuditLogRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListSQLExecAuditLogRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // searchName Field Functions 
    bool hasSearchName() const { return this->searchName_ != nullptr;};
    void deleteSearchName() { this->searchName_ = nullptr;};
    inline string getSearchName() const { DARABONBA_PTR_GET_DEFAULT(searchName_, "") };
    inline ListSQLExecAuditLogRequest& setSearchName(string searchName) { DARABONBA_PTR_SET_VALUE(searchName_, searchName) };


    // sqlType Field Functions 
    bool hasSqlType() const { return this->sqlType_ != nullptr;};
    void deleteSqlType() { this->sqlType_ = nullptr;};
    inline string getSqlType() const { DARABONBA_PTR_GET_DEFAULT(sqlType_, "") };
    inline ListSQLExecAuditLogRequest& setSqlType(string sqlType) { DARABONBA_PTR_SET_VALUE(sqlType_, sqlType) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline ListSQLExecAuditLogRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline ListSQLExecAuditLogRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // The end time of the operation.
    // > You can enter a fuzzy end time. The time format is YYYY-MM-DD hh:mm:ss. Keep the interval between the start time and the end time within one day to facilitate paginated retrieval and improve efficiency.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The execution status. Valid values:
    // - **-1**: Execution failed.
    // - **0**: Not executed.
    // - **2**: Executing.
    // - **-2**: Canceled.
    // - **1**: Execution succeeded.
    shared_ptr<string> execState_ {};
    // The nickname of the operator.
    shared_ptr<string> opUserName_ {};
    // The starting page number. Enter a valid page number. If the page number exceeds the total number of pages, the total number of records may not be 0, but the operation audit log list may be empty.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Maximum value: 100.
    shared_ptr<int32_t> pageSize_ {};
    // The search name.
    // > You can enter a database name as the search name. For instance-level SQL operations, you can enter an instance name.
    shared_ptr<string> searchName_ {};
    // The SQL type. Valid values for common SQL types:
    // - **SELECT**: Query.
    // - **INSERT**: Insert.
    // - **DELETE**: Delete.
    // - **CREATE_TABLE**: Create a table.
    // 
    // > You can view more SQL type values in **Operation Audit** > **SQL Type** at the top of the console page.
    shared_ptr<string> sqlType_ {};
    // The start time of the operation.
    // 
    // > You can enter a fuzzy start time. The time format is YYYY-MM-DD hh:mm:ss.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
    // The tenant ID. You can call the [GetUserActiveTenant](https://help.aliyun.com/document_detail/198073.html) operation to obtain the value of this parameter.
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
