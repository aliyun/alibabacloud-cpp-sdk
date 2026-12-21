// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYRESOURCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYRESOURCESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIntegrationPolicyResourcesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIntegrationPolicyResourcesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(resources, resources_);
    };
    friend void from_json(const Darabonba::Json& j, ListIntegrationPolicyResourcesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(resources, resources_);
    };
    ListIntegrationPolicyResourcesResponseBody() = default ;
    ListIntegrationPolicyResourcesResponseBody(const ListIntegrationPolicyResourcesResponseBody &) = default ;
    ListIntegrationPolicyResourcesResponseBody(ListIntegrationPolicyResourcesResponseBody &&) = default ;
    ListIntegrationPolicyResourcesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIntegrationPolicyResourcesResponseBody() = default ;
    ListIntegrationPolicyResourcesResponseBody& operator=(const ListIntegrationPolicyResourcesResponseBody &) = default ;
    ListIntegrationPolicyResourcesResponseBody& operator=(ListIntegrationPolicyResourcesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Resources : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Resources& obj) { 
        DARABONBA_PTR_TO_JSON(apiVersion, apiVersion_);
        DARABONBA_PTR_TO_JSON(kind, kind_);
        DARABONBA_PTR_TO_JSON(metadata, metadata_);
        DARABONBA_ANY_TO_JSON(spec, spec_);
        DARABONBA_ANY_TO_JSON(status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Resources& obj) { 
        DARABONBA_PTR_FROM_JSON(apiVersion, apiVersion_);
        DARABONBA_PTR_FROM_JSON(kind, kind_);
        DARABONBA_PTR_FROM_JSON(metadata, metadata_);
        DARABONBA_ANY_FROM_JSON(spec, spec_);
        DARABONBA_ANY_FROM_JSON(status, status_);
      };
      Resources() = default ;
      Resources(const Resources &) = default ;
      Resources(Resources &&) = default ;
      Resources(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Resources() = default ;
      Resources& operator=(const Resources &) = default ;
      Resources& operator=(Resources &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Metadata : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Metadata& obj) { 
          DARABONBA_PTR_TO_JSON(annotations, annotations_);
          DARABONBA_PTR_TO_JSON(labels, labels_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(namespace, namespace_);
        };
        friend void from_json(const Darabonba::Json& j, Metadata& obj) { 
          DARABONBA_PTR_FROM_JSON(annotations, annotations_);
          DARABONBA_PTR_FROM_JSON(labels, labels_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(namespace, namespace_);
        };
        Metadata() = default ;
        Metadata(const Metadata &) = default ;
        Metadata(Metadata &&) = default ;
        Metadata(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Metadata() = default ;
        Metadata& operator=(const Metadata &) = default ;
        Metadata& operator=(Metadata &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->annotations_ == nullptr
        && this->labels_ == nullptr && this->name_ == nullptr && this->namespace_ == nullptr; };
        // annotations Field Functions 
        bool hasAnnotations() const { return this->annotations_ != nullptr;};
        void deleteAnnotations() { this->annotations_ = nullptr;};
        inline const map<string, string> & getAnnotations() const { DARABONBA_PTR_GET_CONST(annotations_, map<string, string>) };
        inline map<string, string> getAnnotations() { DARABONBA_PTR_GET(annotations_, map<string, string>) };
        inline Metadata& setAnnotations(const map<string, string> & annotations) { DARABONBA_PTR_SET_VALUE(annotations_, annotations) };
        inline Metadata& setAnnotations(map<string, string> && annotations) { DARABONBA_PTR_SET_RVALUE(annotations_, annotations) };


        // labels Field Functions 
        bool hasLabels() const { return this->labels_ != nullptr;};
        void deleteLabels() { this->labels_ = nullptr;};
        inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
        inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
        inline Metadata& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
        inline Metadata& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Metadata& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // namespace Field Functions 
        bool hasNamespace() const { return this->namespace_ != nullptr;};
        void deleteNamespace() { this->namespace_ = nullptr;};
        inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
        inline Metadata& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


      protected:
        // The annotations.
        shared_ptr<map<string, string>> annotations_ {};
        // The labels of the resource.
        shared_ptr<map<string, string>> labels_ {};
        // The name of the resource.
        shared_ptr<string> name_ {};
        // The namespace of the resource.
        shared_ptr<string> namespace_ {};
      };

      virtual bool empty() const override { return this->apiVersion_ == nullptr
        && this->kind_ == nullptr && this->metadata_ == nullptr && this->spec_ == nullptr && this->status_ == nullptr; };
      // apiVersion Field Functions 
      bool hasApiVersion() const { return this->apiVersion_ != nullptr;};
      void deleteApiVersion() { this->apiVersion_ = nullptr;};
      inline string getApiVersion() const { DARABONBA_PTR_GET_DEFAULT(apiVersion_, "") };
      inline Resources& setApiVersion(string apiVersion) { DARABONBA_PTR_SET_VALUE(apiVersion_, apiVersion) };


      // kind Field Functions 
      bool hasKind() const { return this->kind_ != nullptr;};
      void deleteKind() { this->kind_ = nullptr;};
      inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
      inline Resources& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


      // metadata Field Functions 
      bool hasMetadata() const { return this->metadata_ != nullptr;};
      void deleteMetadata() { this->metadata_ = nullptr;};
      inline const Resources::Metadata & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, Resources::Metadata) };
      inline Resources::Metadata getMetadata() { DARABONBA_PTR_GET(metadata_, Resources::Metadata) };
      inline Resources& setMetadata(const Resources::Metadata & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
      inline Resources& setMetadata(Resources::Metadata && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


      // spec Field Functions 
      bool hasSpec() const { return this->spec_ != nullptr;};
      void deleteSpec() { this->spec_ = nullptr;};
      inline       const Darabonba::Json & getSpec() const { DARABONBA_GET(spec_) };
      Darabonba::Json & getSpec() { DARABONBA_GET(spec_) };
      inline Resources& setSpec(const Darabonba::Json & spec) { DARABONBA_SET_VALUE(spec_, spec) };
      inline Resources& setSpec(Darabonba::Json && spec) { DARABONBA_SET_RVALUE(spec_, spec) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline       const Darabonba::Json & getStatus() const { DARABONBA_GET(status_) };
      Darabonba::Json & getStatus() { DARABONBA_GET(status_) };
      inline Resources& setStatus(const Darabonba::Json & status) { DARABONBA_SET_VALUE(status_, status) };
      inline Resources& setStatus(Darabonba::Json && status) { DARABONBA_SET_RVALUE(status_, status) };


    protected:
      // The API version.
      shared_ptr<string> apiVersion_ {};
      // The name of the current resource. This field is read-only.
      shared_ptr<string> kind_ {};
      // The resource metadata.
      shared_ptr<Resources::Metadata> metadata_ {};
      // The resource specification.
      Darabonba::Json spec_ {};
      // The resource status.
      Darabonba::Json status_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->resources_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListIntegrationPolicyResourcesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resources Field Functions 
    bool hasResources() const { return this->resources_ != nullptr;};
    void deleteResources() { this->resources_ = nullptr;};
    inline const vector<ListIntegrationPolicyResourcesResponseBody::Resources> & getResources() const { DARABONBA_PTR_GET_CONST(resources_, vector<ListIntegrationPolicyResourcesResponseBody::Resources>) };
    inline vector<ListIntegrationPolicyResourcesResponseBody::Resources> getResources() { DARABONBA_PTR_GET(resources_, vector<ListIntegrationPolicyResourcesResponseBody::Resources>) };
    inline ListIntegrationPolicyResourcesResponseBody& setResources(const vector<ListIntegrationPolicyResourcesResponseBody::Resources> & resources) { DARABONBA_PTR_SET_VALUE(resources_, resources) };
    inline ListIntegrationPolicyResourcesResponseBody& setResources(vector<ListIntegrationPolicyResourcesResponseBody::Resources> && resources) { DARABONBA_PTR_SET_RVALUE(resources_, resources) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The resource information.
    shared_ptr<vector<ListIntegrationPolicyResourcesResponseBody::Resources>> resources_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
