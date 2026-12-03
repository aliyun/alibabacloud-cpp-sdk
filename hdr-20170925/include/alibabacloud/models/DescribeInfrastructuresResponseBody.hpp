// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINFRASTRUCTURESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINFRASTRUCTURESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeInfrastructuresResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeInfrastructuresResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Infrastructures, infrastructures_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeInfrastructuresResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Infrastructures, infrastructures_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeInfrastructuresResponseBody() = default ;
    DescribeInfrastructuresResponseBody(const DescribeInfrastructuresResponseBody &) = default ;
    DescribeInfrastructuresResponseBody(DescribeInfrastructuresResponseBody &&) = default ;
    DescribeInfrastructuresResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeInfrastructuresResponseBody() = default ;
    DescribeInfrastructuresResponseBody& operator=(const DescribeInfrastructuresResponseBody &) = default ;
    DescribeInfrastructuresResponseBody& operator=(DescribeInfrastructuresResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Infrastructures : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Infrastructures& obj) { 
        DARABONBA_PTR_TO_JSON(infrastructure, infrastructure_);
      };
      friend void from_json(const Darabonba::Json& j, Infrastructures& obj) { 
        DARABONBA_PTR_FROM_JSON(infrastructure, infrastructure_);
      };
      Infrastructures() = default ;
      Infrastructures(const Infrastructures &) = default ;
      Infrastructures(Infrastructures &&) = default ;
      Infrastructures(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Infrastructures() = default ;
      Infrastructures& operator=(const Infrastructures &) = default ;
      Infrastructures& operator=(Infrastructures &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Infrastructure : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Infrastructure& obj) { 
          DARABONBA_PTR_TO_JSON(Errno, errno_);
          DARABONBA_PTR_TO_JSON(InfrastructureId, infrastructureId_);
          DARABONBA_PTR_TO_JSON(IpAddress, ipAddress_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Infrastructure& obj) { 
          DARABONBA_PTR_FROM_JSON(Errno, errno_);
          DARABONBA_PTR_FROM_JSON(InfrastructureId, infrastructureId_);
          DARABONBA_PTR_FROM_JSON(IpAddress, ipAddress_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        Infrastructure() = default ;
        Infrastructure(const Infrastructure &) = default ;
        Infrastructure(Infrastructure &&) = default ;
        Infrastructure(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Infrastructure() = default ;
        Infrastructure& operator=(const Infrastructure &) = default ;
        Infrastructure& operator=(Infrastructure &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->errno_ == nullptr
        && this->infrastructureId_ == nullptr && this->ipAddress_ == nullptr && this->name_ == nullptr && this->status_ == nullptr && this->type_ == nullptr; };
        // errno Field Functions 
        bool hasErrno() const { return this->errno_ != nullptr;};
        void deleteErrno() { this->errno_ = nullptr;};
        inline string getErrno() const { DARABONBA_PTR_GET_DEFAULT(errno_, "") };
        inline Infrastructure& setErrno(string errno) { DARABONBA_PTR_SET_VALUE(errno_, errno) };


        // infrastructureId Field Functions 
        bool hasInfrastructureId() const { return this->infrastructureId_ != nullptr;};
        void deleteInfrastructureId() { this->infrastructureId_ = nullptr;};
        inline string getInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(infrastructureId_, "") };
        inline Infrastructure& setInfrastructureId(string infrastructureId) { DARABONBA_PTR_SET_VALUE(infrastructureId_, infrastructureId) };


        // ipAddress Field Functions 
        bool hasIpAddress() const { return this->ipAddress_ != nullptr;};
        void deleteIpAddress() { this->ipAddress_ = nullptr;};
        inline string getIpAddress() const { DARABONBA_PTR_GET_DEFAULT(ipAddress_, "") };
        inline Infrastructure& setIpAddress(string ipAddress) { DARABONBA_PTR_SET_VALUE(ipAddress_, ipAddress) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Infrastructure& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Infrastructure& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Infrastructure& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        shared_ptr<string> errno_ {};
        shared_ptr<string> infrastructureId_ {};
        shared_ptr<string> ipAddress_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> status_ {};
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->infrastructure_ == nullptr; };
      // infrastructure Field Functions 
      bool hasInfrastructure() const { return this->infrastructure_ != nullptr;};
      void deleteInfrastructure() { this->infrastructure_ = nullptr;};
      inline const vector<Infrastructures::Infrastructure> & getInfrastructure() const { DARABONBA_PTR_GET_CONST(infrastructure_, vector<Infrastructures::Infrastructure>) };
      inline vector<Infrastructures::Infrastructure> getInfrastructure() { DARABONBA_PTR_GET(infrastructure_, vector<Infrastructures::Infrastructure>) };
      inline Infrastructures& setInfrastructure(const vector<Infrastructures::Infrastructure> & infrastructure) { DARABONBA_PTR_SET_VALUE(infrastructure_, infrastructure) };
      inline Infrastructures& setInfrastructure(vector<Infrastructures::Infrastructure> && infrastructure) { DARABONBA_PTR_SET_RVALUE(infrastructure_, infrastructure) };


    protected:
      shared_ptr<vector<Infrastructures::Infrastructure>> infrastructure_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->infrastructures_ == nullptr && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeInfrastructuresResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // infrastructures Field Functions 
    bool hasInfrastructures() const { return this->infrastructures_ != nullptr;};
    void deleteInfrastructures() { this->infrastructures_ = nullptr;};
    inline const DescribeInfrastructuresResponseBody::Infrastructures & getInfrastructures() const { DARABONBA_PTR_GET_CONST(infrastructures_, DescribeInfrastructuresResponseBody::Infrastructures) };
    inline DescribeInfrastructuresResponseBody::Infrastructures getInfrastructures() { DARABONBA_PTR_GET(infrastructures_, DescribeInfrastructuresResponseBody::Infrastructures) };
    inline DescribeInfrastructuresResponseBody& setInfrastructures(const DescribeInfrastructuresResponseBody::Infrastructures & infrastructures) { DARABONBA_PTR_SET_VALUE(infrastructures_, infrastructures) };
    inline DescribeInfrastructuresResponseBody& setInfrastructures(DescribeInfrastructuresResponseBody::Infrastructures && infrastructures) { DARABONBA_PTR_SET_RVALUE(infrastructures_, infrastructures) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeInfrastructuresResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeInfrastructuresResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeInfrastructuresResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeInfrastructuresResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeInfrastructuresResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeInfrastructuresResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The status code.
    shared_ptr<string> code_ {};
    shared_ptr<DescribeInfrastructuresResponseBody::Infrastructures> infrastructures_ {};
    // The error message.
    shared_ptr<string> message_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of entries.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
