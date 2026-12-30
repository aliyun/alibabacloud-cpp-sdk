// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLINEAGEEVIDENCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETLINEAGEEVIDENCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class GetLineageEvidenceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLineageEvidenceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetLineageEvidenceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetLineageEvidenceResponseBody() = default ;
    GetLineageEvidenceResponseBody(const GetLineageEvidenceResponseBody &) = default ;
    GetLineageEvidenceResponseBody(GetLineageEvidenceResponseBody &&) = default ;
    GetLineageEvidenceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLineageEvidenceResponseBody() = default ;
    GetLineageEvidenceResponseBody& operator=(const GetLineageEvidenceResponseBody &) = default ;
    GetLineageEvidenceResponseBody& operator=(GetLineageEvidenceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ProcessId, processId_);
        DARABONBA_PTR_TO_JSON(RawSql, rawSql_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ProcessId, processId_);
        DARABONBA_PTR_FROM_JSON(RawSql, rawSql_);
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
      virtual bool empty() const override { return this->processId_ == nullptr
        && this->rawSql_ == nullptr; };
      // processId Field Functions 
      bool hasProcessId() const { return this->processId_ != nullptr;};
      void deleteProcessId() { this->processId_ = nullptr;};
      inline string getProcessId() const { DARABONBA_PTR_GET_DEFAULT(processId_, "") };
      inline Data& setProcessId(string processId) { DARABONBA_PTR_SET_VALUE(processId_, processId) };


      // rawSql Field Functions 
      bool hasRawSql() const { return this->rawSql_ != nullptr;};
      void deleteRawSql() { this->rawSql_ = nullptr;};
      inline string getRawSql() const { DARABONBA_PTR_GET_DEFAULT(rawSql_, "") };
      inline Data& setRawSql(string rawSql) { DARABONBA_PTR_SET_VALUE(rawSql_, rawSql) };


    protected:
      // The process ID of the lineage evidence, which corresponds to the ProcessId in the request.
      shared_ptr<string> processId_ {};
      // The raw SQL recorded in the evidence, which may contain comments and literals. If the evidence originates from Spark, this field is an empty string.
      shared_ptr<string> rawSql_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetLineageEvidenceResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetLineageEvidenceResponseBody::Data) };
    inline GetLineageEvidenceResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetLineageEvidenceResponseBody::Data) };
    inline GetLineageEvidenceResponseBody& setData(const GetLineageEvidenceResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetLineageEvidenceResponseBody& setData(GetLineageEvidenceResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetLineageEvidenceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the lineage evidence. If no corresponding evidence is found, the details are empty.
    shared_ptr<GetLineageEvidenceResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
