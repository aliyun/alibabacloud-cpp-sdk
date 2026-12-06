// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPLOGINFLOW_HPP_
#define ALIBABACLOUD_MODELS_APPLOGINFLOW_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class AppLoginFlow : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AppLoginFlow& obj) { 
      DARABONBA_PTR_TO_JSON(ExpiresAt, expiresAt_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Methods, methods_);
      DARABONBA_PTR_TO_JSON(Next, next_);
    };
    friend void from_json(const Darabonba::Json& j, AppLoginFlow& obj) { 
      DARABONBA_PTR_FROM_JSON(ExpiresAt, expiresAt_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Methods, methods_);
      DARABONBA_PTR_FROM_JSON(Next, next_);
    };
    AppLoginFlow() = default ;
    AppLoginFlow(const AppLoginFlow &) = default ;
    AppLoginFlow(AppLoginFlow &&) = default ;
    AppLoginFlow(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AppLoginFlow() = default ;
    AppLoginFlow& operator=(const AppLoginFlow &) = default ;
    AppLoginFlow& operator=(AppLoginFlow &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Next : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Next& obj) { 
        DARABONBA_PTR_TO_JSON(CodeExpiresAt, codeExpiresAt_);
        DARABONBA_PTR_TO_JSON(Generation, generation_);
        DARABONBA_PTR_TO_JSON(ResendAfterSeconds, resendAfterSeconds_);
        DARABONBA_PTR_TO_JSON(Steps, steps_);
      };
      friend void from_json(const Darabonba::Json& j, Next& obj) { 
        DARABONBA_PTR_FROM_JSON(CodeExpiresAt, codeExpiresAt_);
        DARABONBA_PTR_FROM_JSON(Generation, generation_);
        DARABONBA_PTR_FROM_JSON(ResendAfterSeconds, resendAfterSeconds_);
        DARABONBA_PTR_FROM_JSON(Steps, steps_);
      };
      Next() = default ;
      Next(const Next &) = default ;
      Next(Next &&) = default ;
      Next(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Next() = default ;
      Next& operator=(const Next &) = default ;
      Next& operator=(Next &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->codeExpiresAt_ == nullptr
        && this->generation_ == nullptr && this->resendAfterSeconds_ == nullptr && this->steps_ == nullptr; };
      // codeExpiresAt Field Functions 
      bool hasCodeExpiresAt() const { return this->codeExpiresAt_ != nullptr;};
      void deleteCodeExpiresAt() { this->codeExpiresAt_ = nullptr;};
      inline string getCodeExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(codeExpiresAt_, "") };
      inline Next& setCodeExpiresAt(string codeExpiresAt) { DARABONBA_PTR_SET_VALUE(codeExpiresAt_, codeExpiresAt) };


      // generation Field Functions 
      bool hasGeneration() const { return this->generation_ != nullptr;};
      void deleteGeneration() { this->generation_ = nullptr;};
      inline int32_t getGeneration() const { DARABONBA_PTR_GET_DEFAULT(generation_, 0) };
      inline Next& setGeneration(int32_t generation) { DARABONBA_PTR_SET_VALUE(generation_, generation) };


      // resendAfterSeconds Field Functions 
      bool hasResendAfterSeconds() const { return this->resendAfterSeconds_ != nullptr;};
      void deleteResendAfterSeconds() { this->resendAfterSeconds_ = nullptr;};
      inline int32_t getResendAfterSeconds() const { DARABONBA_PTR_GET_DEFAULT(resendAfterSeconds_, 0) };
      inline Next& setResendAfterSeconds(int32_t resendAfterSeconds) { DARABONBA_PTR_SET_VALUE(resendAfterSeconds_, resendAfterSeconds) };


      // steps Field Functions 
      bool hasSteps() const { return this->steps_ != nullptr;};
      void deleteSteps() { this->steps_ = nullptr;};
      inline const vector<string> & getSteps() const { DARABONBA_PTR_GET_CONST(steps_, vector<string>) };
      inline vector<string> getSteps() { DARABONBA_PTR_GET(steps_, vector<string>) };
      inline Next& setSteps(const vector<string> & steps) { DARABONBA_PTR_SET_VALUE(steps_, steps) };
      inline Next& setSteps(vector<string> && steps) { DARABONBA_PTR_SET_RVALUE(steps_, steps) };


    protected:
      // The expiration time of the verification code, in ISO 8601 UTC format. This is returned only during the challenge stage.
      shared_ptr<string> codeExpiresAt_ {};
      // The current verification code generation, which is initially 0. Pass it as is to ExpectedGeneration when submitting the next step.
      shared_ptr<int32_t> generation_ {};
      // The remaining seconds until a code can be resent. This is returned when a code-sending step already exists.
      shared_ptr<int32_t> resendAfterSeconds_ {};
      // The submittable steps for the current stage. Resending still requires meeting the cooldown period. An empty array is returned in the terminal state.
      shared_ptr<vector<string>> steps_ {};
    };

    virtual bool empty() const override { return this->expiresAt_ == nullptr
        && this->id_ == nullptr && this->methods_ == nullptr && this->next_ == nullptr; };
    // expiresAt Field Functions 
    bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
    void deleteExpiresAt() { this->expiresAt_ = nullptr;};
    inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
    inline AppLoginFlow& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline AppLoginFlow& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // methods Field Functions 
    bool hasMethods() const { return this->methods_ != nullptr;};
    void deleteMethods() { this->methods_ = nullptr;};
    inline const vector<string> & getMethods() const { DARABONBA_PTR_GET_CONST(methods_, vector<string>) };
    inline vector<string> getMethods() { DARABONBA_PTR_GET(methods_, vector<string>) };
    inline AppLoginFlow& setMethods(const vector<string> & methods) { DARABONBA_PTR_SET_VALUE(methods_, methods) };
    inline AppLoginFlow& setMethods(vector<string> && methods) { DARABONBA_PTR_SET_RVALUE(methods_, methods) };


    // next Field Functions 
    bool hasNext() const { return this->next_ != nullptr;};
    void deleteNext() { this->next_ = nullptr;};
    inline const AppLoginFlow::Next & getNext() const { DARABONBA_PTR_GET_CONST(next_, AppLoginFlow::Next) };
    inline AppLoginFlow::Next getNext() { DARABONBA_PTR_GET(next_, AppLoginFlow::Next) };
    inline AppLoginFlow& setNext(const AppLoginFlow::Next & next) { DARABONBA_PTR_SET_VALUE(next_, next) };
    inline AppLoginFlow& setNext(AppLoginFlow::Next && next) { DARABONBA_PTR_SET_RVALUE(next_, next) };


  protected:
    // The expiration time of the logon flow, in ISO 8601 UTC format.
    shared_ptr<string> expiresAt_ {};
    // The logon flow ID, which is passed back as FlowId in subsequent requests.
    shared_ptr<string> id_ {};
    // The allowed logon methods, with code supported in the initial version.
    shared_ptr<vector<string>> methods_ {};
    // The steps that can be submitted for the current flow and their validation information. To continue the logon, select a value from `Steps` as `Step` and pass `Generation` as is to `ExpectedGeneration`. When the flow ends, `Steps` is empty.
    shared_ptr<AppLoginFlow::Next> next_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
