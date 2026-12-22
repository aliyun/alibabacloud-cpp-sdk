// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECUTIONRESULT_HPP_
#define ALIBABACLOUD_MODELS_EXECUTIONRESULT_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/SchemaColumn.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class ExecutionResult : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecutionResult& obj) { 
      DARABONBA_PTR_TO_JSON(IsTruncated, isTruncated_);
      DARABONBA_PTR_TO_JSON(RowCount, rowCount_);
      DARABONBA_PTR_TO_JSON(Rows, rows_);
      DARABONBA_PTR_TO_JSON(Schema, schema_);
      DARABONBA_PTR_TO_JSON(TotalRows, totalRows_);
    };
    friend void from_json(const Darabonba::Json& j, ExecutionResult& obj) { 
      DARABONBA_PTR_FROM_JSON(IsTruncated, isTruncated_);
      DARABONBA_PTR_FROM_JSON(RowCount, rowCount_);
      DARABONBA_PTR_FROM_JSON(Rows, rows_);
      DARABONBA_PTR_FROM_JSON(Schema, schema_);
      DARABONBA_PTR_FROM_JSON(TotalRows, totalRows_);
    };
    ExecutionResult() = default ;
    ExecutionResult(const ExecutionResult &) = default ;
    ExecutionResult(ExecutionResult &&) = default ;
    ExecutionResult(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecutionResult() = default ;
    ExecutionResult& operator=(const ExecutionResult &) = default ;
    ExecutionResult& operator=(ExecutionResult &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->isTruncated_ == nullptr
        && this->rowCount_ == nullptr && this->rows_ == nullptr && this->schema_ == nullptr && this->totalRows_ == nullptr; };
    // isTruncated Field Functions 
    bool hasIsTruncated() const { return this->isTruncated_ != nullptr;};
    void deleteIsTruncated() { this->isTruncated_ = nullptr;};
    inline bool getIsTruncated() const { DARABONBA_PTR_GET_DEFAULT(isTruncated_, false) };
    inline ExecutionResult& setIsTruncated(bool isTruncated) { DARABONBA_PTR_SET_VALUE(isTruncated_, isTruncated) };


    // rowCount Field Functions 
    bool hasRowCount() const { return this->rowCount_ != nullptr;};
    void deleteRowCount() { this->rowCount_ = nullptr;};
    inline int32_t getRowCount() const { DARABONBA_PTR_GET_DEFAULT(rowCount_, 0) };
    inline ExecutionResult& setRowCount(int32_t rowCount) { DARABONBA_PTR_SET_VALUE(rowCount_, rowCount) };


    // rows Field Functions 
    bool hasRows() const { return this->rows_ != nullptr;};
    void deleteRows() { this->rows_ = nullptr;};
    inline string getRows() const { DARABONBA_PTR_GET_DEFAULT(rows_, "") };
    inline ExecutionResult& setRows(string rows) { DARABONBA_PTR_SET_VALUE(rows_, rows) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline const vector<SchemaColumn> & getSchema() const { DARABONBA_PTR_GET_CONST(schema_, vector<SchemaColumn>) };
    inline vector<SchemaColumn> getSchema() { DARABONBA_PTR_GET(schema_, vector<SchemaColumn>) };
    inline ExecutionResult& setSchema(const vector<SchemaColumn> & schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };
    inline ExecutionResult& setSchema(vector<SchemaColumn> && schema) { DARABONBA_PTR_SET_RVALUE(schema_, schema) };


    // totalRows Field Functions 
    bool hasTotalRows() const { return this->totalRows_ != nullptr;};
    void deleteTotalRows() { this->totalRows_ = nullptr;};
    inline int32_t getTotalRows() const { DARABONBA_PTR_GET_DEFAULT(totalRows_, 0) };
    inline ExecutionResult& setTotalRows(int32_t totalRows) { DARABONBA_PTR_SET_VALUE(totalRows_, totalRows) };


  protected:
    // Indicates whether the result is truncated because of the maxRows limit.
    shared_ptr<bool> isTruncated_ {};
    // The number of rows returned in this response.
    shared_ptr<int32_t> rowCount_ {};
    // A two-dimensional array where each row is an array.
    shared_ptr<string> rows_ {};
    // The schema information.
    shared_ptr<vector<SchemaColumn>> schema_ {};
    // The total number of rows that match the condition. This value differs from RowCount when IsTruncated is set to true.
    shared_ptr<int32_t> totalRows_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
