// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONSUMMARYBYPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONSUMMARYBYPROJECTRESPONSEBODY_HPP_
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
  class GetStorageSuggestionSummaryByProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStorageSuggestionSummaryByProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetStorageSuggestionSummaryByProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetStorageSuggestionSummaryByProjectResponseBody() = default ;
    GetStorageSuggestionSummaryByProjectResponseBody(const GetStorageSuggestionSummaryByProjectResponseBody &) = default ;
    GetStorageSuggestionSummaryByProjectResponseBody(GetStorageSuggestionSummaryByProjectResponseBody &&) = default ;
    GetStorageSuggestionSummaryByProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStorageSuggestionSummaryByProjectResponseBody() = default ;
    GetStorageSuggestionSummaryByProjectResponseBody& operator=(const GetStorageSuggestionSummaryByProjectResponseBody &) = default ;
    GetStorageSuggestionSummaryByProjectResponseBody& operator=(GetStorageSuggestionSummaryByProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(date, date_);
        DARABONBA_PTR_TO_JSON(storageCostInfoList, storageCostInfoList_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(date, date_);
        DARABONBA_PTR_FROM_JSON(storageCostInfoList, storageCostInfoList_);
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
      class StorageCostInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const StorageCostInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(price, price_);
          DARABONBA_PTR_TO_JSON(priceUnit, priceUnit_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(savedPrice, savedPrice_);
          DARABONBA_PTR_TO_JSON(size, size_);
          DARABONBA_PTR_TO_JSON(suggestedPrice, suggestedPrice_);
          DARABONBA_PTR_TO_JSON(suggestedSize, suggestedSize_);
          DARABONBA_PTR_TO_JSON(suggestedUnit, suggestedUnit_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(unit, unit_);
        };
        friend void from_json(const Darabonba::Json& j, StorageCostInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(price, price_);
          DARABONBA_PTR_FROM_JSON(priceUnit, priceUnit_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(savedPrice, savedPrice_);
          DARABONBA_PTR_FROM_JSON(size, size_);
          DARABONBA_PTR_FROM_JSON(suggestedPrice, suggestedPrice_);
          DARABONBA_PTR_FROM_JSON(suggestedSize, suggestedSize_);
          DARABONBA_PTR_FROM_JSON(suggestedUnit, suggestedUnit_);
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(unit, unit_);
        };
        StorageCostInfoList() = default ;
        StorageCostInfoList(const StorageCostInfoList &) = default ;
        StorageCostInfoList(StorageCostInfoList &&) = default ;
        StorageCostInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~StorageCostInfoList() = default ;
        StorageCostInfoList& operator=(const StorageCostInfoList &) = default ;
        StorageCostInfoList& operator=(StorageCostInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->price_ == nullptr
        && this->priceUnit_ == nullptr && this->project_ == nullptr && this->savedPrice_ == nullptr && this->size_ == nullptr && this->suggestedPrice_ == nullptr
        && this->suggestedSize_ == nullptr && this->suggestedUnit_ == nullptr && this->type_ == nullptr && this->unit_ == nullptr; };
        // price Field Functions 
        bool hasPrice() const { return this->price_ != nullptr;};
        void deletePrice() { this->price_ = nullptr;};
        inline double getPrice() const { DARABONBA_PTR_GET_DEFAULT(price_, 0.0) };
        inline StorageCostInfoList& setPrice(double price) { DARABONBA_PTR_SET_VALUE(price_, price) };


        // priceUnit Field Functions 
        bool hasPriceUnit() const { return this->priceUnit_ != nullptr;};
        void deletePriceUnit() { this->priceUnit_ = nullptr;};
        inline string getPriceUnit() const { DARABONBA_PTR_GET_DEFAULT(priceUnit_, "") };
        inline StorageCostInfoList& setPriceUnit(string priceUnit) { DARABONBA_PTR_SET_VALUE(priceUnit_, priceUnit) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline StorageCostInfoList& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // savedPrice Field Functions 
        bool hasSavedPrice() const { return this->savedPrice_ != nullptr;};
        void deleteSavedPrice() { this->savedPrice_ = nullptr;};
        inline double getSavedPrice() const { DARABONBA_PTR_GET_DEFAULT(savedPrice_, 0.0) };
        inline StorageCostInfoList& setSavedPrice(double savedPrice) { DARABONBA_PTR_SET_VALUE(savedPrice_, savedPrice) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline double getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0.0) };
        inline StorageCostInfoList& setSize(double size) { DARABONBA_PTR_SET_VALUE(size_, size) };


        // suggestedPrice Field Functions 
        bool hasSuggestedPrice() const { return this->suggestedPrice_ != nullptr;};
        void deleteSuggestedPrice() { this->suggestedPrice_ = nullptr;};
        inline double getSuggestedPrice() const { DARABONBA_PTR_GET_DEFAULT(suggestedPrice_, 0.0) };
        inline StorageCostInfoList& setSuggestedPrice(double suggestedPrice) { DARABONBA_PTR_SET_VALUE(suggestedPrice_, suggestedPrice) };


        // suggestedSize Field Functions 
        bool hasSuggestedSize() const { return this->suggestedSize_ != nullptr;};
        void deleteSuggestedSize() { this->suggestedSize_ = nullptr;};
        inline double getSuggestedSize() const { DARABONBA_PTR_GET_DEFAULT(suggestedSize_, 0.0) };
        inline StorageCostInfoList& setSuggestedSize(double suggestedSize) { DARABONBA_PTR_SET_VALUE(suggestedSize_, suggestedSize) };


        // suggestedUnit Field Functions 
        bool hasSuggestedUnit() const { return this->suggestedUnit_ != nullptr;};
        void deleteSuggestedUnit() { this->suggestedUnit_ = nullptr;};
        inline string getSuggestedUnit() const { DARABONBA_PTR_GET_DEFAULT(suggestedUnit_, "") };
        inline StorageCostInfoList& setSuggestedUnit(string suggestedUnit) { DARABONBA_PTR_SET_VALUE(suggestedUnit_, suggestedUnit) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline StorageCostInfoList& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // unit Field Functions 
        bool hasUnit() const { return this->unit_ != nullptr;};
        void deleteUnit() { this->unit_ = nullptr;};
        inline string getUnit() const { DARABONBA_PTR_GET_DEFAULT(unit_, "") };
        inline StorageCostInfoList& setUnit(string unit) { DARABONBA_PTR_SET_VALUE(unit_, unit) };


      protected:
        // The current storage cost. The currency is indicated by priceUnit.
        shared_ptr<double> price_ {};
        // The currency of the cost. RMB indicates Chinese yuan, and DOLLAR indicates US dollars.
        shared_ptr<string> priceUnit_ {};
        // The name of the MaxCompute project to which this summary belongs.
        shared_ptr<string> project_ {};
        // The estimated storage cost saved after applying the suggestion. The currency is indicated by priceUnit.
        shared_ptr<double> savedPrice_ {};
        // The current storage volume. The unit is indicated by unit.
        shared_ptr<double> size_ {};
        // The estimated storage cost after applying the suggested plan. The currency is indicated by priceUnit.
        shared_ptr<double> suggestedPrice_ {};
        // The estimated storage volume of this storage type after implementing the suggestion. The unit is indicated by suggestedUnit.
        shared_ptr<double> suggestedSize_ {};
        // The unit of the estimated storage volume after the plan is implemented.
        shared_ptr<string> suggestedUnit_ {};
        // The aggregation dimension. standardStorage, lowFreqStorage, and longTermStorage indicate standard, low-frequency, and long-term storage respectively, and totalStorage indicates the total.
        shared_ptr<string> type_ {};
        // The unit of the current storage volume.
        shared_ptr<string> unit_ {};
      };

      virtual bool empty() const override { return this->date_ == nullptr
        && this->storageCostInfoList_ == nullptr; };
      // date Field Functions 
      bool hasDate() const { return this->date_ != nullptr;};
      void deleteDate() { this->date_ = nullptr;};
      inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
      inline Data& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


      // storageCostInfoList Field Functions 
      bool hasStorageCostInfoList() const { return this->storageCostInfoList_ != nullptr;};
      void deleteStorageCostInfoList() { this->storageCostInfoList_ = nullptr;};
      inline const vector<Data::StorageCostInfoList> & getStorageCostInfoList() const { DARABONBA_PTR_GET_CONST(storageCostInfoList_, vector<Data::StorageCostInfoList>) };
      inline vector<Data::StorageCostInfoList> getStorageCostInfoList() { DARABONBA_PTR_GET(storageCostInfoList_, vector<Data::StorageCostInfoList>) };
      inline Data& setStorageCostInfoList(const vector<Data::StorageCostInfoList> & storageCostInfoList) { DARABONBA_PTR_SET_VALUE(storageCostInfoList_, storageCostInfoList) };
      inline Data& setStorageCostInfoList(vector<Data::StorageCostInfoList> && storageCostInfoList) { DARABONBA_PTR_SET_RVALUE(storageCostInfoList_, storageCostInfoList) };


    protected:
      // The date corresponding to the statistics, in the yyyyMMdd format.
      shared_ptr<string> date_ {};
      // The storage volume and costs aggregated by storage type and overall total.
      shared_ptr<vector<Data::StorageCostInfoList>> storageCostInfoList_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetStorageSuggestionSummaryByProjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetStorageSuggestionSummaryByProjectResponseBody::Data) };
    inline GetStorageSuggestionSummaryByProjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetStorageSuggestionSummaryByProjectResponseBody::Data) };
    inline GetStorageSuggestionSummaryByProjectResponseBody& setData(const GetStorageSuggestionSummaryByProjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetStorageSuggestionSummaryByProjectResponseBody& setData(GetStorageSuggestionSummaryByProjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetStorageSuggestionSummaryByProjectResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetStorageSuggestionSummaryByProjectResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetStorageSuggestionSummaryByProjectResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetStorageSuggestionSummaryByProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The tiered storage summary for the specified project.
    shared_ptr<GetStorageSuggestionSummaryByProjectResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the API request. Provide this identifier when troubleshooting API call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
