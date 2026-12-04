// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTOPJOBINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTOPJOBINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListTopJobInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTopJobInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTopJobInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListTopJobInfoResponseBody() = default ;
    ListTopJobInfoResponseBody(const ListTopJobInfoResponseBody &) = default ;
    ListTopJobInfoResponseBody(ListTopJobInfoResponseBody &&) = default ;
    ListTopJobInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTopJobInfoResponseBody() = default ;
    ListTopJobInfoResponseBody& operator=(const ListTopJobInfoResponseBody &) = default ;
    ListTopJobInfoResponseBody& operator=(ListTopJobInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(jobInfoType, jobInfoType_);
        DARABONBA_PTR_TO_JSON(metric, metric_);
        DARABONBA_PTR_TO_JSON(topJobInfoList, topJobInfoList_);
        DARABONBA_PTR_TO_JSON(type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(jobInfoType, jobInfoType_);
        DARABONBA_PTR_FROM_JSON(metric, metric_);
        DARABONBA_PTR_FROM_JSON(topJobInfoList, topJobInfoList_);
        DARABONBA_PTR_FROM_JSON(type, type_);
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
      class TopJobInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TopJobInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(valueMap, valueMap_);
        };
        friend void from_json(const Darabonba::Json& j, TopJobInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(valueMap, valueMap_);
        };
        TopJobInfoList() = default ;
        TopJobInfoList(const TopJobInfoList &) = default ;
        TopJobInfoList(TopJobInfoList &&) = default ;
        TopJobInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TopJobInfoList() = default ;
        TopJobInfoList& operator=(const TopJobInfoList &) = default ;
        TopJobInfoList& operator=(TopJobInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->status_ == nullptr && this->valueMap_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline TopJobInfoList& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline TopJobInfoList& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // valueMap Field Functions 
        bool hasValueMap() const { return this->valueMap_ != nullptr;};
        void deleteValueMap() { this->valueMap_ = nullptr;};
        inline const map<string, double> & getValueMap() const { DARABONBA_PTR_GET_CONST(valueMap_, map<string, double>) };
        inline map<string, double> getValueMap() { DARABONBA_PTR_GET(valueMap_, map<string, double>) };
        inline TopJobInfoList& setValueMap(const map<string, double> & valueMap) { DARABONBA_PTR_SET_VALUE(valueMap_, valueMap) };
        inline TopJobInfoList& setValueMap(map<string, double> && valueMap) { DARABONBA_PTR_SET_RVALUE(valueMap_, valueMap) };


      protected:
        shared_ptr<string> id_ {};
        shared_ptr<string> status_ {};
        shared_ptr<map<string, double>> valueMap_ {};
      };

      virtual bool empty() const override { return this->jobInfoType_ == nullptr
        && this->metric_ == nullptr && this->topJobInfoList_ == nullptr && this->type_ == nullptr; };
      // jobInfoType Field Functions 
      bool hasJobInfoType() const { return this->jobInfoType_ != nullptr;};
      void deleteJobInfoType() { this->jobInfoType_ = nullptr;};
      inline string getJobInfoType() const { DARABONBA_PTR_GET_DEFAULT(jobInfoType_, "") };
      inline Data& setJobInfoType(string jobInfoType) { DARABONBA_PTR_SET_VALUE(jobInfoType_, jobInfoType) };


      // metric Field Functions 
      bool hasMetric() const { return this->metric_ != nullptr;};
      void deleteMetric() { this->metric_ = nullptr;};
      inline string getMetric() const { DARABONBA_PTR_GET_DEFAULT(metric_, "") };
      inline Data& setMetric(string metric) { DARABONBA_PTR_SET_VALUE(metric_, metric) };


      // topJobInfoList Field Functions 
      bool hasTopJobInfoList() const { return this->topJobInfoList_ != nullptr;};
      void deleteTopJobInfoList() { this->topJobInfoList_ = nullptr;};
      inline const vector<Data::TopJobInfoList> & getTopJobInfoList() const { DARABONBA_PTR_GET_CONST(topJobInfoList_, vector<Data::TopJobInfoList>) };
      inline vector<Data::TopJobInfoList> getTopJobInfoList() { DARABONBA_PTR_GET(topJobInfoList_, vector<Data::TopJobInfoList>) };
      inline Data& setTopJobInfoList(const vector<Data::TopJobInfoList> & topJobInfoList) { DARABONBA_PTR_SET_VALUE(topJobInfoList_, topJobInfoList) };
      inline Data& setTopJobInfoList(vector<Data::TopJobInfoList> && topJobInfoList) { DARABONBA_PTR_SET_RVALUE(topJobInfoList_, topJobInfoList) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Data& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      shared_ptr<string> jobInfoType_ {};
      shared_ptr<string> metric_ {};
      shared_ptr<vector<Data::TopJobInfoList>> topJobInfoList_ {};
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListTopJobInfoResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListTopJobInfoResponseBody::Data) };
    inline ListTopJobInfoResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListTopJobInfoResponseBody::Data) };
    inline ListTopJobInfoResponseBody& setData(const ListTopJobInfoResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListTopJobInfoResponseBody& setData(ListTopJobInfoResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListTopJobInfoResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListTopJobInfoResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListTopJobInfoResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTopJobInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<ListTopJobInfoResponseBody::Data> data_ {};
    shared_ptr<string> errorCode_ {};
    shared_ptr<string> errorMsg_ {};
    shared_ptr<int32_t> httpCode_ {};
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
