// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATELOGICALMODELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATELOGICALMODELREQUEST_HPP_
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
  class UpdateLogicalModelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateLogicalModelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(billingMode, billingMode_);
      DARABONBA_PTR_TO_JSON(callStrategy, callStrategy_);
      DARABONBA_PTR_TO_JSON(credit, credit_);
      DARABONBA_PTR_TO_JSON(fallbackTargets, fallbackTargets_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(responseModel, responseModel_);
      DARABONBA_PTR_TO_JSON(routingPolicy, routingPolicy_);
      DARABONBA_PTR_TO_JSON(slots, slots_);
      DARABONBA_PTR_TO_JSON(targets, targets_);
      DARABONBA_PTR_TO_JSON(confirmationToken, confirmationToken_);
      DARABONBA_PTR_TO_JSON(expectedRevision, expectedRevision_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateLogicalModelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(billingMode, billingMode_);
      DARABONBA_PTR_FROM_JSON(callStrategy, callStrategy_);
      DARABONBA_PTR_FROM_JSON(credit, credit_);
      DARABONBA_PTR_FROM_JSON(fallbackTargets, fallbackTargets_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(responseModel, responseModel_);
      DARABONBA_PTR_FROM_JSON(routingPolicy, routingPolicy_);
      DARABONBA_PTR_FROM_JSON(slots, slots_);
      DARABONBA_PTR_FROM_JSON(targets, targets_);
      DARABONBA_PTR_FROM_JSON(confirmationToken, confirmationToken_);
      DARABONBA_PTR_FROM_JSON(expectedRevision, expectedRevision_);
    };
    UpdateLogicalModelRequest() = default ;
    UpdateLogicalModelRequest(const UpdateLogicalModelRequest &) = default ;
    UpdateLogicalModelRequest(UpdateLogicalModelRequest &&) = default ;
    UpdateLogicalModelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateLogicalModelRequest() = default ;
    UpdateLogicalModelRequest& operator=(const UpdateLogicalModelRequest &) = default ;
    UpdateLogicalModelRequest& operator=(UpdateLogicalModelRequest &&) = default ;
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
      // The ID of the actual source model card in the same instance. The ID starts with msc-. VM or service overrides are not supported.
      // 
      // This parameter is required.
      shared_ptr<string> modelCardId_ {};
      // The weight. Valid values: integers from 0 to 10000. The original value is saved. For Mapping, 0 is allowed.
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
        // The ID of the actual source card in the same instance. The ID starts with msc-. VM or service overrides are not supported.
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
        // The ID of the actual source card in the same instance. The ID starts with msc-. VM or service overrides are not supported.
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
        // The ID of the actual source card in the same instance. The ID starts with msc-. VM or service overrides are not supported.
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
      // The complex slot. You can specify 1 to 3 source cards. The three slots are globally deduplicated by modelCardId.
      // 
      // This parameter is required.
      shared_ptr<vector<Slots::Complex>> complex_ {};
      // The simple slot. You can specify 1 to 3 source cards. The three slots are globally deduplicated by modelCardId.
      // 
      // This parameter is required.
      shared_ptr<vector<Slots::Simple>> simple_ {};
      // The standard slot. You can specify 1 to 3 source cards. The three slots are globally deduplicated by modelCardId.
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
      // The unit price per million input tokens, in credits. Cached tokens are billed based on cacheCost. The value cannot be less than 0.
      shared_ptr<float> inputCost_ {};
      // The unit price per million output tokens, in credits. The value cannot be less than 0.
      shared_ptr<float> outputCost_ {};
      // The pricing type. Valid values: fixed. This value indicates that credits are deducted based on a fixed unit price.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->billingMode_ == nullptr
        && this->callStrategy_ == nullptr && this->credit_ == nullptr && this->fallbackTargets_ == nullptr && this->name_ == nullptr && this->responseModel_ == nullptr
        && this->routingPolicy_ == nullptr && this->slots_ == nullptr && this->targets_ == nullptr && this->confirmationToken_ == nullptr && this->expectedRevision_ == nullptr; };
    // billingMode Field Functions 
    bool hasBillingMode() const { return this->billingMode_ != nullptr;};
    void deleteBillingMode() { this->billingMode_ = nullptr;};
    inline string getBillingMode() const { DARABONBA_PTR_GET_DEFAULT(billingMode_, "") };
    inline UpdateLogicalModelRequest& setBillingMode(string billingMode) { DARABONBA_PTR_SET_VALUE(billingMode_, billingMode) };


    // callStrategy Field Functions 
    bool hasCallStrategy() const { return this->callStrategy_ != nullptr;};
    void deleteCallStrategy() { this->callStrategy_ = nullptr;};
    inline string getCallStrategy() const { DARABONBA_PTR_GET_DEFAULT(callStrategy_, "") };
    inline UpdateLogicalModelRequest& setCallStrategy(string callStrategy) { DARABONBA_PTR_SET_VALUE(callStrategy_, callStrategy) };


    // credit Field Functions 
    bool hasCredit() const { return this->credit_ != nullptr;};
    void deleteCredit() { this->credit_ = nullptr;};
    inline const UpdateLogicalModelRequest::Credit & getCredit() const { DARABONBA_PTR_GET_CONST(credit_, UpdateLogicalModelRequest::Credit) };
    inline UpdateLogicalModelRequest::Credit getCredit() { DARABONBA_PTR_GET(credit_, UpdateLogicalModelRequest::Credit) };
    inline UpdateLogicalModelRequest& setCredit(const UpdateLogicalModelRequest::Credit & credit) { DARABONBA_PTR_SET_VALUE(credit_, credit) };
    inline UpdateLogicalModelRequest& setCredit(UpdateLogicalModelRequest::Credit && credit) { DARABONBA_PTR_SET_RVALUE(credit_, credit) };


    // fallbackTargets Field Functions 
    bool hasFallbackTargets() const { return this->fallbackTargets_ != nullptr;};
    void deleteFallbackTargets() { this->fallbackTargets_ = nullptr;};
    inline const vector<UpdateLogicalModelRequest::FallbackTargets> & getFallbackTargets() const { DARABONBA_PTR_GET_CONST(fallbackTargets_, vector<UpdateLogicalModelRequest::FallbackTargets>) };
    inline vector<UpdateLogicalModelRequest::FallbackTargets> getFallbackTargets() { DARABONBA_PTR_GET(fallbackTargets_, vector<UpdateLogicalModelRequest::FallbackTargets>) };
    inline UpdateLogicalModelRequest& setFallbackTargets(const vector<UpdateLogicalModelRequest::FallbackTargets> & fallbackTargets) { DARABONBA_PTR_SET_VALUE(fallbackTargets_, fallbackTargets) };
    inline UpdateLogicalModelRequest& setFallbackTargets(vector<UpdateLogicalModelRequest::FallbackTargets> && fallbackTargets) { DARABONBA_PTR_SET_RVALUE(fallbackTargets_, fallbackTargets) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateLogicalModelRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // responseModel Field Functions 
    bool hasResponseModel() const { return this->responseModel_ != nullptr;};
    void deleteResponseModel() { this->responseModel_ = nullptr;};
    inline string getResponseModel() const { DARABONBA_PTR_GET_DEFAULT(responseModel_, "") };
    inline UpdateLogicalModelRequest& setResponseModel(string responseModel) { DARABONBA_PTR_SET_VALUE(responseModel_, responseModel) };


    // routingPolicy Field Functions 
    bool hasRoutingPolicy() const { return this->routingPolicy_ != nullptr;};
    void deleteRoutingPolicy() { this->routingPolicy_ = nullptr;};
    inline string getRoutingPolicy() const { DARABONBA_PTR_GET_DEFAULT(routingPolicy_, "") };
    inline UpdateLogicalModelRequest& setRoutingPolicy(string routingPolicy) { DARABONBA_PTR_SET_VALUE(routingPolicy_, routingPolicy) };


    // slots Field Functions 
    bool hasSlots() const { return this->slots_ != nullptr;};
    void deleteSlots() { this->slots_ = nullptr;};
    inline const UpdateLogicalModelRequest::Slots & getSlots() const { DARABONBA_PTR_GET_CONST(slots_, UpdateLogicalModelRequest::Slots) };
    inline UpdateLogicalModelRequest::Slots getSlots() { DARABONBA_PTR_GET(slots_, UpdateLogicalModelRequest::Slots) };
    inline UpdateLogicalModelRequest& setSlots(const UpdateLogicalModelRequest::Slots & slots) { DARABONBA_PTR_SET_VALUE(slots_, slots) };
    inline UpdateLogicalModelRequest& setSlots(UpdateLogicalModelRequest::Slots && slots) { DARABONBA_PTR_SET_RVALUE(slots_, slots) };


    // targets Field Functions 
    bool hasTargets() const { return this->targets_ != nullptr;};
    void deleteTargets() { this->targets_ = nullptr;};
    inline const vector<UpdateLogicalModelRequest::Targets> & getTargets() const { DARABONBA_PTR_GET_CONST(targets_, vector<UpdateLogicalModelRequest::Targets>) };
    inline vector<UpdateLogicalModelRequest::Targets> getTargets() { DARABONBA_PTR_GET(targets_, vector<UpdateLogicalModelRequest::Targets>) };
    inline UpdateLogicalModelRequest& setTargets(const vector<UpdateLogicalModelRequest::Targets> & targets) { DARABONBA_PTR_SET_VALUE(targets_, targets) };
    inline UpdateLogicalModelRequest& setTargets(vector<UpdateLogicalModelRequest::Targets> && targets) { DARABONBA_PTR_SET_RVALUE(targets_, targets) };


    // confirmationToken Field Functions 
    bool hasConfirmationToken() const { return this->confirmationToken_ != nullptr;};
    void deleteConfirmationToken() { this->confirmationToken_ = nullptr;};
    inline string getConfirmationToken() const { DARABONBA_PTR_GET_DEFAULT(confirmationToken_, "") };
    inline UpdateLogicalModelRequest& setConfirmationToken(string confirmationToken) { DARABONBA_PTR_SET_VALUE(confirmationToken_, confirmationToken) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline int64_t getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, 0L) };
    inline UpdateLogicalModelRequest& setExpectedRevision(int64_t expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


  protected:
    // The billing basis for FinOps credits. Logical applies unified pricing based on the entry. Actual applies pricing based on the actual executed model. The default value for creation is Actual. If this parameter is omitted during an update, the original configuration is retained.
    shared_ptr<string> billingMode_ {};
    // The call strategy. This parameter is required for new Auto write requests. Valid values: balanced, cheap, fast, and quality. The new version uses only the basic call name. Do not submit this parameter for Mapping and Weighted. The server performs conditional validation.
    shared_ptr<string> callStrategy_ {};
    // The credit configuration. This parameter is provided only when billingMode is set to Logical. You must specify the credits per million tokens for input, output, and cache hits. Zero is allowed.
    shared_ptr<UpdateLogicalModelRequest::Credit> credit_ {};
    // The ordered fallback targets. You can specify up to 5 targets. The targets are deduplicated by actual card ID. This parameter can be an empty array.
    // 
    // This parameter is required.
    shared_ptr<vector<UpdateLogicalModelRequest::FallbackTargets>> fallbackTargets_ {};
    // The client logical call name. The name can be up to 256 bytes in UTF-8 encoding, must not contain spaces or slashes, and must not start with auto.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The response model. Actual returns the public name of the actual model. Logical returns the entry name, including SSE.
    // 
    // This parameter is required.
    shared_ptr<string> responseModel_ {};
    // The routing policy. Valid values: Mapping, Weighted, and Auto. If you set this parameter to Auto, targets must be an empty array and slots is required.
    // 
    // This parameter is required.
    shared_ptr<string> routingPolicy_ {};
    // The slots. This parameter is submitted only for Auto. You can specify 1 to 3 source cards for each of the simple, standard, and complex slots. The three slots are globally deduplicated by modelCardId. Omit this parameter for Mapping and Weighted.
    shared_ptr<UpdateLogicalModelRequest::Slots> slots_ {};
    // The primary targets. For Mapping, exactly one target is allowed. For Weighted, the sum of original relative weights must be greater than 0. For Auto, this must be an empty array.
    // 
    // This parameter is required.
    shared_ptr<vector<UpdateLogicalModelRequest::Targets>> targets_ {};
    // The confirmation token returned by the configuration update dry run. Pass this token as is when you submit the update.
    shared_ptr<string> confirmationToken_ {};
    // The expected configuration revision number. Use the revision returned by the most recent query or dry run.
    // 
    // This parameter is required.
    shared_ptr<int64_t> expectedRevision_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
