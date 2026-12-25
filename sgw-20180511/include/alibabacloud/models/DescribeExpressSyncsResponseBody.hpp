// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEEXPRESSSYNCSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEEXPRESSSYNCSRESPONSEBODY_HPP_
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
  class DescribeExpressSyncsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeExpressSyncsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(ExpressSyncs, expressSyncs_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeExpressSyncsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(ExpressSyncs, expressSyncs_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeExpressSyncsResponseBody() = default ;
    DescribeExpressSyncsResponseBody(const DescribeExpressSyncsResponseBody &) = default ;
    DescribeExpressSyncsResponseBody(DescribeExpressSyncsResponseBody &&) = default ;
    DescribeExpressSyncsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeExpressSyncsResponseBody() = default ;
    DescribeExpressSyncsResponseBody& operator=(const DescribeExpressSyncsResponseBody &) = default ;
    DescribeExpressSyncsResponseBody& operator=(DescribeExpressSyncsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ExpressSyncs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ExpressSyncs& obj) { 
        DARABONBA_PTR_TO_JSON(ExpressSync, expressSync_);
      };
      friend void from_json(const Darabonba::Json& j, ExpressSyncs& obj) { 
        DARABONBA_PTR_FROM_JSON(ExpressSync, expressSync_);
      };
      ExpressSyncs() = default ;
      ExpressSyncs(const ExpressSyncs &) = default ;
      ExpressSyncs(ExpressSyncs &&) = default ;
      ExpressSyncs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ExpressSyncs() = default ;
      ExpressSyncs& operator=(const ExpressSyncs &) = default ;
      ExpressSyncs& operator=(ExpressSyncs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ExpressSync : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExpressSync& obj) { 
          DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
          DARABONBA_PTR_TO_JSON(BucketPrefix, bucketPrefix_);
          DARABONBA_PTR_TO_JSON(BucketRegion, bucketRegion_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(ExpressSyncId, expressSyncId_);
          DARABONBA_PTR_TO_JSON(MnsTopic, mnsTopic_);
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, ExpressSync& obj) { 
          DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
          DARABONBA_PTR_FROM_JSON(BucketPrefix, bucketPrefix_);
          DARABONBA_PTR_FROM_JSON(BucketRegion, bucketRegion_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(ExpressSyncId, expressSyncId_);
          DARABONBA_PTR_FROM_JSON(MnsTopic, mnsTopic_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
        };
        ExpressSync() = default ;
        ExpressSync(const ExpressSync &) = default ;
        ExpressSync(ExpressSync &&) = default ;
        ExpressSync(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExpressSync() = default ;
        ExpressSync& operator=(const ExpressSync &) = default ;
        ExpressSync& operator=(ExpressSync &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->bucketPrefix_ == nullptr && this->bucketRegion_ == nullptr && this->description_ == nullptr && this->expressSyncId_ == nullptr && this->mnsTopic_ == nullptr
        && this->name_ == nullptr; };
        // bucketName Field Functions 
        bool hasBucketName() const { return this->bucketName_ != nullptr;};
        void deleteBucketName() { this->bucketName_ = nullptr;};
        inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
        inline ExpressSync& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


        // bucketPrefix Field Functions 
        bool hasBucketPrefix() const { return this->bucketPrefix_ != nullptr;};
        void deleteBucketPrefix() { this->bucketPrefix_ = nullptr;};
        inline string getBucketPrefix() const { DARABONBA_PTR_GET_DEFAULT(bucketPrefix_, "") };
        inline ExpressSync& setBucketPrefix(string bucketPrefix) { DARABONBA_PTR_SET_VALUE(bucketPrefix_, bucketPrefix) };


        // bucketRegion Field Functions 
        bool hasBucketRegion() const { return this->bucketRegion_ != nullptr;};
        void deleteBucketRegion() { this->bucketRegion_ = nullptr;};
        inline string getBucketRegion() const { DARABONBA_PTR_GET_DEFAULT(bucketRegion_, "") };
        inline ExpressSync& setBucketRegion(string bucketRegion) { DARABONBA_PTR_SET_VALUE(bucketRegion_, bucketRegion) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline ExpressSync& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // expressSyncId Field Functions 
        bool hasExpressSyncId() const { return this->expressSyncId_ != nullptr;};
        void deleteExpressSyncId() { this->expressSyncId_ = nullptr;};
        inline string getExpressSyncId() const { DARABONBA_PTR_GET_DEFAULT(expressSyncId_, "") };
        inline ExpressSync& setExpressSyncId(string expressSyncId) { DARABONBA_PTR_SET_VALUE(expressSyncId_, expressSyncId) };


        // mnsTopic Field Functions 
        bool hasMnsTopic() const { return this->mnsTopic_ != nullptr;};
        void deleteMnsTopic() { this->mnsTopic_ = nullptr;};
        inline string getMnsTopic() const { DARABONBA_PTR_GET_DEFAULT(mnsTopic_, "") };
        inline ExpressSync& setMnsTopic(string mnsTopic) { DARABONBA_PTR_SET_VALUE(mnsTopic_, mnsTopic) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ExpressSync& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        shared_ptr<string> bucketName_ {};
        shared_ptr<string> bucketPrefix_ {};
        shared_ptr<string> bucketRegion_ {};
        shared_ptr<string> description_ {};
        shared_ptr<string> expressSyncId_ {};
        shared_ptr<string> mnsTopic_ {};
        shared_ptr<string> name_ {};
      };

      virtual bool empty() const override { return this->expressSync_ == nullptr; };
      // expressSync Field Functions 
      bool hasExpressSync() const { return this->expressSync_ != nullptr;};
      void deleteExpressSync() { this->expressSync_ = nullptr;};
      inline const vector<ExpressSyncs::ExpressSync> & getExpressSync() const { DARABONBA_PTR_GET_CONST(expressSync_, vector<ExpressSyncs::ExpressSync>) };
      inline vector<ExpressSyncs::ExpressSync> getExpressSync() { DARABONBA_PTR_GET(expressSync_, vector<ExpressSyncs::ExpressSync>) };
      inline ExpressSyncs& setExpressSync(const vector<ExpressSyncs::ExpressSync> & expressSync) { DARABONBA_PTR_SET_VALUE(expressSync_, expressSync) };
      inline ExpressSyncs& setExpressSync(vector<ExpressSyncs::ExpressSync> && expressSync) { DARABONBA_PTR_SET_RVALUE(expressSync_, expressSync) };


    protected:
      shared_ptr<vector<ExpressSyncs::ExpressSync>> expressSync_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->expressSyncs_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeExpressSyncsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // expressSyncs Field Functions 
    bool hasExpressSyncs() const { return this->expressSyncs_ != nullptr;};
    void deleteExpressSyncs() { this->expressSyncs_ = nullptr;};
    inline const DescribeExpressSyncsResponseBody::ExpressSyncs & getExpressSyncs() const { DARABONBA_PTR_GET_CONST(expressSyncs_, DescribeExpressSyncsResponseBody::ExpressSyncs) };
    inline DescribeExpressSyncsResponseBody::ExpressSyncs getExpressSyncs() { DARABONBA_PTR_GET(expressSyncs_, DescribeExpressSyncsResponseBody::ExpressSyncs) };
    inline DescribeExpressSyncsResponseBody& setExpressSyncs(const DescribeExpressSyncsResponseBody::ExpressSyncs & expressSyncs) { DARABONBA_PTR_SET_VALUE(expressSyncs_, expressSyncs) };
    inline DescribeExpressSyncsResponseBody& setExpressSyncs(DescribeExpressSyncsResponseBody::ExpressSyncs && expressSyncs) { DARABONBA_PTR_SET_RVALUE(expressSyncs_, expressSyncs) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeExpressSyncsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeExpressSyncsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeExpressSyncsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    shared_ptr<DescribeExpressSyncsResponseBody::ExpressSyncs> expressSyncs_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The request result. Valid values:
    //  - true: Yes.
    //  - false: No.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
