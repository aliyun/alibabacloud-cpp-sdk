// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYGATEVERIFYBILLINGPUBLICRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYGATEVERIFYBILLINGPUBLICRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class QueryGateVerifyBillingPublicResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryGateVerifyBillingPublicResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, QueryGateVerifyBillingPublicResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    QueryGateVerifyBillingPublicResponseBody() = default ;
    QueryGateVerifyBillingPublicResponseBody(const QueryGateVerifyBillingPublicResponseBody &) = default ;
    QueryGateVerifyBillingPublicResponseBody(QueryGateVerifyBillingPublicResponseBody &&) = default ;
    QueryGateVerifyBillingPublicResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryGateVerifyBillingPublicResponseBody() = default ;
    QueryGateVerifyBillingPublicResponseBody& operator=(const QueryGateVerifyBillingPublicResponseBody &) = default ;
    QueryGateVerifyBillingPublicResponseBody& operator=(QueryGateVerifyBillingPublicResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AmountSum, amountSum_);
        DARABONBA_PTR_TO_JSON(SceneBillingList, sceneBillingList_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AmountSum, amountSum_);
        DARABONBA_PTR_FROM_JSON(SceneBillingList, sceneBillingList_);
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
      class SceneBillingList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SceneBillingList& obj) { 
          DARABONBA_PTR_TO_JSON(Add, add_);
          DARABONBA_PTR_TO_JSON(Amount, amount_);
          DARABONBA_PTR_TO_JSON(AppName, appName_);
          DARABONBA_PTR_TO_JSON(ItemName, itemName_);
          DARABONBA_PTR_TO_JSON(SceneCode, sceneCode_);
          DARABONBA_PTR_TO_JSON(SceneName, sceneName_);
          DARABONBA_PTR_TO_JSON(SinglePrice, singlePrice_);
        };
        friend void from_json(const Darabonba::Json& j, SceneBillingList& obj) { 
          DARABONBA_PTR_FROM_JSON(Add, add_);
          DARABONBA_PTR_FROM_JSON(Amount, amount_);
          DARABONBA_PTR_FROM_JSON(AppName, appName_);
          DARABONBA_PTR_FROM_JSON(ItemName, itemName_);
          DARABONBA_PTR_FROM_JSON(SceneCode, sceneCode_);
          DARABONBA_PTR_FROM_JSON(SceneName, sceneName_);
          DARABONBA_PTR_FROM_JSON(SinglePrice, singlePrice_);
        };
        SceneBillingList() = default ;
        SceneBillingList(const SceneBillingList &) = default ;
        SceneBillingList(SceneBillingList &&) = default ;
        SceneBillingList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SceneBillingList() = default ;
        SceneBillingList& operator=(const SceneBillingList &) = default ;
        SceneBillingList& operator=(SceneBillingList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->add_ == nullptr
        && this->amount_ == nullptr && this->appName_ == nullptr && this->itemName_ == nullptr && this->sceneCode_ == nullptr && this->sceneName_ == nullptr
        && this->singlePrice_ == nullptr; };
        // add Field Functions 
        bool hasAdd() const { return this->add_ != nullptr;};
        void deleteAdd() { this->add_ = nullptr;};
        inline string getAdd() const { DARABONBA_PTR_GET_DEFAULT(add_, "") };
        inline SceneBillingList& setAdd(string add) { DARABONBA_PTR_SET_VALUE(add_, add) };


        // amount Field Functions 
        bool hasAmount() const { return this->amount_ != nullptr;};
        void deleteAmount() { this->amount_ = nullptr;};
        inline string getAmount() const { DARABONBA_PTR_GET_DEFAULT(amount_, "") };
        inline SceneBillingList& setAmount(string amount) { DARABONBA_PTR_SET_VALUE(amount_, amount) };


        // appName Field Functions 
        bool hasAppName() const { return this->appName_ != nullptr;};
        void deleteAppName() { this->appName_ = nullptr;};
        inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
        inline SceneBillingList& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


        // itemName Field Functions 
        bool hasItemName() const { return this->itemName_ != nullptr;};
        void deleteItemName() { this->itemName_ = nullptr;};
        inline string getItemName() const { DARABONBA_PTR_GET_DEFAULT(itemName_, "") };
        inline SceneBillingList& setItemName(string itemName) { DARABONBA_PTR_SET_VALUE(itemName_, itemName) };


        // sceneCode Field Functions 
        bool hasSceneCode() const { return this->sceneCode_ != nullptr;};
        void deleteSceneCode() { this->sceneCode_ = nullptr;};
        inline string getSceneCode() const { DARABONBA_PTR_GET_DEFAULT(sceneCode_, "") };
        inline SceneBillingList& setSceneCode(string sceneCode) { DARABONBA_PTR_SET_VALUE(sceneCode_, sceneCode) };


        // sceneName Field Functions 
        bool hasSceneName() const { return this->sceneName_ != nullptr;};
        void deleteSceneName() { this->sceneName_ = nullptr;};
        inline string getSceneName() const { DARABONBA_PTR_GET_DEFAULT(sceneName_, "") };
        inline SceneBillingList& setSceneName(string sceneName) { DARABONBA_PTR_SET_VALUE(sceneName_, sceneName) };


        // singlePrice Field Functions 
        bool hasSinglePrice() const { return this->singlePrice_ != nullptr;};
        void deleteSinglePrice() { this->singlePrice_ = nullptr;};
        inline string getSinglePrice() const { DARABONBA_PTR_GET_DEFAULT(singlePrice_, "") };
        inline SceneBillingList& setSinglePrice(string singlePrice) { DARABONBA_PTR_SET_VALUE(singlePrice_, singlePrice) };


      protected:
        // The billable quantity.
        shared_ptr<string> add_ {};
        // The total billing amount for the solution. Unit: CNY.
        shared_ptr<string> amount_ {};
        // The app name.
        shared_ptr<string> appName_ {};
        // The authentication method.
        shared_ptr<string> itemName_ {};
        // The solution code.
        shared_ptr<string> sceneCode_ {};
        // The solution name.
        shared_ptr<string> sceneName_ {};
        // The unit price. Unit: CNY.
        shared_ptr<string> singlePrice_ {};
      };

      virtual bool empty() const override { return this->amountSum_ == nullptr
        && this->sceneBillingList_ == nullptr; };
      // amountSum Field Functions 
      bool hasAmountSum() const { return this->amountSum_ != nullptr;};
      void deleteAmountSum() { this->amountSum_ = nullptr;};
      inline string getAmountSum() const { DARABONBA_PTR_GET_DEFAULT(amountSum_, "") };
      inline Data& setAmountSum(string amountSum) { DARABONBA_PTR_SET_VALUE(amountSum_, amountSum) };


      // sceneBillingList Field Functions 
      bool hasSceneBillingList() const { return this->sceneBillingList_ != nullptr;};
      void deleteSceneBillingList() { this->sceneBillingList_ = nullptr;};
      inline const vector<Data::SceneBillingList> & getSceneBillingList() const { DARABONBA_PTR_GET_CONST(sceneBillingList_, vector<Data::SceneBillingList>) };
      inline vector<Data::SceneBillingList> getSceneBillingList() { DARABONBA_PTR_GET(sceneBillingList_, vector<Data::SceneBillingList>) };
      inline Data& setSceneBillingList(const vector<Data::SceneBillingList> & sceneBillingList) { DARABONBA_PTR_SET_VALUE(sceneBillingList_, sceneBillingList) };
      inline Data& setSceneBillingList(vector<Data::SceneBillingList> && sceneBillingList) { DARABONBA_PTR_SET_RVALUE(sceneBillingList_, sceneBillingList) };


    protected:
      // The total billing amount for the solution. Unit: CNY.
      shared_ptr<string> amountSum_ {};
      // The list of billing details.
      shared_ptr<vector<Data::SceneBillingList>> sceneBillingList_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline QueryGateVerifyBillingPublicResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const QueryGateVerifyBillingPublicResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, QueryGateVerifyBillingPublicResponseBody::Data) };
    inline QueryGateVerifyBillingPublicResponseBody::Data getData() { DARABONBA_PTR_GET(data_, QueryGateVerifyBillingPublicResponseBody::Data) };
    inline QueryGateVerifyBillingPublicResponseBody& setData(const QueryGateVerifyBillingPublicResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline QueryGateVerifyBillingPublicResponseBody& setData(QueryGateVerifyBillingPublicResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline QueryGateVerifyBillingPublicResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryGateVerifyBillingPublicResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The status code. Valid values:
    // 
    // - OK: The request is successful.
    // 
    // - Other error codes: For more information, see [Server API response codes](https://help.aliyun.com/document_detail/85198.html).
    shared_ptr<string> code_ {};
    // The billable quantity and amount for each solution code.
    shared_ptr<QueryGateVerifyBillingPublicResponseBody::Data> data_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
