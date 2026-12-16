// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECROSSCLOUDIMPORTPIPELINERUNRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATECROSSCLOUDIMPORTPIPELINERUNRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class CreateCrossCloudImportPipelineRunResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCrossCloudImportPipelineRunResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCrossCloudImportPipelineRunResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateCrossCloudImportPipelineRunResponseBody() = default ;
    CreateCrossCloudImportPipelineRunResponseBody(const CreateCrossCloudImportPipelineRunResponseBody &) = default ;
    CreateCrossCloudImportPipelineRunResponseBody(CreateCrossCloudImportPipelineRunResponseBody &&) = default ;
    CreateCrossCloudImportPipelineRunResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCrossCloudImportPipelineRunResponseBody() = default ;
    CreateCrossCloudImportPipelineRunResponseBody& operator=(const CreateCrossCloudImportPipelineRunResponseBody &) = default ;
    CreateCrossCloudImportPipelineRunResponseBody& operator=(CreateCrossCloudImportPipelineRunResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ImportPipelineRunId, importPipelineRunId_);
        DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ImportPipelineRunId, importPipelineRunId_);
        DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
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
      virtual bool empty() const override { return this->importPipelineRunId_ == nullptr
        && this->requestId_ == nullptr; };
      // importPipelineRunId Field Functions 
      bool hasImportPipelineRunId() const { return this->importPipelineRunId_ != nullptr;};
      void deleteImportPipelineRunId() { this->importPipelineRunId_ = nullptr;};
      inline string getImportPipelineRunId() const { DARABONBA_PTR_GET_DEFAULT(importPipelineRunId_, "") };
      inline Data& setImportPipelineRunId(string importPipelineRunId) { DARABONBA_PTR_SET_VALUE(importPipelineRunId_, importPipelineRunId) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline Data& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    protected:
      // The ID of the import pipeline run in the destination workspace.
      shared_ptr<string> importPipelineRunId_ {};
      // The request ID.
      shared_ptr<string> requestId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CreateCrossCloudImportPipelineRunResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CreateCrossCloudImportPipelineRunResponseBody::Data) };
    inline CreateCrossCloudImportPipelineRunResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CreateCrossCloudImportPipelineRunResponseBody::Data) };
    inline CreateCrossCloudImportPipelineRunResponseBody& setData(const CreateCrossCloudImportPipelineRunResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CreateCrossCloudImportPipelineRunResponseBody& setData(CreateCrossCloudImportPipelineRunResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateCrossCloudImportPipelineRunResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateCrossCloudImportPipelineRunResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business response.
    shared_ptr<CreateCrossCloudImportPipelineRunResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the API request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
