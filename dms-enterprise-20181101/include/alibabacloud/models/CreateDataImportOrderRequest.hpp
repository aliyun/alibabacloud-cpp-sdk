// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDATAIMPORTORDERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDATAIMPORTORDERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class CreateDataImportOrderRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDataImportOrderRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AttachmentKey, attachmentKey_);
      DARABONBA_PTR_TO_JSON(Comment, comment_);
      DARABONBA_PTR_TO_JSON(Param, param_);
      DARABONBA_PTR_TO_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_TO_JSON(RelatedUserList, relatedUserList_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDataImportOrderRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AttachmentKey, attachmentKey_);
      DARABONBA_PTR_FROM_JSON(Comment, comment_);
      DARABONBA_PTR_FROM_JSON(Param, param_);
      DARABONBA_PTR_FROM_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_FROM_JSON(RelatedUserList, relatedUserList_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    CreateDataImportOrderRequest() = default ;
    CreateDataImportOrderRequest(const CreateDataImportOrderRequest &) = default ;
    CreateDataImportOrderRequest(CreateDataImportOrderRequest &&) = default ;
    CreateDataImportOrderRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDataImportOrderRequest() = default ;
    CreateDataImportOrderRequest& operator=(const CreateDataImportOrderRequest &) = default ;
    CreateDataImportOrderRequest& operator=(CreateDataImportOrderRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Param : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Param& obj) { 
        DARABONBA_PTR_TO_JSON(AttachmentName, attachmentName_);
        DARABONBA_PTR_TO_JSON(Classify, classify_);
        DARABONBA_PTR_TO_JSON(CsvFirstRowIsColumnDef, csvFirstRowIsColumnDef_);
        DARABONBA_PTR_TO_JSON(DbItemList, dbItemList_);
        DARABONBA_PTR_TO_JSON(ExecMode, execMode_);
        DARABONBA_PTR_TO_JSON(FileEncoding, fileEncoding_);
        DARABONBA_PTR_TO_JSON(FileType, fileType_);
        DARABONBA_PTR_TO_JSON(IgnoreError, ignoreError_);
        DARABONBA_PTR_TO_JSON(ImportMode, importMode_);
        DARABONBA_PTR_TO_JSON(InsertType, insertType_);
        DARABONBA_PTR_TO_JSON(RollbackAttachmentName, rollbackAttachmentName_);
        DARABONBA_PTR_TO_JSON(RollbackSQL, rollbackSQL_);
        DARABONBA_PTR_TO_JSON(RollbackSqlType, rollbackSqlType_);
        DARABONBA_PTR_TO_JSON(TableName, tableName_);
      };
      friend void from_json(const Darabonba::Json& j, Param& obj) { 
        DARABONBA_PTR_FROM_JSON(AttachmentName, attachmentName_);
        DARABONBA_PTR_FROM_JSON(Classify, classify_);
        DARABONBA_PTR_FROM_JSON(CsvFirstRowIsColumnDef, csvFirstRowIsColumnDef_);
        DARABONBA_PTR_FROM_JSON(DbItemList, dbItemList_);
        DARABONBA_PTR_FROM_JSON(ExecMode, execMode_);
        DARABONBA_PTR_FROM_JSON(FileEncoding, fileEncoding_);
        DARABONBA_PTR_FROM_JSON(FileType, fileType_);
        DARABONBA_PTR_FROM_JSON(IgnoreError, ignoreError_);
        DARABONBA_PTR_FROM_JSON(ImportMode, importMode_);
        DARABONBA_PTR_FROM_JSON(InsertType, insertType_);
        DARABONBA_PTR_FROM_JSON(RollbackAttachmentName, rollbackAttachmentName_);
        DARABONBA_PTR_FROM_JSON(RollbackSQL, rollbackSQL_);
        DARABONBA_PTR_FROM_JSON(RollbackSqlType, rollbackSqlType_);
        DARABONBA_PTR_FROM_JSON(TableName, tableName_);
      };
      Param() = default ;
      Param(const Param &) = default ;
      Param(Param &&) = default ;
      Param(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Param() = default ;
      Param& operator=(const Param &) = default ;
      Param& operator=(Param &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class DbItemList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DbItemList& obj) { 
          DARABONBA_PTR_TO_JSON(DbId, dbId_);
          DARABONBA_PTR_TO_JSON(Logic, logic_);
        };
        friend void from_json(const Darabonba::Json& j, DbItemList& obj) { 
          DARABONBA_PTR_FROM_JSON(DbId, dbId_);
          DARABONBA_PTR_FROM_JSON(Logic, logic_);
        };
        DbItemList() = default ;
        DbItemList(const DbItemList &) = default ;
        DbItemList(DbItemList &&) = default ;
        DbItemList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DbItemList() = default ;
        DbItemList& operator=(const DbItemList &) = default ;
        DbItemList& operator=(DbItemList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->dbId_ == nullptr
        && this->logic_ == nullptr; };
        // dbId Field Functions 
        bool hasDbId() const { return this->dbId_ != nullptr;};
        void deleteDbId() { this->dbId_ = nullptr;};
        inline int64_t getDbId() const { DARABONBA_PTR_GET_DEFAULT(dbId_, 0L) };
        inline DbItemList& setDbId(int64_t dbId) { DARABONBA_PTR_SET_VALUE(dbId_, dbId) };


        // logic Field Functions 
        bool hasLogic() const { return this->logic_ != nullptr;};
        void deleteLogic() { this->logic_ = nullptr;};
        inline bool getLogic() const { DARABONBA_PTR_GET_DEFAULT(logic_, false) };
        inline DbItemList& setLogic(bool logic) { DARABONBA_PTR_SET_VALUE(logic_, logic) };


      protected:
        // The ID of the database. Databases are classified into physical databases and logical databases:
        // - Physical database ID: You can call the [ListDatabases](https://help.aliyun.com/document_detail/141873.html) or [SearchDatabase](https://help.aliyun.com/document_detail/141876.html) operation to obtain the value of this parameter.
        // - Logical database ID: You can call the [ListLogicDatabases](https://help.aliyun.com/document_detail/141874.html) or [SearchDatabase](https://help.aliyun.com/document_detail/141876.html) operation to obtain the value of this parameter.
        // 
        // This parameter is required.
        shared_ptr<int64_t> dbId_ {};
        // Specifies whether the database is a logical database. Valid values:
        // - **true**: The database is a logical database.
        // - **false**: The database is a physical database.
        // 
        // > If you set this parameter to **true**, the destination database must be a logical database.
        // 
        // This parameter is required.
        shared_ptr<bool> logic_ {};
      };

      virtual bool empty() const override { return this->attachmentName_ == nullptr
        && this->classify_ == nullptr && this->csvFirstRowIsColumnDef_ == nullptr && this->dbItemList_ == nullptr && this->execMode_ == nullptr && this->fileEncoding_ == nullptr
        && this->fileType_ == nullptr && this->ignoreError_ == nullptr && this->importMode_ == nullptr && this->insertType_ == nullptr && this->rollbackAttachmentName_ == nullptr
        && this->rollbackSQL_ == nullptr && this->rollbackSqlType_ == nullptr && this->tableName_ == nullptr; };
      // attachmentName Field Functions 
      bool hasAttachmentName() const { return this->attachmentName_ != nullptr;};
      void deleteAttachmentName() { this->attachmentName_ = nullptr;};
      inline string getAttachmentName() const { DARABONBA_PTR_GET_DEFAULT(attachmentName_, "") };
      inline Param& setAttachmentName(string attachmentName) { DARABONBA_PTR_SET_VALUE(attachmentName_, attachmentName) };


      // classify Field Functions 
      bool hasClassify() const { return this->classify_ != nullptr;};
      void deleteClassify() { this->classify_ = nullptr;};
      inline string getClassify() const { DARABONBA_PTR_GET_DEFAULT(classify_, "") };
      inline Param& setClassify(string classify) { DARABONBA_PTR_SET_VALUE(classify_, classify) };


      // csvFirstRowIsColumnDef Field Functions 
      bool hasCsvFirstRowIsColumnDef() const { return this->csvFirstRowIsColumnDef_ != nullptr;};
      void deleteCsvFirstRowIsColumnDef() { this->csvFirstRowIsColumnDef_ = nullptr;};
      inline bool getCsvFirstRowIsColumnDef() const { DARABONBA_PTR_GET_DEFAULT(csvFirstRowIsColumnDef_, false) };
      inline Param& setCsvFirstRowIsColumnDef(bool csvFirstRowIsColumnDef) { DARABONBA_PTR_SET_VALUE(csvFirstRowIsColumnDef_, csvFirstRowIsColumnDef) };


      // dbItemList Field Functions 
      bool hasDbItemList() const { return this->dbItemList_ != nullptr;};
      void deleteDbItemList() { this->dbItemList_ = nullptr;};
      inline const vector<Param::DbItemList> & getDbItemList() const { DARABONBA_PTR_GET_CONST(dbItemList_, vector<Param::DbItemList>) };
      inline vector<Param::DbItemList> getDbItemList() { DARABONBA_PTR_GET(dbItemList_, vector<Param::DbItemList>) };
      inline Param& setDbItemList(const vector<Param::DbItemList> & dbItemList) { DARABONBA_PTR_SET_VALUE(dbItemList_, dbItemList) };
      inline Param& setDbItemList(vector<Param::DbItemList> && dbItemList) { DARABONBA_PTR_SET_RVALUE(dbItemList_, dbItemList) };


      // execMode Field Functions 
      bool hasExecMode() const { return this->execMode_ != nullptr;};
      void deleteExecMode() { this->execMode_ = nullptr;};
      inline string getExecMode() const { DARABONBA_PTR_GET_DEFAULT(execMode_, "") };
      inline Param& setExecMode(string execMode) { DARABONBA_PTR_SET_VALUE(execMode_, execMode) };


      // fileEncoding Field Functions 
      bool hasFileEncoding() const { return this->fileEncoding_ != nullptr;};
      void deleteFileEncoding() { this->fileEncoding_ = nullptr;};
      inline string getFileEncoding() const { DARABONBA_PTR_GET_DEFAULT(fileEncoding_, "") };
      inline Param& setFileEncoding(string fileEncoding) { DARABONBA_PTR_SET_VALUE(fileEncoding_, fileEncoding) };


      // fileType Field Functions 
      bool hasFileType() const { return this->fileType_ != nullptr;};
      void deleteFileType() { this->fileType_ = nullptr;};
      inline string getFileType() const { DARABONBA_PTR_GET_DEFAULT(fileType_, "") };
      inline Param& setFileType(string fileType) { DARABONBA_PTR_SET_VALUE(fileType_, fileType) };


      // ignoreError Field Functions 
      bool hasIgnoreError() const { return this->ignoreError_ != nullptr;};
      void deleteIgnoreError() { this->ignoreError_ = nullptr;};
      inline bool getIgnoreError() const { DARABONBA_PTR_GET_DEFAULT(ignoreError_, false) };
      inline Param& setIgnoreError(bool ignoreError) { DARABONBA_PTR_SET_VALUE(ignoreError_, ignoreError) };


      // importMode Field Functions 
      bool hasImportMode() const { return this->importMode_ != nullptr;};
      void deleteImportMode() { this->importMode_ = nullptr;};
      inline string getImportMode() const { DARABONBA_PTR_GET_DEFAULT(importMode_, "") };
      inline Param& setImportMode(string importMode) { DARABONBA_PTR_SET_VALUE(importMode_, importMode) };


      // insertType Field Functions 
      bool hasInsertType() const { return this->insertType_ != nullptr;};
      void deleteInsertType() { this->insertType_ = nullptr;};
      inline string getInsertType() const { DARABONBA_PTR_GET_DEFAULT(insertType_, "") };
      inline Param& setInsertType(string insertType) { DARABONBA_PTR_SET_VALUE(insertType_, insertType) };


      // rollbackAttachmentName Field Functions 
      bool hasRollbackAttachmentName() const { return this->rollbackAttachmentName_ != nullptr;};
      void deleteRollbackAttachmentName() { this->rollbackAttachmentName_ = nullptr;};
      inline string getRollbackAttachmentName() const { DARABONBA_PTR_GET_DEFAULT(rollbackAttachmentName_, "") };
      inline Param& setRollbackAttachmentName(string rollbackAttachmentName) { DARABONBA_PTR_SET_VALUE(rollbackAttachmentName_, rollbackAttachmentName) };


      // rollbackSQL Field Functions 
      bool hasRollbackSQL() const { return this->rollbackSQL_ != nullptr;};
      void deleteRollbackSQL() { this->rollbackSQL_ = nullptr;};
      inline string getRollbackSQL() const { DARABONBA_PTR_GET_DEFAULT(rollbackSQL_, "") };
      inline Param& setRollbackSQL(string rollbackSQL) { DARABONBA_PTR_SET_VALUE(rollbackSQL_, rollbackSQL) };


      // rollbackSqlType Field Functions 
      bool hasRollbackSqlType() const { return this->rollbackSqlType_ != nullptr;};
      void deleteRollbackSqlType() { this->rollbackSqlType_ = nullptr;};
      inline string getRollbackSqlType() const { DARABONBA_PTR_GET_DEFAULT(rollbackSqlType_, "") };
      inline Param& setRollbackSqlType(string rollbackSqlType) { DARABONBA_PTR_SET_VALUE(rollbackSqlType_, rollbackSqlType) };


      // tableName Field Functions 
      bool hasTableName() const { return this->tableName_ != nullptr;};
      void deleteTableName() { this->tableName_ = nullptr;};
      inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
      inline Param& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


    protected:
      // The attachment key of the imported data. You can call the [GetUserUploadFileJob](https://help.aliyun.com/document_detail/206069.html) operation to obtain the value of this parameter.
      // 
      // This parameter is required.
      shared_ptr<string> attachmentName_ {};
      // The reason for the data import.
      shared_ptr<string> classify_ {};
      // Specifies whether the first row of the CSV file contains column names. Valid values:
      // - **true**: The first row of the CSV file contains column names.
      // - **false**: The first row of the CSV file contains data.
      // 
      // > If **FileType** is set to **CSV**, this parameter is required.
      shared_ptr<bool> csvFirstRowIsColumnDef_ {};
      // The list of databases to which data is to be imported. Currently, you can import data to only one database at a time.
      // 
      // This parameter is required.
      shared_ptr<vector<Param::DbItemList>> dbItemList_ {};
      // The execution method of the ticket. Valid values:
      // - **COMMITOR**: The submitter executes the ticket after the ticket is approved.
      // - **AUTO**: The ticket is automatically executed after it is approved.
      // - **LAST_AUDITOR**: The last approver executes the ticket after the ticket is approved.
      shared_ptr<string> execMode_ {};
      // The encoding format of the file. Valid values:
      // - **AUTO**: Automatic recognition.
      // - **UTF-8**: UTF-8 encoding.
      // - **GBK**: GBK encoding.
      // - **ISO-8859-1**: ISO-8859-1 encoding.
      shared_ptr<string> fileEncoding_ {};
      // The type of the file. Valid values:
      // - **SQL**: SQL file.
      // - **CSV**: CSV file.
      // - **EXCEL**: Excel file.
      // - **JSON**: JSON file. Only specific databases, such as MongoDB, support JSON files.
      // 
      // This parameter is required.
      shared_ptr<string> fileType_ {};
      // Specifies whether to ignore errors. Valid values:
      // - **true**: Ignores errors. If an error occurs, the failed SQL script is skipped and the execution continues.
      // - **false**: Does not ignore errors. If an error occurs, the subsequent SQL scripts are interrupted and no longer executed.
      shared_ptr<bool> ignoreError_ {};
      // The import mode. Valid values:
      // - **FAST_MODE**: Fast mode. The file is read during the execution phase, and the SQL statements are directly executed in the specified destination database. This mode has lower security than the safe mode but higher execution efficiency.
      // - **SAFE_MODE**: Safe mode. The file is parsed during the precheck phase, and the SQL or CSV data is cached in the database. During the execution phase, the data is read from the cache and executed in the specified destination database. This mode has higher security but lower execution efficiency than the fast mode.
      shared_ptr<string> importMode_ {};
      // The insert type. Valid values:
      // 
      // - **INSERT**: The database checks the primary key when data is inserted. If a duplicate primary key exists, an error is reported.
      // - **INSERT_IGNORE**: If an identical record already exists in the table, the new data is ignored.
      // - **REPLACE_INTO**: If a row of data already exists in the table based on the primary key or unique index, the existing row is deleted before the new data is inserted.
      // 
      // > If **FileType** is set to **CSV**, this parameter is required.
      shared_ptr<string> insertType_ {};
      // The attachment key of the rollback SQL statement. You can call the [GetUserUploadFileJob](https://help.aliyun.com/document_detail/206069.html) operation to obtain the value of this parameter.
      // 
      // > If **RollbackSqlType** is set to **ATTACHMENT**, this parameter is required.
      shared_ptr<string> rollbackAttachmentName_ {};
      // The rollback SQL statement.
      // > If **RollbackSqlType** is set to **TEXT**, this parameter is required.
      shared_ptr<string> rollbackSQL_ {};
      // The submission method of the rollback SQL statement. Valid values:
      // - **TEXT**: Text.
      // - **ATTACHMENT**: Attachment.
      shared_ptr<string> rollbackSqlType_ {};
      // The name of the destination table to which data in the CSV file is imported.
      // > If **FileType** is set to **CSV**, this parameter is required.
      shared_ptr<string> tableName_ {};
    };

    virtual bool empty() const override { return this->attachmentKey_ == nullptr
        && this->comment_ == nullptr && this->param_ == nullptr && this->realLoginUserUid_ == nullptr && this->relatedUserList_ == nullptr && this->tid_ == nullptr; };
    // attachmentKey Field Functions 
    bool hasAttachmentKey() const { return this->attachmentKey_ != nullptr;};
    void deleteAttachmentKey() { this->attachmentKey_ = nullptr;};
    inline string getAttachmentKey() const { DARABONBA_PTR_GET_DEFAULT(attachmentKey_, "") };
    inline CreateDataImportOrderRequest& setAttachmentKey(string attachmentKey) { DARABONBA_PTR_SET_VALUE(attachmentKey_, attachmentKey) };


    // comment Field Functions 
    bool hasComment() const { return this->comment_ != nullptr;};
    void deleteComment() { this->comment_ = nullptr;};
    inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
    inline CreateDataImportOrderRequest& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


    // param Field Functions 
    bool hasParam() const { return this->param_ != nullptr;};
    void deleteParam() { this->param_ = nullptr;};
    inline const CreateDataImportOrderRequest::Param & getParam() const { DARABONBA_PTR_GET_CONST(param_, CreateDataImportOrderRequest::Param) };
    inline CreateDataImportOrderRequest::Param getParam() { DARABONBA_PTR_GET(param_, CreateDataImportOrderRequest::Param) };
    inline CreateDataImportOrderRequest& setParam(const CreateDataImportOrderRequest::Param & param) { DARABONBA_PTR_SET_VALUE(param_, param) };
    inline CreateDataImportOrderRequest& setParam(CreateDataImportOrderRequest::Param && param) { DARABONBA_PTR_SET_RVALUE(param_, param) };


    // realLoginUserUid Field Functions 
    bool hasRealLoginUserUid() const { return this->realLoginUserUid_ != nullptr;};
    void deleteRealLoginUserUid() { this->realLoginUserUid_ = nullptr;};
    inline string getRealLoginUserUid() const { DARABONBA_PTR_GET_DEFAULT(realLoginUserUid_, "") };
    inline CreateDataImportOrderRequest& setRealLoginUserUid(string realLoginUserUid) { DARABONBA_PTR_SET_VALUE(realLoginUserUid_, realLoginUserUid) };


    // relatedUserList Field Functions 
    bool hasRelatedUserList() const { return this->relatedUserList_ != nullptr;};
    void deleteRelatedUserList() { this->relatedUserList_ = nullptr;};
    inline const vector<int64_t> & getRelatedUserList() const { DARABONBA_PTR_GET_CONST(relatedUserList_, vector<int64_t>) };
    inline vector<int64_t> getRelatedUserList() { DARABONBA_PTR_GET(relatedUserList_, vector<int64_t>) };
    inline CreateDataImportOrderRequest& setRelatedUserList(const vector<int64_t> & relatedUserList) { DARABONBA_PTR_SET_VALUE(relatedUserList_, relatedUserList) };
    inline CreateDataImportOrderRequest& setRelatedUserList(vector<int64_t> && relatedUserList) { DARABONBA_PTR_SET_RVALUE(relatedUserList_, relatedUserList) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline CreateDataImportOrderRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // The attachment key of the ticket, which is used to supplement the ticket information. You can call the [GetUserUploadFileJob](https://help.aliyun.com/document_detail/206069.html) operation to obtain the value of this parameter.
    shared_ptr<string> attachmentKey_ {};
    // The business background of the data import, which helps reduce communication costs.
    // 
    // This parameter is required.
    shared_ptr<string> comment_ {};
    // The ticket parameters.
    // 
    // This parameter is required.
    shared_ptr<CreateDataImportOrderRequest::Param> param_ {};
    // The UID of the Alibaba Cloud account that actually calls the API operation.
    shared_ptr<string> realLoginUserUid_ {};
    // The list of relevant users.
    shared_ptr<vector<int64_t>> relatedUserList_ {};
    // The tenant ID. You can call the [GetUserActiveTenant](https://help.aliyun.com/document_detail/198073.html) or [ListUserTenants](https://help.aliyun.com/document_detail/198074.html) operation to obtain the value of this parameter.
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
