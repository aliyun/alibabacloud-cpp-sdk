// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PREVIEWTABLERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_PREVIEWTABLERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class PreviewTableResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PreviewTableResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, PreviewTableResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    PreviewTableResponseBody() = default ;
    PreviewTableResponseBody(const PreviewTableResponseBody &) = default ;
    PreviewTableResponseBody(PreviewTableResponseBody &&) = default ;
    PreviewTableResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PreviewTableResponseBody() = default ;
    PreviewTableResponseBody& operator=(const PreviewTableResponseBody &) = default ;
    PreviewTableResponseBody& operator=(PreviewTableResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(rows, rows_);
        DARABONBA_PTR_TO_JSON(tableColumnInfo, tableColumnInfo_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(rows, rows_);
        DARABONBA_PTR_FROM_JSON(tableColumnInfo, tableColumnInfo_);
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
      class TableColumnInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TableColumnInfo& obj) { 
          DARABONBA_PTR_TO_JSON(comment, comment_);
          DARABONBA_PTR_TO_JSON(label, label_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, TableColumnInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(comment, comment_);
          DARABONBA_PTR_FROM_JSON(label, label_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        TableColumnInfo() = default ;
        TableColumnInfo(const TableColumnInfo &) = default ;
        TableColumnInfo(TableColumnInfo &&) = default ;
        TableColumnInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TableColumnInfo() = default ;
        TableColumnInfo& operator=(const TableColumnInfo &) = default ;
        TableColumnInfo& operator=(TableColumnInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->comment_ == nullptr
        && this->label_ == nullptr && this->name_ == nullptr && this->type_ == nullptr; };
        // comment Field Functions 
        bool hasComment() const { return this->comment_ != nullptr;};
        void deleteComment() { this->comment_ = nullptr;};
        inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
        inline TableColumnInfo& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


        // label Field Functions 
        bool hasLabel() const { return this->label_ != nullptr;};
        void deleteLabel() { this->label_ = nullptr;};
        inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
        inline TableColumnInfo& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline TableColumnInfo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline TableColumnInfo& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The comment of the column.
        shared_ptr<string> comment_ {};
        // The data security label of the column.
        shared_ptr<string> label_ {};
        // The name of the column.
        shared_ptr<string> name_ {};
        // The data type of the column.
        shared_ptr<string> type_ {};
      };

      class Rows : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Rows& obj) { 
          DARABONBA_PTR_TO_JSON(values, values_);
        };
        friend void from_json(const Darabonba::Json& j, Rows& obj) { 
          DARABONBA_PTR_FROM_JSON(values, values_);
        };
        Rows() = default ;
        Rows(const Rows &) = default ;
        Rows(Rows &&) = default ;
        Rows(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Rows() = default ;
        Rows& operator=(const Rows &) = default ;
        Rows& operator=(Rows &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->values_ == nullptr; };
        // values Field Functions 
        bool hasValues() const { return this->values_ != nullptr;};
        void deleteValues() { this->values_ = nullptr;};
        inline const vector<string> & getValues() const { DARABONBA_PTR_GET_CONST(values_, vector<string>) };
        inline vector<string> getValues() { DARABONBA_PTR_GET(values_, vector<string>) };
        inline Rows& setValues(const vector<string> & values) { DARABONBA_PTR_SET_VALUE(values_, values) };
        inline Rows& setValues(vector<string> && values) { DARABONBA_PTR_SET_RVALUE(values_, values) };


      protected:
        // The values in the current row arranged in column order.
        shared_ptr<vector<string>> values_ {};
      };

      virtual bool empty() const override { return this->name_ == nullptr
        && this->rows_ == nullptr && this->tableColumnInfo_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // rows Field Functions 
      bool hasRows() const { return this->rows_ != nullptr;};
      void deleteRows() { this->rows_ = nullptr;};
      inline const vector<Data::Rows> & getRows() const { DARABONBA_PTR_GET_CONST(rows_, vector<Data::Rows>) };
      inline vector<Data::Rows> getRows() { DARABONBA_PTR_GET(rows_, vector<Data::Rows>) };
      inline Data& setRows(const vector<Data::Rows> & rows) { DARABONBA_PTR_SET_VALUE(rows_, rows) };
      inline Data& setRows(vector<Data::Rows> && rows) { DARABONBA_PTR_SET_RVALUE(rows_, rows) };


      // tableColumnInfo Field Functions 
      bool hasTableColumnInfo() const { return this->tableColumnInfo_ != nullptr;};
      void deleteTableColumnInfo() { this->tableColumnInfo_ = nullptr;};
      inline const vector<Data::TableColumnInfo> & getTableColumnInfo() const { DARABONBA_PTR_GET_CONST(tableColumnInfo_, vector<Data::TableColumnInfo>) };
      inline vector<Data::TableColumnInfo> getTableColumnInfo() { DARABONBA_PTR_GET(tableColumnInfo_, vector<Data::TableColumnInfo>) };
      inline Data& setTableColumnInfo(const vector<Data::TableColumnInfo> & tableColumnInfo) { DARABONBA_PTR_SET_VALUE(tableColumnInfo_, tableColumnInfo) };
      inline Data& setTableColumnInfo(vector<Data::TableColumnInfo> && tableColumnInfo) { DARABONBA_PTR_SET_RVALUE(tableColumnInfo_, tableColumnInfo) };


    protected:
      // The name of the target table.
      shared_ptr<string> name_ {};
      // The data rows returned for this preview.
      shared_ptr<vector<Data::Rows>> rows_ {};
      // The column definitions returned in the order they appear in the table.
      shared_ptr<vector<Data::TableColumnInfo>> tableColumnInfo_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const PreviewTableResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, PreviewTableResponseBody::Data) };
    inline PreviewTableResponseBody::Data getData() { DARABONBA_PTR_GET(data_, PreviewTableResponseBody::Data) };
    inline PreviewTableResponseBody& setData(const PreviewTableResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline PreviewTableResponseBody& setData(PreviewTableResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline PreviewTableResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline PreviewTableResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline PreviewTableResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline PreviewTableResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The table preview result, including the table name, column definitions, and data rows.
    shared_ptr<PreviewTableResponseBody::Data> data_ {};
    // The error code returned when the call fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the call fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code returned for an error response. An example is a parameter validation failure.
    shared_ptr<int32_t> httpCode_ {};
    // The ID of the request. You can use this ID to query request logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
