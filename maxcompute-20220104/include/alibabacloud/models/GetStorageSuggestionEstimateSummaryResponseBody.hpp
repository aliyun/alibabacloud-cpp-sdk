// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONESTIMATESUMMARYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONESTIMATESUMMARYRESPONSEBODY_HPP_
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
  class GetStorageSuggestionEstimateSummaryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStorageSuggestionEstimateSummaryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetStorageSuggestionEstimateSummaryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetStorageSuggestionEstimateSummaryResponseBody() = default ;
    GetStorageSuggestionEstimateSummaryResponseBody(const GetStorageSuggestionEstimateSummaryResponseBody &) = default ;
    GetStorageSuggestionEstimateSummaryResponseBody(GetStorageSuggestionEstimateSummaryResponseBody &&) = default ;
    GetStorageSuggestionEstimateSummaryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStorageSuggestionEstimateSummaryResponseBody() = default ;
    GetStorageSuggestionEstimateSummaryResponseBody& operator=(const GetStorageSuggestionEstimateSummaryResponseBody &) = default ;
    GetStorageSuggestionEstimateSummaryResponseBody& operator=(GetStorageSuggestionEstimateSummaryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(comment, comment_);
        DARABONBA_PTR_TO_JSON(date, date_);
        DARABONBA_PTR_TO_JSON(storageCostInfoList, storageCostInfoList_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(comment, comment_);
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
          DARABONBA_PTR_TO_JSON(costInputAmountPrice, costInputAmountPrice_);
          DARABONBA_PTR_TO_JSON(inputAmount, inputAmount_);
          DARABONBA_PTR_TO_JSON(inputAmountPrice, inputAmountPrice_);
          DARABONBA_PTR_TO_JSON(inputAmountUnit, inputAmountUnit_);
          DARABONBA_PTR_TO_JSON(price, price_);
          DARABONBA_PTR_TO_JSON(priceUnit, priceUnit_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(savedPrice, savedPrice_);
          DARABONBA_PTR_TO_JSON(size, size_);
          DARABONBA_PTR_TO_JSON(suggestedInputAmount, suggestedInputAmount_);
          DARABONBA_PTR_TO_JSON(suggestedInputAmountPrice, suggestedInputAmountPrice_);
          DARABONBA_PTR_TO_JSON(suggestedInputAmountUnit, suggestedInputAmountUnit_);
          DARABONBA_PTR_TO_JSON(suggestedPrice, suggestedPrice_);
          DARABONBA_PTR_TO_JSON(suggestedSize, suggestedSize_);
          DARABONBA_PTR_TO_JSON(suggestedUnit, suggestedUnit_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(unit, unit_);
        };
        friend void from_json(const Darabonba::Json& j, StorageCostInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(costInputAmountPrice, costInputAmountPrice_);
          DARABONBA_PTR_FROM_JSON(inputAmount, inputAmount_);
          DARABONBA_PTR_FROM_JSON(inputAmountPrice, inputAmountPrice_);
          DARABONBA_PTR_FROM_JSON(inputAmountUnit, inputAmountUnit_);
          DARABONBA_PTR_FROM_JSON(price, price_);
          DARABONBA_PTR_FROM_JSON(priceUnit, priceUnit_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(savedPrice, savedPrice_);
          DARABONBA_PTR_FROM_JSON(size, size_);
          DARABONBA_PTR_FROM_JSON(suggestedInputAmount, suggestedInputAmount_);
          DARABONBA_PTR_FROM_JSON(suggestedInputAmountPrice, suggestedInputAmountPrice_);
          DARABONBA_PTR_FROM_JSON(suggestedInputAmountUnit, suggestedInputAmountUnit_);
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
        virtual bool empty() const override { return this->costInputAmountPrice_ == nullptr
        && this->inputAmount_ == nullptr && this->inputAmountPrice_ == nullptr && this->inputAmountUnit_ == nullptr && this->price_ == nullptr && this->priceUnit_ == nullptr
        && this->project_ == nullptr && this->savedPrice_ == nullptr && this->size_ == nullptr && this->suggestedInputAmount_ == nullptr && this->suggestedInputAmountPrice_ == nullptr
        && this->suggestedInputAmountUnit_ == nullptr && this->suggestedPrice_ == nullptr && this->suggestedSize_ == nullptr && this->suggestedUnit_ == nullptr && this->type_ == nullptr
        && this->unit_ == nullptr; };
        // costInputAmountPrice Field Functions 
        bool hasCostInputAmountPrice() const { return this->costInputAmountPrice_ != nullptr;};
        void deleteCostInputAmountPrice() { this->costInputAmountPrice_ = nullptr;};
        inline double getCostInputAmountPrice() const { DARABONBA_PTR_GET_DEFAULT(costInputAmountPrice_, 0.0) };
        inline StorageCostInfoList& setCostInputAmountPrice(double costInputAmountPrice) { DARABONBA_PTR_SET_VALUE(costInputAmountPrice_, costInputAmountPrice) };


        // inputAmount Field Functions 
        bool hasInputAmount() const { return this->inputAmount_ != nullptr;};
        void deleteInputAmount() { this->inputAmount_ = nullptr;};
        inline double getInputAmount() const { DARABONBA_PTR_GET_DEFAULT(inputAmount_, 0.0) };
        inline StorageCostInfoList& setInputAmount(double inputAmount) { DARABONBA_PTR_SET_VALUE(inputAmount_, inputAmount) };


        // inputAmountPrice Field Functions 
        bool hasInputAmountPrice() const { return this->inputAmountPrice_ != nullptr;};
        void deleteInputAmountPrice() { this->inputAmountPrice_ = nullptr;};
        inline double getInputAmountPrice() const { DARABONBA_PTR_GET_DEFAULT(inputAmountPrice_, 0.0) };
        inline StorageCostInfoList& setInputAmountPrice(double inputAmountPrice) { DARABONBA_PTR_SET_VALUE(inputAmountPrice_, inputAmountPrice) };


        // inputAmountUnit Field Functions 
        bool hasInputAmountUnit() const { return this->inputAmountUnit_ != nullptr;};
        void deleteInputAmountUnit() { this->inputAmountUnit_ = nullptr;};
        inline string getInputAmountUnit() const { DARABONBA_PTR_GET_DEFAULT(inputAmountUnit_, "") };
        inline StorageCostInfoList& setInputAmountUnit(string inputAmountUnit) { DARABONBA_PTR_SET_VALUE(inputAmountUnit_, inputAmountUnit) };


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


        // suggestedInputAmount Field Functions 
        bool hasSuggestedInputAmount() const { return this->suggestedInputAmount_ != nullptr;};
        void deleteSuggestedInputAmount() { this->suggestedInputAmount_ = nullptr;};
        inline double getSuggestedInputAmount() const { DARABONBA_PTR_GET_DEFAULT(suggestedInputAmount_, 0.0) };
        inline StorageCostInfoList& setSuggestedInputAmount(double suggestedInputAmount) { DARABONBA_PTR_SET_VALUE(suggestedInputAmount_, suggestedInputAmount) };


        // suggestedInputAmountPrice Field Functions 
        bool hasSuggestedInputAmountPrice() const { return this->suggestedInputAmountPrice_ != nullptr;};
        void deleteSuggestedInputAmountPrice() { this->suggestedInputAmountPrice_ = nullptr;};
        inline double getSuggestedInputAmountPrice() const { DARABONBA_PTR_GET_DEFAULT(suggestedInputAmountPrice_, 0.0) };
        inline StorageCostInfoList& setSuggestedInputAmountPrice(double suggestedInputAmountPrice) { DARABONBA_PTR_SET_VALUE(suggestedInputAmountPrice_, suggestedInputAmountPrice) };


        // suggestedInputAmountUnit Field Functions 
        bool hasSuggestedInputAmountUnit() const { return this->suggestedInputAmountUnit_ != nullptr;};
        void deleteSuggestedInputAmountUnit() { this->suggestedInputAmountUnit_ = nullptr;};
        inline string getSuggestedInputAmountUnit() const { DARABONBA_PTR_GET_DEFAULT(suggestedInputAmountUnit_, "") };
        inline StorageCostInfoList& setSuggestedInputAmountUnit(string suggestedInputAmountUnit) { DARABONBA_PTR_SET_VALUE(suggestedInputAmountUnit_, suggestedInputAmountUnit) };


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
        // The difference in access cost caused by the plan change. The currency is specified by priceUnit.
        shared_ptr<double> costInputAmountPrice_ {};
        // The amount of accessed data in the current plan. The unit is specified by inputAmountUnit.
        shared_ptr<double> inputAmount_ {};
        // The current access cost. The currency is specified by priceUnit.
        shared_ptr<double> inputAmountPrice_ {};
        // The unit of the current accessed data amount.
        shared_ptr<string> inputAmountUnit_ {};
        // The current storage cost. The currency is specified by priceUnit.
        shared_ptr<double> price_ {};
        // The currency of the cost. RMB indicates RMB. DOLLAR indicates USD.
        shared_ptr<string> priceUnit_ {};
        // The name of the MaxCompute project to which the summary belongs.
        shared_ptr<string> project_ {};
        // The estimated storage cost saved after the suggestion is applied. The currency is specified by priceUnit.
        shared_ptr<double> savedPrice_ {};
        // The current storage capacity. The unit is specified by unit.
        shared_ptr<double> size_ {};
        // The estimated amount of accessed data attributed to this storage type under the suggested plan. The unit is specified by suggestedInputAmountUnit.
        shared_ptr<double> suggestedInputAmount_ {};
        // The estimated access cost under the suggested plan. The currency is specified by priceUnit.
        shared_ptr<double> suggestedInputAmountPrice_ {};
        // The unit of the estimated accessed data amount.
        shared_ptr<string> suggestedInputAmountUnit_ {};
        // The estimated storage cost after the suggested plan is applied. The currency is specified by priceUnit.
        shared_ptr<double> suggestedPrice_ {};
        // The estimated storage capacity of this storage type after the suggestion is implemented. The unit is specified by suggestedUnit.
        shared_ptr<double> suggestedSize_ {};
        // The unit of the estimated storage capacity after the plan is implemented.
        shared_ptr<string> suggestedUnit_ {};
        // The summary dimension. standardStorage, lowFreqStorage, and longTermStorage indicate standard, infrequent access, and long-term storage respectively. totalStorage indicates the total.
        shared_ptr<string> type_ {};
        // The unit of the current storage capacity.
        shared_ptr<string> unit_ {};
      };

      virtual bool empty() const override { return this->comment_ == nullptr
        && this->date_ == nullptr && this->storageCostInfoList_ == nullptr; };
      // comment Field Functions 
      bool hasComment() const { return this->comment_ != nullptr;};
      void deleteComment() { this->comment_ = nullptr;};
      inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
      inline Data& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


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
      // The prompt returned when the estimation is incomplete. You can perform a parameter query later with the original parameters after receiving this prompt.
      shared_ptr<string> comment_ {};
      // The date to which the estimation result belongs, in the yyyyMMdd format.
      shared_ptr<string> date_ {};
      // The estimation results summarized by storage type and overall total.
      shared_ptr<vector<Data::StorageCostInfoList>> storageCostInfoList_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetStorageSuggestionEstimateSummaryResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetStorageSuggestionEstimateSummaryResponseBody::Data) };
    inline GetStorageSuggestionEstimateSummaryResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetStorageSuggestionEstimateSummaryResponseBody::Data) };
    inline GetStorageSuggestionEstimateSummaryResponseBody& setData(const GetStorageSuggestionEstimateSummaryResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetStorageSuggestionEstimateSummaryResponseBody& setData(GetStorageSuggestionEstimateSummaryResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetStorageSuggestionEstimateSummaryResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetStorageSuggestionEstimateSummaryResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetStorageSuggestionEstimateSummaryResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetStorageSuggestionEstimateSummaryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The estimation summary for the specified project. If computation is in progress, a comment is returned.
    shared_ptr<GetStorageSuggestionEstimateSummaryResponseBody::Data> data_ {};
    // The error code returned when the request fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code of the request.
    shared_ptr<int32_t> httpCode_ {};
    // The unique identifier of the API request. Provide this identifier when troubleshooting API calls.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
