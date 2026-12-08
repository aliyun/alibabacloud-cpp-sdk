// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEAGENTFILEDOWNLOADLINKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GENERATEAGENTFILEDOWNLOADLINKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class GenerateAgentFileDownloadLinkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateAgentFileDownloadLinkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateAgentFileDownloadLinkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GenerateAgentFileDownloadLinkResponseBody() = default ;
    GenerateAgentFileDownloadLinkResponseBody(const GenerateAgentFileDownloadLinkResponseBody &) = default ;
    GenerateAgentFileDownloadLinkResponseBody(GenerateAgentFileDownloadLinkResponseBody &&) = default ;
    GenerateAgentFileDownloadLinkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateAgentFileDownloadLinkResponseBody() = default ;
    GenerateAgentFileDownloadLinkResponseBody& operator=(const GenerateAgentFileDownloadLinkResponseBody &) = default ;
    GenerateAgentFileDownloadLinkResponseBody& operator=(GenerateAgentFileDownloadLinkResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Url, url_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Url, url_);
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
      virtual bool empty() const override { return this->url_ == nullptr; };
      // url Field Functions 
      bool hasUrl() const { return this->url_ != nullptr;};
      void deleteUrl() { this->url_ = nullptr;};
      inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
      inline Data& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


    protected:
      // The temporary download URL of the file.
      shared_ptr<string> url_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GenerateAgentFileDownloadLinkResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GenerateAgentFileDownloadLinkResponseBody::Data) };
    inline GenerateAgentFileDownloadLinkResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GenerateAgentFileDownloadLinkResponseBody::Data) };
    inline GenerateAgentFileDownloadLinkResponseBody& setData(const GenerateAgentFileDownloadLinkResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GenerateAgentFileDownloadLinkResponseBody& setData(GenerateAgentFileDownloadLinkResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GenerateAgentFileDownloadLinkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response data.
    shared_ptr<GenerateAgentFileDownloadLinkResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
