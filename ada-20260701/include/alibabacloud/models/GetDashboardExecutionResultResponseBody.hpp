// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDASHBOARDEXECUTIONRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDASHBOARDEXECUTIONRESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class GetDashboardExecutionResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDashboardExecutionResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Columns, columns_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Rows, rows_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, GetDashboardExecutionResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Columns, columns_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Rows, rows_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    GetDashboardExecutionResultResponseBody() = default ;
    GetDashboardExecutionResultResponseBody(const GetDashboardExecutionResultResponseBody &) = default ;
    GetDashboardExecutionResultResponseBody(GetDashboardExecutionResultResponseBody &&) = default ;
    GetDashboardExecutionResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDashboardExecutionResultResponseBody() = default ;
    GetDashboardExecutionResultResponseBody& operator=(const GetDashboardExecutionResultResponseBody &) = default ;
    GetDashboardExecutionResultResponseBody& operator=(GetDashboardExecutionResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Columns : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Columns& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Nullable, nullable_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Columns& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Nullable, nullable_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Columns() = default ;
      Columns(const Columns &) = default ;
      Columns(Columns &&) = default ;
      Columns(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Columns() = default ;
      Columns& operator=(const Columns &) = default ;
      Columns& operator=(Columns &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr
        && this->nullable_ == nullptr && this->type_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Columns& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // nullable Field Functions 
      bool hasNullable() const { return this->nullable_ != nullptr;};
      void deleteNullable() { this->nullable_ = nullptr;};
      inline bool getNullable() const { DARABONBA_PTR_GET_DEFAULT(nullable_, false) };
      inline Columns& setNullable(bool nullable) { DARABONBA_PTR_SET_VALUE(nullable_, nullable) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Columns& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The name of the query result column.
      shared_ptr<string> name_ {};
      // Specifies whether the cells in this column can be `null`.
      shared_ptr<bool> nullable_ {};
      // The physical type of the column. Valid values: `STRING`, `INTEGER`, `DECIMAL`, `BOOLEAN`, `DATE`, and `DATETIME`.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->columns_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->rows_ == nullptr && this->totalCount_ == nullptr; };
    // columns Field Functions 
    bool hasColumns() const { return this->columns_ != nullptr;};
    void deleteColumns() { this->columns_ = nullptr;};
    inline const vector<GetDashboardExecutionResultResponseBody::Columns> & getColumns() const { DARABONBA_PTR_GET_CONST(columns_, vector<GetDashboardExecutionResultResponseBody::Columns>) };
    inline vector<GetDashboardExecutionResultResponseBody::Columns> getColumns() { DARABONBA_PTR_GET(columns_, vector<GetDashboardExecutionResultResponseBody::Columns>) };
    inline GetDashboardExecutionResultResponseBody& setColumns(const vector<GetDashboardExecutionResultResponseBody::Columns> & columns) { DARABONBA_PTR_SET_VALUE(columns_, columns) };
    inline GetDashboardExecutionResultResponseBody& setColumns(vector<GetDashboardExecutionResultResponseBody::Columns> && columns) { DARABONBA_PTR_SET_RVALUE(columns_, columns) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline GetDashboardExecutionResultResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDashboardExecutionResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rows Field Functions 
    bool hasRows() const { return this->rows_ != nullptr;};
    void deleteRows() { this->rows_ = nullptr;};
    inline string getRows() const { DARABONBA_PTR_GET_DEFAULT(rows_, "") };
    inline GetDashboardExecutionResultResponseBody& setRows(string rows) { DARABONBA_PTR_SET_VALUE(rows_, rows) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline GetDashboardExecutionResultResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The ordered array of column metadata for the result set, including `Name`, `Type`, and `Nullable`. The order matches the cell order in each row of `Rows`.
    shared_ptr<vector<GetDashboardExecutionResultResponseBody::Columns>> columns_ {};
    // The opaque pagination token for the next page. This parameter is empty or not returned when all rows have been read.
    shared_ptr<string> nextToken_ {};
    // The unique identity of the request, used for Tracing Analysis and troubleshooting.
    shared_ptr<string> requestId_ {};
    // The serialized two-dimensional JSON array string of the result rows for the current page. Each cell is a string, number, Boolean, or `null`. `DECIMAL` values are uniformly output as strings.
    shared_ptr<string> rows_ {};
    // The total number of rows in the result set for this query.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
