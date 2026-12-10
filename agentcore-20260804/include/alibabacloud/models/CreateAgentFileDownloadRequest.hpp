// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAGENTFILEDOWNLOADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAGENTFILEDOWNLOADREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateAgentFileDownloadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAgentFileDownloadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(serviceEndpointId, serviceEndpointId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAgentFileDownloadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(serviceEndpointId, serviceEndpointId_);
    };
    CreateAgentFileDownloadRequest() = default ;
    CreateAgentFileDownloadRequest(const CreateAgentFileDownloadRequest &) = default ;
    CreateAgentFileDownloadRequest(CreateAgentFileDownloadRequest &&) = default ;
    CreateAgentFileDownloadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAgentFileDownloadRequest() = default ;
    CreateAgentFileDownloadRequest& operator=(const CreateAgentFileDownloadRequest &) = default ;
    CreateAgentFileDownloadRequest& operator=(CreateAgentFileDownloadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(items, items_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(items, items_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(kind, kind_);
          DARABONBA_PTR_TO_JSON(path, path_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(kind, kind_);
          DARABONBA_PTR_FROM_JSON(path, path_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->kind_ == nullptr
        && this->path_ == nullptr; };
        // kind Field Functions 
        bool hasKind() const { return this->kind_ != nullptr;};
        void deleteKind() { this->kind_ = nullptr;};
        inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
        inline Items& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline Items& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


      protected:
        // The type of the item. FILE indicates a file, and DIRECTORY indicates a directory.
        // 
        // This parameter is required.
        shared_ptr<string> kind_ {};
        // The path of the item in the selected file space. Directory paths must end with a forward slash (/).
        // 
        // This parameter is required.
        shared_ptr<string> path_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Body::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Body::Items>) };
      inline vector<Body::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Body::Items>) };
      inline Body& setItems(const vector<Body::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Body& setItems(vector<Body::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    protected:
      // The items selected for this operation. At least one item is required. If a directory is selected, all its descendants are included.
      // 
      // This parameter is required.
      shared_ptr<vector<Body::Items>> items_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->serviceEndpointId_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CreateAgentFileDownloadRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CreateAgentFileDownloadRequest::Body) };
    inline CreateAgentFileDownloadRequest::Body getBody() { DARABONBA_PTR_GET(body_, CreateAgentFileDownloadRequest::Body) };
    inline CreateAgentFileDownloadRequest& setBody(const CreateAgentFileDownloadRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateAgentFileDownloadRequest& setBody(CreateAgentFileDownloadRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // serviceEndpointId Field Functions 
    bool hasServiceEndpointId() const { return this->serviceEndpointId_ != nullptr;};
    void deleteServiceEndpointId() { this->serviceEndpointId_ = nullptr;};
    inline string getServiceEndpointId() const { DARABONBA_PTR_GET_DEFAULT(serviceEndpointId_, "") };
    inline CreateAgentFileDownloadRequest& setServiceEndpointId(string serviceEndpointId) { DARABONBA_PTR_SET_VALUE(serviceEndpointId_, serviceEndpointId) };


  protected:
    // The request parameters for requesting the download of agent files.
    // 
    // This parameter is required.
    shared_ptr<CreateAgentFileDownloadRequest::Body> body_ {};
    // The optional service endpoint ID. If omitted, the workspace of the current agent is selected. If specified, the file space of the endpoint is selected.
    shared_ptr<string> serviceEndpointId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
