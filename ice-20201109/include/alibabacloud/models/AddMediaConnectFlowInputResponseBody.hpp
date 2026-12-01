// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDMEDIACONNECTFLOWINPUTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ADDMEDIACONNECTFLOWINPUTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class AddMediaConnectFlowInputResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddMediaConnectFlowInputResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RetCode, retCode_);
    };
    friend void from_json(const Darabonba::Json& j, AddMediaConnectFlowInputResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RetCode, retCode_);
    };
    AddMediaConnectFlowInputResponseBody() = default ;
    AddMediaConnectFlowInputResponseBody(const AddMediaConnectFlowInputResponseBody &) = default ;
    AddMediaConnectFlowInputResponseBody(AddMediaConnectFlowInputResponseBody &&) = default ;
    AddMediaConnectFlowInputResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddMediaConnectFlowInputResponseBody() = default ;
    AddMediaConnectFlowInputResponseBody& operator=(const AddMediaConnectFlowInputResponseBody &) = default ;
    AddMediaConnectFlowInputResponseBody& operator=(AddMediaConnectFlowInputResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Content : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Content& obj) { 
        DARABONBA_PTR_TO_JSON(InnerInputUrl, innerInputUrl_);
        DARABONBA_PTR_TO_JSON(InputUrl, inputUrl_);
      };
      friend void from_json(const Darabonba::Json& j, Content& obj) { 
        DARABONBA_PTR_FROM_JSON(InnerInputUrl, innerInputUrl_);
        DARABONBA_PTR_FROM_JSON(InputUrl, inputUrl_);
      };
      Content() = default ;
      Content(const Content &) = default ;
      Content(Content &&) = default ;
      Content(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Content() = default ;
      Content& operator=(const Content &) = default ;
      Content& operator=(Content &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->innerInputUrl_ == nullptr
        && this->inputUrl_ == nullptr; };
      // innerInputUrl Field Functions 
      bool hasInnerInputUrl() const { return this->innerInputUrl_ != nullptr;};
      void deleteInnerInputUrl() { this->innerInputUrl_ = nullptr;};
      inline string getInnerInputUrl() const { DARABONBA_PTR_GET_DEFAULT(innerInputUrl_, "") };
      inline Content& setInnerInputUrl(string innerInputUrl) { DARABONBA_PTR_SET_VALUE(innerInputUrl_, innerInputUrl) };


      // inputUrl Field Functions 
      bool hasInputUrl() const { return this->inputUrl_ != nullptr;};
      void deleteInputUrl() { this->inputUrl_ = nullptr;};
      inline string getInputUrl() const { DARABONBA_PTR_GET_DEFAULT(inputUrl_, "") };
      inline Content& setInputUrl(string inputUrl) { DARABONBA_PTR_SET_VALUE(inputUrl_, inputUrl) };


    protected:
      // The internal network push IP address. This parameter is valid only when cloud access is established through an Express Connect circuit.
      shared_ptr<string> innerInputUrl_ {};
      // The input URL.
      shared_ptr<string> inputUrl_ {};
    };

    virtual bool empty() const override { return this->content_ == nullptr
        && this->description_ == nullptr && this->requestId_ == nullptr && this->retCode_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline const AddMediaConnectFlowInputResponseBody::Content & getContent() const { DARABONBA_PTR_GET_CONST(content_, AddMediaConnectFlowInputResponseBody::Content) };
    inline AddMediaConnectFlowInputResponseBody::Content getContent() { DARABONBA_PTR_GET(content_, AddMediaConnectFlowInputResponseBody::Content) };
    inline AddMediaConnectFlowInputResponseBody& setContent(const AddMediaConnectFlowInputResponseBody::Content & content) { DARABONBA_PTR_SET_VALUE(content_, content) };
    inline AddMediaConnectFlowInputResponseBody& setContent(AddMediaConnectFlowInputResponseBody::Content && content) { DARABONBA_PTR_SET_RVALUE(content_, content) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline AddMediaConnectFlowInputResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AddMediaConnectFlowInputResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // retCode Field Functions 
    bool hasRetCode() const { return this->retCode_ != nullptr;};
    void deleteRetCode() { this->retCode_ = nullptr;};
    inline int32_t getRetCode() const { DARABONBA_PTR_GET_DEFAULT(retCode_, 0) };
    inline AddMediaConnectFlowInputResponseBody& setRetCode(int32_t retCode) { DARABONBA_PTR_SET_VALUE(retCode_, retCode) };


  protected:
    // The response body.
    shared_ptr<AddMediaConnectFlowInputResponseBody::Content> content_ {};
    // The API call description.
    shared_ptr<string> description_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The returned error code. A value of 0 indicates success.
    shared_ptr<int32_t> retCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
