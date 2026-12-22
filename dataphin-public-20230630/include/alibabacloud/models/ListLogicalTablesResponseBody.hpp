// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTLOGICALTABLESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTLOGICALTABLESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ListLogicalTablesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListLogicalTablesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListLogicalTablesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListLogicalTablesResponseBody() = default ;
    ListLogicalTablesResponseBody(const ListLogicalTablesResponseBody &) = default ;
    ListLogicalTablesResponseBody(ListLogicalTablesResponseBody &&) = default ;
    ListLogicalTablesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListLogicalTablesResponseBody() = default ;
    ListLogicalTablesResponseBody& operator=(const ListLogicalTablesResponseBody &) = default ;
    ListLogicalTablesResponseBody& operator=(ListLogicalTablesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(DataDomainId, dataDomainId_);
          DARABONBA_PTR_TO_JSON(DevStatus, devStatus_);
          DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
          DARABONBA_PTR_TO_JSON(ModelId, modelId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(PeriodType, periodType_);
          DARABONBA_PTR_TO_JSON(SubType, subType_);
          DARABONBA_PTR_TO_JSON(TableType, tableType_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(DataDomainId, dataDomainId_);
          DARABONBA_PTR_FROM_JSON(DevStatus, devStatus_);
          DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
          DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(PeriodType, periodType_);
          DARABONBA_PTR_FROM_JSON(SubType, subType_);
          DARABONBA_PTR_FROM_JSON(TableType, tableType_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->dataDomainId_ == nullptr
        && this->devStatus_ == nullptr && this->displayName_ == nullptr && this->modelId_ == nullptr && this->name_ == nullptr && this->periodType_ == nullptr
        && this->subType_ == nullptr && this->tableType_ == nullptr; };
        // dataDomainId Field Functions 
        bool hasDataDomainId() const { return this->dataDomainId_ != nullptr;};
        void deleteDataDomainId() { this->dataDomainId_ = nullptr;};
        inline int64_t getDataDomainId() const { DARABONBA_PTR_GET_DEFAULT(dataDomainId_, 0L) };
        inline Items& setDataDomainId(int64_t dataDomainId) { DARABONBA_PTR_SET_VALUE(dataDomainId_, dataDomainId) };


        // devStatus Field Functions 
        bool hasDevStatus() const { return this->devStatus_ != nullptr;};
        void deleteDevStatus() { this->devStatus_ = nullptr;};
        inline string getDevStatus() const { DARABONBA_PTR_GET_DEFAULT(devStatus_, "") };
        inline Items& setDevStatus(string devStatus) { DARABONBA_PTR_SET_VALUE(devStatus_, devStatus) };


        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Items& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // modelId Field Functions 
        bool hasModelId() const { return this->modelId_ != nullptr;};
        void deleteModelId() { this->modelId_ = nullptr;};
        inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
        inline Items& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // periodType Field Functions 
        bool hasPeriodType() const { return this->periodType_ != nullptr;};
        void deletePeriodType() { this->periodType_ = nullptr;};
        inline string getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, "") };
        inline Items& setPeriodType(string periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


        // subType Field Functions 
        bool hasSubType() const { return this->subType_ != nullptr;};
        void deleteSubType() { this->subType_ = nullptr;};
        inline string getSubType() const { DARABONBA_PTR_GET_DEFAULT(subType_, "") };
        inline Items& setSubType(string subType) { DARABONBA_PTR_SET_VALUE(subType_, subType) };


        // tableType Field Functions 
        bool hasTableType() const { return this->tableType_ != nullptr;};
        void deleteTableType() { this->tableType_ = nullptr;};
        inline string getTableType() const { DARABONBA_PTR_GET_DEFAULT(tableType_, "") };
        inline Items& setTableType(string tableType) { DARABONBA_PTR_SET_VALUE(tableType_, tableType) };


      protected:
        // The ID of the data domain to which the table belongs. You can add it to Query.DataDomainIds to filter tables in the same data domain.
        shared_ptr<int64_t> dataDomainId_ {};
        // The development status of the logical table. Valid values: DRAFT (draft), DEVELOPING (developing), SUBMITTING (submitting), and SUBMITTED (submitted).
        shared_ptr<string> devStatus_ {};
        // The Chinese name of the logical table.
        shared_ptr<string> displayName_ {};
        // The logical table ID. Pass it to the ModelId parameter of GetDimTable or GetFactTable based on TableType.
        shared_ptr<int64_t> modelId_ {};
        // The English name of the logical table.
        shared_ptr<string> name_ {};
        // The period type of the logical table. Valid values: DAY (day), HOUR (hour), and MINUTE (minute).
        shared_ptr<string> periodType_ {};
        // For DIM, valid values are NORMAL_DIM (normal), ENUM_DIM (enumeration), and VIRTUAL_DIM (virtual). For FACT, valid values are TRANSACTION_FACT (transaction), SNAPSHOT_FACT (snapshot), and ACCUMULATING_FACT (accumulating). HIERARCHY_DIM may be returned for historical hierarchy dimensions and cannot be used as a filter value for SubTypes.
        shared_ptr<string> subType_ {};
        // DIM indicates a dimension table, and FACT indicates a fact table.
        shared_ptr<string> tableType_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr
        && this->totalCount_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Data& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The list of logical tables on the current page. An empty array is returned if no matching records are found or the last page is exceeded.
      shared_ptr<vector<Data::Items>> items_ {};
      // The total number of entries that meet the filter conditions. You can stop paging when the number of retrieved entries reaches this value.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListLogicalTablesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListLogicalTablesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListLogicalTablesResponseBody::Data) };
    inline ListLogicalTablesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListLogicalTablesResponseBody::Data) };
    inline ListLogicalTablesResponseBody& setData(const ListLogicalTablesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListLogicalTablesResponseBody& setData(ListLogicalTablesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListLogicalTablesResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListLogicalTablesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListLogicalTablesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListLogicalTablesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, use it together with Message to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The paginated results returned based on the filter conditions, including TotalCount and Items on the current page.
    shared_ptr<ListLogicalTablesResponseBody::Data> data_ {};
    // The HTTP status code of the request. The business success depends on Success and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message of the request. If the request fails, use it together with Code and RequestId to locate the issue.
    shared_ptr<string> message_ {};
    // The trace ID of the request. Provide this value when troubleshooting API errors. Do not use it as a model ID or an asynchronous query credential.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. If the value is false, check Code and Message. If the value is true, read Data.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
