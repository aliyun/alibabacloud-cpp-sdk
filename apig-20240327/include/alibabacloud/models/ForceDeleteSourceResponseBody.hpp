// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FORCEDELETESOURCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_FORCEDELETESOURCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ForceDeleteSourceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ForceDeleteSourceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ForceDeleteSourceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ForceDeleteSourceResponseBody() = default ;
    ForceDeleteSourceResponseBody(const ForceDeleteSourceResponseBody &) = default ;
    ForceDeleteSourceResponseBody(ForceDeleteSourceResponseBody &&) = default ;
    ForceDeleteSourceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ForceDeleteSourceResponseBody() = default ;
    ForceDeleteSourceResponseBody& operator=(const ForceDeleteSourceResponseBody &) = default ;
    ForceDeleteSourceResponseBody& operator=(ForceDeleteSourceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(blocker, blocker_);
        DARABONBA_PTR_TO_JSON(confirmationToken, confirmationToken_);
        DARABONBA_PTR_TO_JSON(remainingSources, remainingSources_);
        DARABONBA_PTR_TO_JSON(routes, routes_);
        DARABONBA_PTR_TO_JSON(services, services_);
        DARABONBA_PTR_TO_JSON(source, source_);
        DARABONBA_PTR_TO_JSON(warning, warning_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(blocker, blocker_);
        DARABONBA_PTR_FROM_JSON(confirmationToken, confirmationToken_);
        DARABONBA_PTR_FROM_JSON(remainingSources, remainingSources_);
        DARABONBA_PTR_FROM_JSON(routes, routes_);
        DARABONBA_PTR_FROM_JSON(services, services_);
        DARABONBA_PTR_FROM_JSON(source, source_);
        DARABONBA_PTR_FROM_JSON(warning, warning_);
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
      class Source : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Source& obj) { 
          DARABONBA_PTR_TO_JSON(clusterId, clusterId_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(sourceId, sourceId_);
        };
        friend void from_json(const Darabonba::Json& j, Source& obj) { 
          DARABONBA_PTR_FROM_JSON(clusterId, clusterId_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(sourceId, sourceId_);
        };
        Source() = default ;
        Source(const Source &) = default ;
        Source(Source &&) = default ;
        Source(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Source() = default ;
        Source& operator=(const Source &) = default ;
        Source& operator=(Source &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->name_ == nullptr && this->sourceId_ == nullptr; };
        // clusterId Field Functions 
        bool hasClusterId() const { return this->clusterId_ != nullptr;};
        void deleteClusterId() { this->clusterId_ = nullptr;};
        inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
        inline Source& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Source& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // sourceId Field Functions 
        bool hasSourceId() const { return this->sourceId_ != nullptr;};
        void deleteSourceId() { this->sourceId_ = nullptr;};
        inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
        inline Source& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


      protected:
        // The ID of the ACK cluster to which the target service source belongs.
        shared_ptr<string> clusterId_ {};
        // The name of the target ACK service source in the gateway.
        shared_ptr<string> name_ {};
        // The ID of the target ACK service source.
        shared_ptr<string> sourceId_ {};
      };

      class Services : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Services& obj) { 
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(namespace, namespace_);
          DARABONBA_PTR_TO_JSON(ports, ports_);
          DARABONBA_PTR_TO_JSON(referencesSource, referencesSource_);
          DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
        };
        friend void from_json(const Darabonba::Json& j, Services& obj) { 
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(namespace, namespace_);
          DARABONBA_PTR_FROM_JSON(ports, ports_);
          DARABONBA_PTR_FROM_JSON(referencesSource, referencesSource_);
          DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
        };
        Services() = default ;
        Services(const Services &) = default ;
        Services(Services &&) = default ;
        Services(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Services() = default ;
        Services& operator=(const Services &) = default ;
        Services& operator=(Services &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Ports : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Ports& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(port, port_);
            DARABONBA_PTR_TO_JSON(protocol, protocol_);
          };
          friend void from_json(const Darabonba::Json& j, Ports& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(port, port_);
            DARABONBA_PTR_FROM_JSON(protocol, protocol_);
          };
          Ports() = default ;
          Ports(const Ports &) = default ;
          Ports(Ports &&) = default ;
          Ports(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Ports() = default ;
          Ports& operator=(const Ports &) = default ;
          Ports& operator=(Ports &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->port_ == nullptr && this->protocol_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Ports& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // port Field Functions 
          bool hasPort() const { return this->port_ != nullptr;};
          void deletePort() { this->port_ = nullptr;};
          inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
          inline Ports& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


          // protocol Field Functions 
          bool hasProtocol() const { return this->protocol_ != nullptr;};
          void deleteProtocol() { this->protocol_ = nullptr;};
          inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
          inline Ports& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


        protected:
          // The name of the service port, such as http.
          shared_ptr<string> name_ {};
          // The port number listened to by the service.
          shared_ptr<int32_t> port_ {};
          // The service protocol. Valid values: HTTP, HTTPS, TCP, UDP, GRPC, and DUBBO.
          shared_ptr<string> protocol_ {};
        };

        virtual bool empty() const override { return this->name_ == nullptr
        && this->namespace_ == nullptr && this->ports_ == nullptr && this->referencesSource_ == nullptr && this->serviceId_ == nullptr; };
        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Services& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // namespace Field Functions 
        bool hasNamespace() const { return this->namespace_ != nullptr;};
        void deleteNamespace() { this->namespace_ = nullptr;};
        inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
        inline Services& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


        // ports Field Functions 
        bool hasPorts() const { return this->ports_ != nullptr;};
        void deletePorts() { this->ports_ = nullptr;};
        inline const vector<Services::Ports> & getPorts() const { DARABONBA_PTR_GET_CONST(ports_, vector<Services::Ports>) };
        inline vector<Services::Ports> getPorts() { DARABONBA_PTR_GET(ports_, vector<Services::Ports>) };
        inline Services& setPorts(const vector<Services::Ports> & ports) { DARABONBA_PTR_SET_VALUE(ports_, ports) };
        inline Services& setPorts(vector<Services::Ports> && ports) { DARABONBA_PTR_SET_RVALUE(ports_, ports) };


        // referencesSource Field Functions 
        bool hasReferencesSource() const { return this->referencesSource_ != nullptr;};
        void deleteReferencesSource() { this->referencesSource_ = nullptr;};
        inline bool getReferencesSource() const { DARABONBA_PTR_GET_DEFAULT(referencesSource_, false) };
        inline Services& setReferencesSource(bool referencesSource) { DARABONBA_PTR_SET_VALUE(referencesSource_, referencesSource) };


        // serviceId Field Functions 
        bool hasServiceId() const { return this->serviceId_ != nullptr;};
        void deleteServiceId() { this->serviceId_ = nullptr;};
        inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
        inline Services& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


      protected:
        // The name of the Kubernetes service.
        shared_ptr<string> name_ {};
        // The namespace of the Kubernetes service.
        shared_ptr<string> namespace_ {};
        // The list of ports listened to by the service.
        shared_ptr<vector<Services::Ports>> ports_ {};
        // Indicates whether a reference to the target source is recorded. A value of false indicates that the service may be affected.
        shared_ptr<bool> referencesSource_ {};
        // The ID of the gateway service, which corresponds to the affected service to be verified.
        shared_ptr<string> serviceId_ {};
      };

      class Routes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Routes& obj) { 
          DARABONBA_PTR_TO_JSON(deployStatus, deployStatus_);
          DARABONBA_PTR_TO_JSON(environmentId, environmentId_);
          DARABONBA_PTR_TO_JSON(httpApiId, httpApiId_);
          DARABONBA_PTR_TO_JSON(kind, kind_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(routeId, routeId_);
          DARABONBA_PTR_TO_JSON(serviceIds, serviceIds_);
        };
        friend void from_json(const Darabonba::Json& j, Routes& obj) { 
          DARABONBA_PTR_FROM_JSON(deployStatus, deployStatus_);
          DARABONBA_PTR_FROM_JSON(environmentId, environmentId_);
          DARABONBA_PTR_FROM_JSON(httpApiId, httpApiId_);
          DARABONBA_PTR_FROM_JSON(kind, kind_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(routeId, routeId_);
          DARABONBA_PTR_FROM_JSON(serviceIds, serviceIds_);
        };
        Routes() = default ;
        Routes(const Routes &) = default ;
        Routes(Routes &&) = default ;
        Routes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Routes() = default ;
        Routes& operator=(const Routes &) = default ;
        Routes& operator=(Routes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->deployStatus_ == nullptr
        && this->environmentId_ == nullptr && this->httpApiId_ == nullptr && this->kind_ == nullptr && this->name_ == nullptr && this->routeId_ == nullptr
        && this->serviceIds_ == nullptr; };
        // deployStatus Field Functions 
        bool hasDeployStatus() const { return this->deployStatus_ != nullptr;};
        void deleteDeployStatus() { this->deployStatus_ = nullptr;};
        inline string getDeployStatus() const { DARABONBA_PTR_GET_DEFAULT(deployStatus_, "") };
        inline Routes& setDeployStatus(string deployStatus) { DARABONBA_PTR_SET_VALUE(deployStatus_, deployStatus) };


        // environmentId Field Functions 
        bool hasEnvironmentId() const { return this->environmentId_ != nullptr;};
        void deleteEnvironmentId() { this->environmentId_ = nullptr;};
        inline string getEnvironmentId() const { DARABONBA_PTR_GET_DEFAULT(environmentId_, "") };
        inline Routes& setEnvironmentId(string environmentId) { DARABONBA_PTR_SET_VALUE(environmentId_, environmentId) };


        // httpApiId Field Functions 
        bool hasHttpApiId() const { return this->httpApiId_ != nullptr;};
        void deleteHttpApiId() { this->httpApiId_ = nullptr;};
        inline string getHttpApiId() const { DARABONBA_PTR_GET_DEFAULT(httpApiId_, "") };
        inline Routes& setHttpApiId(string httpApiId) { DARABONBA_PTR_SET_VALUE(httpApiId_, httpApiId) };


        // kind Field Functions 
        bool hasKind() const { return this->kind_ != nullptr;};
        void deleteKind() { this->kind_ = nullptr;};
        inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
        inline Routes& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Routes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // routeId Field Functions 
        bool hasRouteId() const { return this->routeId_ != nullptr;};
        void deleteRouteId() { this->routeId_ = nullptr;};
        inline string getRouteId() const { DARABONBA_PTR_GET_DEFAULT(routeId_, "") };
        inline Routes& setRouteId(string routeId) { DARABONBA_PTR_SET_VALUE(routeId_, routeId) };


        // serviceIds Field Functions 
        bool hasServiceIds() const { return this->serviceIds_ != nullptr;};
        void deleteServiceIds() { this->serviceIds_ = nullptr;};
        inline const vector<string> & getServiceIds() const { DARABONBA_PTR_GET_CONST(serviceIds_, vector<string>) };
        inline vector<string> getServiceIds() { DARABONBA_PTR_GET(serviceIds_, vector<string>) };
        inline Routes& setServiceIds(const vector<string> & serviceIds) { DARABONBA_PTR_SET_VALUE(serviceIds_, serviceIds) };
        inline Routes& setServiceIds(vector<string> && serviceIds) { DARABONBA_PTR_SET_RVALUE(serviceIds_, serviceIds) };


      protected:
        // The deployment status. Valid values: NotDeployed, Deploying, Deployed, and DeployFailed.
        shared_ptr<string> deployStatus_ {};
        // The ID of the environment where the route resides. This field is not returned when kind is GatewayRoute.
        shared_ptr<string> environmentId_ {};
        // The ID of the HTTP API to which the route belongs. This field is not returned when kind is GatewayRoute.
        shared_ptr<string> httpApiId_ {};
        // The route type. Valid values: GatewayRoute, HttpApiRoute, HttpApiOperation, and HttpApiEnvironment.
        shared_ptr<string> kind_ {};
        // The name of the affected route.
        shared_ptr<string> name_ {};
        // The ID of the affected route or HTTP API published route. The specific type is indicated by the kind field.
        shared_ptr<string> routeId_ {};
        // The list of IDs of the affected services referenced by the route.
        shared_ptr<vector<string>> serviceIds_ {};
      };

      class RemainingSources : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RemainingSources& obj) { 
          DARABONBA_PTR_TO_JSON(clusterId, clusterId_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(sourceId, sourceId_);
        };
        friend void from_json(const Darabonba::Json& j, RemainingSources& obj) { 
          DARABONBA_PTR_FROM_JSON(clusterId, clusterId_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(sourceId, sourceId_);
        };
        RemainingSources() = default ;
        RemainingSources(const RemainingSources &) = default ;
        RemainingSources(RemainingSources &&) = default ;
        RemainingSources(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RemainingSources() = default ;
        RemainingSources& operator=(const RemainingSources &) = default ;
        RemainingSources& operator=(RemainingSources &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->name_ == nullptr && this->sourceId_ == nullptr; };
        // clusterId Field Functions 
        bool hasClusterId() const { return this->clusterId_ != nullptr;};
        void deleteClusterId() { this->clusterId_ = nullptr;};
        inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
        inline RemainingSources& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline RemainingSources& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // sourceId Field Functions 
        bool hasSourceId() const { return this->sourceId_ != nullptr;};
        void deleteSourceId() { this->sourceId_ = nullptr;};
        inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
        inline RemainingSources& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


      protected:
        // The ID of the ACK cluster to which the target service source belongs.
        shared_ptr<string> clusterId_ {};
        // The name of the target ACK service source in the gateway.
        shared_ptr<string> name_ {};
        // The ID of the target ACK service source.
        shared_ptr<string> sourceId_ {};
      };

      virtual bool empty() const override { return this->blocker_ == nullptr
        && this->confirmationToken_ == nullptr && this->remainingSources_ == nullptr && this->routes_ == nullptr && this->services_ == nullptr && this->source_ == nullptr
        && this->warning_ == nullptr; };
      // blocker Field Functions 
      bool hasBlocker() const { return this->blocker_ != nullptr;};
      void deleteBlocker() { this->blocker_ = nullptr;};
      inline string getBlocker() const { DARABONBA_PTR_GET_DEFAULT(blocker_, "") };
      inline Data& setBlocker(string blocker) { DARABONBA_PTR_SET_VALUE(blocker_, blocker) };


      // confirmationToken Field Functions 
      bool hasConfirmationToken() const { return this->confirmationToken_ != nullptr;};
      void deleteConfirmationToken() { this->confirmationToken_ = nullptr;};
      inline string getConfirmationToken() const { DARABONBA_PTR_GET_DEFAULT(confirmationToken_, "") };
      inline Data& setConfirmationToken(string confirmationToken) { DARABONBA_PTR_SET_VALUE(confirmationToken_, confirmationToken) };


      // remainingSources Field Functions 
      bool hasRemainingSources() const { return this->remainingSources_ != nullptr;};
      void deleteRemainingSources() { this->remainingSources_ = nullptr;};
      inline const vector<Data::RemainingSources> & getRemainingSources() const { DARABONBA_PTR_GET_CONST(remainingSources_, vector<Data::RemainingSources>) };
      inline vector<Data::RemainingSources> getRemainingSources() { DARABONBA_PTR_GET(remainingSources_, vector<Data::RemainingSources>) };
      inline Data& setRemainingSources(const vector<Data::RemainingSources> & remainingSources) { DARABONBA_PTR_SET_VALUE(remainingSources_, remainingSources) };
      inline Data& setRemainingSources(vector<Data::RemainingSources> && remainingSources) { DARABONBA_PTR_SET_RVALUE(remainingSources_, remainingSources) };


      // routes Field Functions 
      bool hasRoutes() const { return this->routes_ != nullptr;};
      void deleteRoutes() { this->routes_ = nullptr;};
      inline const vector<Data::Routes> & getRoutes() const { DARABONBA_PTR_GET_CONST(routes_, vector<Data::Routes>) };
      inline vector<Data::Routes> getRoutes() { DARABONBA_PTR_GET(routes_, vector<Data::Routes>) };
      inline Data& setRoutes(const vector<Data::Routes> & routes) { DARABONBA_PTR_SET_VALUE(routes_, routes) };
      inline Data& setRoutes(vector<Data::Routes> && routes) { DARABONBA_PTR_SET_RVALUE(routes_, routes) };


      // services Field Functions 
      bool hasServices() const { return this->services_ != nullptr;};
      void deleteServices() { this->services_ = nullptr;};
      inline const vector<Data::Services> & getServices() const { DARABONBA_PTR_GET_CONST(services_, vector<Data::Services>) };
      inline vector<Data::Services> getServices() { DARABONBA_PTR_GET(services_, vector<Data::Services>) };
      inline Data& setServices(const vector<Data::Services> & services) { DARABONBA_PTR_SET_VALUE(services_, services) };
      inline Data& setServices(vector<Data::Services> && services) { DARABONBA_PTR_SET_RVALUE(services_, services) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline const Data::Source & getSource() const { DARABONBA_PTR_GET_CONST(source_, Data::Source) };
      inline Data::Source getSource() { DARABONBA_PTR_GET(source_, Data::Source) };
      inline Data& setSource(const Data::Source & source) { DARABONBA_PTR_SET_VALUE(source_, source) };
      inline Data& setSource(Data::Source && source) { DARABONBA_PTR_SET_RVALUE(source_, source) };


      // warning Field Functions 
      bool hasWarning() const { return this->warning_ != nullptr;};
      void deleteWarning() { this->warning_ = nullptr;};
      inline string getWarning() const { DARABONBA_PTR_GET_DEFAULT(warning_, "") };
      inline Data& setWarning(string warning) { DARABONBA_PTR_SET_VALUE(warning_, warning) };


    protected:
      // The business reason that prevents a force delete. The confirmation token is not returned when a blocker exists.
      shared_ptr<string> blocker_ {};
      // The short-lived confirmation token for the user, source, and impact list.
      shared_ptr<string> confirmationToken_ {};
      // Other mounted ACK sources on the same gateway. A maximum of one item is returned for each cluster. You must verify whether these clusters can provide services with the same name, namespace, and port, and whether the backend instances are available.
      shared_ptr<vector<Data::RemainingSources>> remainingSources_ {};
      // The routes or HTTP API publishing environments that reference the affected services, including saved or published backend references. The serviceIds field lists the IDs of the associated affected services.
      shared_ptr<vector<Data::Routes>> routes_ {};
      // The gateway services to be verified, including services that have recorded references to the target source and Kubernetes services that may be affected in the same gateway. The referencesSource field indicates whether a reference to the target source is recorded.
      shared_ptr<vector<Data::Services>> services_ {};
      // The target ACK source.
      shared_ptr<Data::Source> source_ {};
      // The traffic interruption risks and the items to be verified by the user.
      shared_ptr<string> warning_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ForceDeleteSourceResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ForceDeleteSourceResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ForceDeleteSourceResponseBody::Data) };
    inline ForceDeleteSourceResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ForceDeleteSourceResponseBody::Data) };
    inline ForceDeleteSourceResponseBody& setData(const ForceDeleteSourceResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ForceDeleteSourceResponseBody& setData(ForceDeleteSourceResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ForceDeleteSourceResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ForceDeleteSourceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The business status code. Ok is returned when the request is successful. When the preview is successful, you must also check data.blocker.
    shared_ptr<string> code_ {};
    // The impact preview for a force delete. This field is empty when the confirmation is successful.
    shared_ptr<ForceDeleteSourceResponseBody::Data> data_ {};
    // The error message returned when the request fails. This field can be omitted when the request is successful.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
