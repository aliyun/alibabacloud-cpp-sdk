// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATELOGICALMODELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATELOGICALMODELREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class CreateLogicalModelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateLogicalModelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(billingMode, billingMode_);
      DARABONBA_PTR_TO_JSON(callStrategy, callStrategy_);
      DARABONBA_PTR_TO_JSON(credit, credit_);
      DARABONBA_PTR_TO_JSON(fallbackTargets, fallbackTargets_);
      DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(responseModel, responseModel_);
      DARABONBA_PTR_TO_JSON(routingPolicy, routingPolicy_);
      DARABONBA_PTR_TO_JSON(slots, slots_);
      DARABONBA_PTR_TO_JSON(targets, targets_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateLogicalModelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(billingMode, billingMode_);
      DARABONBA_PTR_FROM_JSON(callStrategy, callStrategy_);
      DARABONBA_PTR_FROM_JSON(credit, credit_);
      DARABONBA_PTR_FROM_JSON(fallbackTargets, fallbackTargets_);
      DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(responseModel, responseModel_);
      DARABONBA_PTR_FROM_JSON(routingPolicy, routingPolicy_);
      DARABONBA_PTR_FROM_JSON(slots, slots_);
      DARABONBA_PTR_FROM_JSON(targets, targets_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    CreateLogicalModelRequest() = default ;
    CreateLogicalModelRequest(const CreateLogicalModelRequest &) = default ;
    CreateLogicalModelRequest(CreateLogicalModelRequest &&) = default ;
    CreateLogicalModelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateLogicalModelRequest() = default ;
    CreateLogicalModelRequest& operator=(const CreateLogicalModelRequest &) = default ;
    CreateLogicalModelRequest& operator=(CreateLogicalModelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Targets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Targets& obj) { 
        DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
        DARABONBA_PTR_TO_JSON(weight, weight_);
      };
      friend void from_json(const Darabonba::Json& j, Targets& obj) { 
        DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
        DARABONBA_PTR_FROM_JSON(weight, weight_);
      };
      Targets() = default ;
      Targets(const Targets &) = default ;
      Targets(Targets &&) = default ;
      Targets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Targets() = default ;
      Targets& operator=(const Targets &) = default ;
      Targets& operator=(Targets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->modelCardId_ == nullptr
        && this->weight_ == nullptr; };
      // modelCardId Field Functions 
      bool hasModelCardId() const { return this->modelCardId_ != nullptr;};
      void deleteModelCardId() { this->modelCardId_ = nullptr;};
      inline string getModelCardId() const { DARABONBA_PTR_GET_DEFAULT(modelCardId_, "") };
      inline Targets& setModelCardId(string modelCardId) { DARABONBA_PTR_SET_VALUE(modelCardId_, modelCardId) };


      // weight Field Functions 
      bool hasWeight() const { return this->weight_ != nullptr;};
      void deleteWeight() { this->weight_ = nullptr;};
      inline int32_t getWeight() const { DARABONBA_PTR_GET_DEFAULT(weight_, 0) };
      inline Targets& setWeight(int32_t weight) { DARABONBA_PTR_SET_VALUE(weight_, weight) };


    protected:
      // The ID of the actual source model card in the same instance. The ID starts with msc-. Virtual machines (VMs) or service overrides are not supported.
      // 
      // This parameter is required.
      shared_ptr<string> modelCardId_ {};
      // The weight. The value must be an integer from 0 to 10000 and is saved as is. For the Mapping policy, 0 is allowed.
      // 
      // This parameter is required.
      shared_ptr<int32_t> weight_ {};
    };

    class Slots : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Slots& obj) { 
        DARABONBA_PTR_TO_JSON(complex, complex_);
        DARABONBA_PTR_TO_JSON(simple, simple_);
        DARABONBA_PTR_TO_JSON(standard, standard_);
      };
      friend void from_json(const Darabonba::Json& j, Slots& obj) { 
        DARABONBA_PTR_FROM_JSON(complex, complex_);
        DARABONBA_PTR_FROM_JSON(simple, simple_);
        DARABONBA_PTR_FROM_JSON(standard, standard_);
      };
      Slots() = default ;
      Slots(const Slots &) = default ;
      Slots(Slots &&) = default ;
      Slots(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Slots() = default ;
      Slots& operator=(const Slots &) = default ;
      Slots& operator=(Slots &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Standard : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Standard& obj) { 
          DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
        };
        friend void from_json(const Darabonba::Json& j, Standard& obj) { 
          DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
        };
        Standard() = default ;
        Standard(const Standard &) = default ;
        Standard(Standard &&) = default ;
        Standard(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Standard() = default ;
        Standard& operator=(const Standard &) = default ;
        Standard& operator=(Standard &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->modelCardId_ == nullptr; };
        // modelCardId Field Functions 
        bool hasModelCardId() const { return this->modelCardId_ != nullptr;};
        void deleteModelCardId() { this->modelCardId_ = nullptr;};
        inline string getModelCardId() const { DARABONBA_PTR_GET_DEFAULT(modelCardId_, "") };
        inline Standard& setModelCardId(string modelCardId) { DARABONBA_PTR_SET_VALUE(modelCardId_, modelCardId) };


      protected:
        // The ID of the actual source card in the same instance. The ID starts with msc-. VMs or service overrides are not supported.
        // 
        // This parameter is required.
        shared_ptr<string> modelCardId_ {};
      };

      class Simple : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Simple& obj) { 
          DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
        };
        friend void from_json(const Darabonba::Json& j, Simple& obj) { 
          DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
        };
        Simple() = default ;
        Simple(const Simple &) = default ;
        Simple(Simple &&) = default ;
        Simple(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Simple() = default ;
        Simple& operator=(const Simple &) = default ;
        Simple& operator=(Simple &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->modelCardId_ == nullptr; };
        // modelCardId Field Functions 
        bool hasModelCardId() const { return this->modelCardId_ != nullptr;};
        void deleteModelCardId() { this->modelCardId_ = nullptr;};
        inline string getModelCardId() const { DARABONBA_PTR_GET_DEFAULT(modelCardId_, "") };
        inline Simple& setModelCardId(string modelCardId) { DARABONBA_PTR_SET_VALUE(modelCardId_, modelCardId) };


      protected:
        // The ID of the actual source card in the same instance. The ID starts with msc-. VMs or service overrides are not supported.
        // 
        // This parameter is required.
        shared_ptr<string> modelCardId_ {};
      };

      class Complex : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Complex& obj) { 
          DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
        };
        friend void from_json(const Darabonba::Json& j, Complex& obj) { 
          DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
        };
        Complex() = default ;
        Complex(const Complex &) = default ;
        Complex(Complex &&) = default ;
        Complex(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Complex() = default ;
        Complex& operator=(const Complex &) = default ;
        Complex& operator=(Complex &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->modelCardId_ == nullptr; };
        // modelCardId Field Functions 
        bool hasModelCardId() const { return this->modelCardId_ != nullptr;};
        void deleteModelCardId() { this->modelCardId_ = nullptr;};
        inline string getModelCardId() const { DARABONBA_PTR_GET_DEFAULT(modelCardId_, "") };
        inline Complex& setModelCardId(string modelCardId) { DARABONBA_PTR_SET_VALUE(modelCardId_, modelCardId) };


      protected:
        // The ID of the actual source card in the same instance. The ID starts with msc-. VMs or service overrides are not supported.
        // 
        // This parameter is required.
        shared_ptr<string> modelCardId_ {};
      };

      virtual bool empty() const override { return this->complex_ == nullptr
        && this->simple_ == nullptr && this->standard_ == nullptr; };
      // complex Field Functions 
      bool hasComplex() const { return this->complex_ != nullptr;};
      void deleteComplex() { this->complex_ = nullptr;};
      inline const vector<Slots::Complex> & getComplex() const { DARABONBA_PTR_GET_CONST(complex_, vector<Slots::Complex>) };
      inline vector<Slots::Complex> getComplex() { DARABONBA_PTR_GET(complex_, vector<Slots::Complex>) };
      inline Slots& setComplex(const vector<Slots::Complex> & complex) { DARABONBA_PTR_SET_VALUE(complex_, complex) };
      inline Slots& setComplex(vector<Slots::Complex> && complex) { DARABONBA_PTR_SET_RVALUE(complex_, complex) };


      // simple Field Functions 
      bool hasSimple() const { return this->simple_ != nullptr;};
      void deleteSimple() { this->simple_ = nullptr;};
      inline const vector<Slots::Simple> & getSimple() const { DARABONBA_PTR_GET_CONST(simple_, vector<Slots::Simple>) };
      inline vector<Slots::Simple> getSimple() { DARABONBA_PTR_GET(simple_, vector<Slots::Simple>) };
      inline Slots& setSimple(const vector<Slots::Simple> & simple) { DARABONBA_PTR_SET_VALUE(simple_, simple) };
      inline Slots& setSimple(vector<Slots::Simple> && simple) { DARABONBA_PTR_SET_RVALUE(simple_, simple) };


      // standard Field Functions 
      bool hasStandard() const { return this->standard_ != nullptr;};
      void deleteStandard() { this->standard_ = nullptr;};
      inline const vector<Slots::Standard> & getStandard() const { DARABONBA_PTR_GET_CONST(standard_, vector<Slots::Standard>) };
      inline vector<Slots::Standard> getStandard() { DARABONBA_PTR_GET(standard_, vector<Slots::Standard>) };
      inline Slots& setStandard(const vector<Slots::Standard> & standard) { DARABONBA_PTR_SET_VALUE(standard_, standard) };
      inline Slots& setStandard(vector<Slots::Standard> && standard) { DARABONBA_PTR_SET_RVALUE(standard_, standard) };


    protected:
      // The complex slot, which can contain 1 to 3 source cards. The three slots are globally deduplicated by modelCardId.
      // 
      // This parameter is required.
      shared_ptr<vector<Slots::Complex>> complex_ {};
      // The simple slot, which can contain 1 to 3 source cards. The three slots are globally deduplicated by modelCardId.
      // 
      // This parameter is required.
      shared_ptr<vector<Slots::Simple>> simple_ {};
      // The standard slot, which can contain 1 to 3 source cards. The three slots are globally deduplicated by modelCardId.
      // 
      // This parameter is required.
      shared_ptr<vector<Slots::Standard>> standard_ {};
    };

    class FallbackTargets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FallbackTargets& obj) { 
        DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
      };
      friend void from_json(const Darabonba::Json& j, FallbackTargets& obj) { 
        DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
      };
      FallbackTargets() = default ;
      FallbackTargets(const FallbackTargets &) = default ;
      FallbackTargets(FallbackTargets &&) = default ;
      FallbackTargets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FallbackTargets() = default ;
      FallbackTargets& operator=(const FallbackTargets &) = default ;
      FallbackTargets& operator=(FallbackTargets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->modelCardId_ == nullptr; };
      // modelCardId Field Functions 
      bool hasModelCardId() const { return this->modelCardId_ != nullptr;};
      void deleteModelCardId() { this->modelCardId_ = nullptr;};
      inline string getModelCardId() const { DARABONBA_PTR_GET_DEFAULT(modelCardId_, "") };
      inline FallbackTargets& setModelCardId(string modelCardId) { DARABONBA_PTR_SET_VALUE(modelCardId_, modelCardId) };


    protected:
      // The ID of the actual source card in the same instance.
      // 
      // This parameter is required.
      shared_ptr<string> modelCardId_ {};
    };

    class Credit : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Credit& obj) { 
        DARABONBA_PTR_TO_JSON(cacheCost, cacheCost_);
        DARABONBA_PTR_TO_JSON(inputCost, inputCost_);
        DARABONBA_PTR_TO_JSON(outputCost, outputCost_);
        DARABONBA_PTR_TO_JSON(type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Credit& obj) { 
        DARABONBA_PTR_FROM_JSON(cacheCost, cacheCost_);
        DARABONBA_PTR_FROM_JSON(inputCost, inputCost_);
        DARABONBA_PTR_FROM_JSON(outputCost, outputCost_);
        DARABONBA_PTR_FROM_JSON(type, type_);
      };
      Credit() = default ;
      Credit(const Credit &) = default ;
      Credit(Credit &&) = default ;
      Credit(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Credit() = default ;
      Credit& operator=(const Credit &) = default ;
      Credit& operator=(Credit &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cacheCost_ == nullptr
        && this->inputCost_ == nullptr && this->outputCost_ == nullptr && this->type_ == nullptr; };
      // cacheCost Field Functions 
      bool hasCacheCost() const { return this->cacheCost_ != nullptr;};
      void deleteCacheCost() { this->cacheCost_ = nullptr;};
      inline float getCacheCost() const { DARABONBA_PTR_GET_DEFAULT(cacheCost_, 0.0) };
      inline Credit& setCacheCost(float cacheCost) { DARABONBA_PTR_SET_VALUE(cacheCost_, cacheCost) };


      // inputCost Field Functions 
      bool hasInputCost() const { return this->inputCost_ != nullptr;};
      void deleteInputCost() { this->inputCost_ = nullptr;};
      inline float getInputCost() const { DARABONBA_PTR_GET_DEFAULT(inputCost_, 0.0) };
      inline Credit& setInputCost(float inputCost) { DARABONBA_PTR_SET_VALUE(inputCost_, inputCost) };


      // outputCost Field Functions 
      bool hasOutputCost() const { return this->outputCost_ != nullptr;};
      void deleteOutputCost() { this->outputCost_ = nullptr;};
      inline float getOutputCost() const { DARABONBA_PTR_GET_DEFAULT(outputCost_, 0.0) };
      inline Credit& setOutputCost(float outputCost) { DARABONBA_PTR_SET_VALUE(outputCost_, outputCost) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Credit& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The unit price per million cache hit tokens, in credits. The value cannot be less than 0.
      shared_ptr<float> cacheCost_ {};
      // The unit price per million input tokens, in credits. The cached portion is billed based on the cacheCost parameter. The value cannot be less than 0.
      shared_ptr<float> inputCost_ {};
      // The unit price per million output tokens, in credits. The value cannot be less than 0.
      shared_ptr<float> outputCost_ {};
      // The pricing type. Valid value: fixed, which indicates that credits are deducted based on a fixed unit price.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->billingMode_ == nullptr
        && this->callStrategy_ == nullptr && this->credit_ == nullptr && this->fallbackTargets_ == nullptr && this->gatewayId_ == nullptr && this->name_ == nullptr
        && this->responseModel_ == nullptr && this->routingPolicy_ == nullptr && this->slots_ == nullptr && this->targets_ == nullptr && this->clientToken_ == nullptr; };
    // billingMode Field Functions 
    bool hasBillingMode() const { return this->billingMode_ != nullptr;};
    void deleteBillingMode() { this->billingMode_ = nullptr;};
    inline string getBillingMode() const { DARABONBA_PTR_GET_DEFAULT(billingMode_, "") };
    inline CreateLogicalModelRequest& setBillingMode(string billingMode) { DARABONBA_PTR_SET_VALUE(billingMode_, billingMode) };


    // callStrategy Field Functions 
    bool hasCallStrategy() const { return this->callStrategy_ != nullptr;};
    void deleteCallStrategy() { this->callStrategy_ = nullptr;};
    inline string getCallStrategy() const { DARABONBA_PTR_GET_DEFAULT(callStrategy_, "") };
    inline CreateLogicalModelRequest& setCallStrategy(string callStrategy) { DARABONBA_PTR_SET_VALUE(callStrategy_, callStrategy) };


    // credit Field Functions 
    bool hasCredit() const { return this->credit_ != nullptr;};
    void deleteCredit() { this->credit_ = nullptr;};
    inline const CreateLogicalModelRequest::Credit & getCredit() const { DARABONBA_PTR_GET_CONST(credit_, CreateLogicalModelRequest::Credit) };
    inline CreateLogicalModelRequest::Credit getCredit() { DARABONBA_PTR_GET(credit_, CreateLogicalModelRequest::Credit) };
    inline CreateLogicalModelRequest& setCredit(const CreateLogicalModelRequest::Credit & credit) { DARABONBA_PTR_SET_VALUE(credit_, credit) };
    inline CreateLogicalModelRequest& setCredit(CreateLogicalModelRequest::Credit && credit) { DARABONBA_PTR_SET_RVALUE(credit_, credit) };


    // fallbackTargets Field Functions 
    bool hasFallbackTargets() const { return this->fallbackTargets_ != nullptr;};
    void deleteFallbackTargets() { this->fallbackTargets_ = nullptr;};
    inline const vector<CreateLogicalModelRequest::FallbackTargets> & getFallbackTargets() const { DARABONBA_PTR_GET_CONST(fallbackTargets_, vector<CreateLogicalModelRequest::FallbackTargets>) };
    inline vector<CreateLogicalModelRequest::FallbackTargets> getFallbackTargets() { DARABONBA_PTR_GET(fallbackTargets_, vector<CreateLogicalModelRequest::FallbackTargets>) };
    inline CreateLogicalModelRequest& setFallbackTargets(const vector<CreateLogicalModelRequest::FallbackTargets> & fallbackTargets) { DARABONBA_PTR_SET_VALUE(fallbackTargets_, fallbackTargets) };
    inline CreateLogicalModelRequest& setFallbackTargets(vector<CreateLogicalModelRequest::FallbackTargets> && fallbackTargets) { DARABONBA_PTR_SET_RVALUE(fallbackTargets_, fallbackTargets) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline CreateLogicalModelRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateLogicalModelRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // responseModel Field Functions 
    bool hasResponseModel() const { return this->responseModel_ != nullptr;};
    void deleteResponseModel() { this->responseModel_ = nullptr;};
    inline string getResponseModel() const { DARABONBA_PTR_GET_DEFAULT(responseModel_, "") };
    inline CreateLogicalModelRequest& setResponseModel(string responseModel) { DARABONBA_PTR_SET_VALUE(responseModel_, responseModel) };


    // routingPolicy Field Functions 
    bool hasRoutingPolicy() const { return this->routingPolicy_ != nullptr;};
    void deleteRoutingPolicy() { this->routingPolicy_ = nullptr;};
    inline string getRoutingPolicy() const { DARABONBA_PTR_GET_DEFAULT(routingPolicy_, "") };
    inline CreateLogicalModelRequest& setRoutingPolicy(string routingPolicy) { DARABONBA_PTR_SET_VALUE(routingPolicy_, routingPolicy) };


    // slots Field Functions 
    bool hasSlots() const { return this->slots_ != nullptr;};
    void deleteSlots() { this->slots_ = nullptr;};
    inline const CreateLogicalModelRequest::Slots & getSlots() const { DARABONBA_PTR_GET_CONST(slots_, CreateLogicalModelRequest::Slots) };
    inline CreateLogicalModelRequest::Slots getSlots() { DARABONBA_PTR_GET(slots_, CreateLogicalModelRequest::Slots) };
    inline CreateLogicalModelRequest& setSlots(const CreateLogicalModelRequest::Slots & slots) { DARABONBA_PTR_SET_VALUE(slots_, slots) };
    inline CreateLogicalModelRequest& setSlots(CreateLogicalModelRequest::Slots && slots) { DARABONBA_PTR_SET_RVALUE(slots_, slots) };


    // targets Field Functions 
    bool hasTargets() const { return this->targets_ != nullptr;};
    void deleteTargets() { this->targets_ = nullptr;};
    inline const vector<CreateLogicalModelRequest::Targets> & getTargets() const { DARABONBA_PTR_GET_CONST(targets_, vector<CreateLogicalModelRequest::Targets>) };
    inline vector<CreateLogicalModelRequest::Targets> getTargets() { DARABONBA_PTR_GET(targets_, vector<CreateLogicalModelRequest::Targets>) };
    inline CreateLogicalModelRequest& setTargets(const vector<CreateLogicalModelRequest::Targets> & targets) { DARABONBA_PTR_SET_VALUE(targets_, targets) };
    inline CreateLogicalModelRequest& setTargets(vector<CreateLogicalModelRequest::Targets> && targets) { DARABONBA_PTR_SET_RVALUE(targets_, targets) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateLogicalModelRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The billing basis for FinOps credits. If you set this parameter to Logical, unified pricing is applied based on the entry. If you set this parameter to Actual, pricing is applied based on the actual executed model. The default value for creation is Actual. If this parameter is omitted during an update, the original configuration is retained.
    shared_ptr<string> billingMode_ {};
    // The call strategy. This parameter is required for new write requests using the Auto policy. Valid values: balanced, cheap, fast, and quality. The new version uses only the basic call name. Do not submit this parameter for the Mapping and Weighted policies. The server performs conditional validation.
    shared_ptr<string> callStrategy_ {};
    // The credit configuration. This parameter is provided only when the billingMode parameter is set to Logical. You must specify the credits per million tokens for input, output, and cache hits. The value 0 is allowed.
    shared_ptr<CreateLogicalModelRequest::Credit> credit_ {};
    // The ordered fallback targets. You can specify up to 5 fallback targets. They are deduplicated by the actual card ID and can be an empty array.
    // 
    // This parameter is required.
    shared_ptr<vector<CreateLogicalModelRequest::FallbackTargets>> fallbackTargets_ {};
    // The AI gateway to which the logical model belongs.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The client logical call name. The name can be up to 256 bytes in UTF-8 encoding, and cannot contain spaces or slashes or start with auto.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The response model. If you set this parameter to Actual, the public name of the actual model is returned. If you set this parameter to Logical, the entry name is returned, including Server-Sent Events (SSE).
    // 
    // This parameter is required.
    shared_ptr<string> responseModel_ {};
    // The routing policy. Valid values: Mapping, Weighted, and Auto. If you set this parameter to Auto, the targets parameter must be an empty array and the slots parameter is required.
    // 
    // This parameter is required.
    shared_ptr<string> routingPolicy_ {};
    // The slots. This parameter is submitted only for the Auto policy. Each of the simple, standard, and complex slots can contain 1 to 3 source cards. The three slots are globally deduplicated by modelCardId. Omit this parameter for the Mapping and Weighted policies.
    shared_ptr<CreateLogicalModelRequest::Slots> slots_ {};
    // The primary targets. For the Mapping policy, exactly one target is allowed. For the Weighted policy, the sum of the original relative weights must be greater than 0. For the Auto policy, this parameter must be an empty array.
    // 
    // This parameter is required.
    shared_ptr<vector<CreateLogicalModelRequest::Targets>> targets_ {};
    // The idempotency token generated by the caller to identify the same creation or retry operation.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
