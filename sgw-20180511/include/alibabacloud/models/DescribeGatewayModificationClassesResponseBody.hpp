// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYMODIFICATIONCLASSESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYMODIFICATIONCLASSESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeGatewayModificationClassesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayModificationClassesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TargetGatewayClasses, targetGatewayClasses_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayModificationClassesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TargetGatewayClasses, targetGatewayClasses_);
    };
    DescribeGatewayModificationClassesResponseBody() = default ;
    DescribeGatewayModificationClassesResponseBody(const DescribeGatewayModificationClassesResponseBody &) = default ;
    DescribeGatewayModificationClassesResponseBody(DescribeGatewayModificationClassesResponseBody &&) = default ;
    DescribeGatewayModificationClassesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayModificationClassesResponseBody() = default ;
    DescribeGatewayModificationClassesResponseBody& operator=(const DescribeGatewayModificationClassesResponseBody &) = default ;
    DescribeGatewayModificationClassesResponseBody& operator=(DescribeGatewayModificationClassesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TargetGatewayClasses : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TargetGatewayClasses& obj) { 
        DARABONBA_PTR_TO_JSON(TargetGatewayClass, targetGatewayClass_);
      };
      friend void from_json(const Darabonba::Json& j, TargetGatewayClasses& obj) { 
        DARABONBA_PTR_FROM_JSON(TargetGatewayClass, targetGatewayClass_);
      };
      TargetGatewayClasses() = default ;
      TargetGatewayClasses(const TargetGatewayClasses &) = default ;
      TargetGatewayClasses(TargetGatewayClasses &&) = default ;
      TargetGatewayClasses(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TargetGatewayClasses() = default ;
      TargetGatewayClasses& operator=(const TargetGatewayClasses &) = default ;
      TargetGatewayClasses& operator=(TargetGatewayClasses &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class TargetGatewayClass : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TargetGatewayClass& obj) { 
          DARABONBA_PTR_TO_JSON(GatewayClass, gatewayClass_);
          DARABONBA_PTR_TO_JSON(IsAvailable, isAvailable_);
        };
        friend void from_json(const Darabonba::Json& j, TargetGatewayClass& obj) { 
          DARABONBA_PTR_FROM_JSON(GatewayClass, gatewayClass_);
          DARABONBA_PTR_FROM_JSON(IsAvailable, isAvailable_);
        };
        TargetGatewayClass() = default ;
        TargetGatewayClass(const TargetGatewayClass &) = default ;
        TargetGatewayClass(TargetGatewayClass &&) = default ;
        TargetGatewayClass(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TargetGatewayClass() = default ;
        TargetGatewayClass& operator=(const TargetGatewayClass &) = default ;
        TargetGatewayClass& operator=(TargetGatewayClass &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->gatewayClass_ == nullptr
        && this->isAvailable_ == nullptr; };
        // gatewayClass Field Functions 
        bool hasGatewayClass() const { return this->gatewayClass_ != nullptr;};
        void deleteGatewayClass() { this->gatewayClass_ = nullptr;};
        inline string getGatewayClass() const { DARABONBA_PTR_GET_DEFAULT(gatewayClass_, "") };
        inline TargetGatewayClass& setGatewayClass(string gatewayClass) { DARABONBA_PTR_SET_VALUE(gatewayClass_, gatewayClass) };


        // isAvailable Field Functions 
        bool hasIsAvailable() const { return this->isAvailable_ != nullptr;};
        void deleteIsAvailable() { this->isAvailable_ = nullptr;};
        inline bool getIsAvailable() const { DARABONBA_PTR_GET_DEFAULT(isAvailable_, false) };
        inline TargetGatewayClass& setIsAvailable(bool isAvailable) { DARABONBA_PTR_SET_VALUE(isAvailable_, isAvailable) };


      protected:
        shared_ptr<string> gatewayClass_ {};
        shared_ptr<bool> isAvailable_ {};
      };

      virtual bool empty() const override { return this->targetGatewayClass_ == nullptr; };
      // targetGatewayClass Field Functions 
      bool hasTargetGatewayClass() const { return this->targetGatewayClass_ != nullptr;};
      void deleteTargetGatewayClass() { this->targetGatewayClass_ = nullptr;};
      inline const vector<TargetGatewayClasses::TargetGatewayClass> & getTargetGatewayClass() const { DARABONBA_PTR_GET_CONST(targetGatewayClass_, vector<TargetGatewayClasses::TargetGatewayClass>) };
      inline vector<TargetGatewayClasses::TargetGatewayClass> getTargetGatewayClass() { DARABONBA_PTR_GET(targetGatewayClass_, vector<TargetGatewayClasses::TargetGatewayClass>) };
      inline TargetGatewayClasses& setTargetGatewayClass(const vector<TargetGatewayClasses::TargetGatewayClass> & targetGatewayClass) { DARABONBA_PTR_SET_VALUE(targetGatewayClass_, targetGatewayClass) };
      inline TargetGatewayClasses& setTargetGatewayClass(vector<TargetGatewayClasses::TargetGatewayClass> && targetGatewayClass) { DARABONBA_PTR_SET_RVALUE(targetGatewayClass_, targetGatewayClass) };


    protected:
      shared_ptr<vector<TargetGatewayClasses::TargetGatewayClass>> targetGatewayClass_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->targetGatewayClasses_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeGatewayModificationClassesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeGatewayModificationClassesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeGatewayModificationClassesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeGatewayModificationClassesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // targetGatewayClasses Field Functions 
    bool hasTargetGatewayClasses() const { return this->targetGatewayClasses_ != nullptr;};
    void deleteTargetGatewayClasses() { this->targetGatewayClasses_ = nullptr;};
    inline const DescribeGatewayModificationClassesResponseBody::TargetGatewayClasses & getTargetGatewayClasses() const { DARABONBA_PTR_GET_CONST(targetGatewayClasses_, DescribeGatewayModificationClassesResponseBody::TargetGatewayClasses) };
    inline DescribeGatewayModificationClassesResponseBody::TargetGatewayClasses getTargetGatewayClasses() { DARABONBA_PTR_GET(targetGatewayClasses_, DescribeGatewayModificationClassesResponseBody::TargetGatewayClasses) };
    inline DescribeGatewayModificationClassesResponseBody& setTargetGatewayClasses(const DescribeGatewayModificationClassesResponseBody::TargetGatewayClasses & targetGatewayClasses) { DARABONBA_PTR_SET_VALUE(targetGatewayClasses_, targetGatewayClasses) };
    inline DescribeGatewayModificationClassesResponseBody& setTargetGatewayClasses(DescribeGatewayModificationClassesResponseBody::TargetGatewayClasses && targetGatewayClasses) { DARABONBA_PTR_SET_RVALUE(targetGatewayClasses_, targetGatewayClasses) };


  protected:
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    shared_ptr<DescribeGatewayModificationClassesResponseBody::TargetGatewayClasses> targetGatewayClasses_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
