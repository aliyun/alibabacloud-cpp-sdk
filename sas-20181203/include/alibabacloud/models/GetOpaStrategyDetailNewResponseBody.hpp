// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETOPASTRATEGYDETAILNEWRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETOPASTRATEGYDETAILNEWRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetOpaStrategyDetailNewResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetOpaStrategyDetailNewResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetOpaStrategyDetailNewResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetOpaStrategyDetailNewResponseBody() = default ;
    GetOpaStrategyDetailNewResponseBody(const GetOpaStrategyDetailNewResponseBody &) = default ;
    GetOpaStrategyDetailNewResponseBody(GetOpaStrategyDetailNewResponseBody &&) = default ;
    GetOpaStrategyDetailNewResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetOpaStrategyDetailNewResponseBody() = default ;
    GetOpaStrategyDetailNewResponseBody& operator=(const GetOpaStrategyDetailNewResponseBody &) = default ;
    GetOpaStrategyDetailNewResponseBody& operator=(GetOpaStrategyDetailNewResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AlarmDetail, alarmDetail_);
        DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
        DARABONBA_PTR_TO_JSON(ClusterName, clusterName_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(ImageName, imageName_);
        DARABONBA_PTR_TO_JSON(Label, label_);
        DARABONBA_PTR_TO_JSON(Lang, lang_);
        DARABONBA_PTR_TO_JSON(MaliciousImage, maliciousImage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(RegistryScope, registryScope_);
        DARABONBA_PTR_TO_JSON(RuleAction, ruleAction_);
        DARABONBA_PTR_TO_JSON(Scopes, scopes_);
        DARABONBA_PTR_TO_JSON(StrategyId, strategyId_);
        DARABONBA_PTR_TO_JSON(StrategyName, strategyName_);
        DARABONBA_PTR_TO_JSON(StrategyTemplateId, strategyTemplateId_);
        DARABONBA_PTR_TO_JSON(UnScanedImage, unScanedImage_);
        DARABONBA_PTR_TO_JSON(WhiteList, whiteList_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AlarmDetail, alarmDetail_);
        DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
        DARABONBA_PTR_FROM_JSON(ClusterName, clusterName_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
        DARABONBA_PTR_FROM_JSON(Label, label_);
        DARABONBA_PTR_FROM_JSON(Lang, lang_);
        DARABONBA_PTR_FROM_JSON(MaliciousImage, maliciousImage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(RegistryScope, registryScope_);
        DARABONBA_PTR_FROM_JSON(RuleAction, ruleAction_);
        DARABONBA_PTR_FROM_JSON(Scopes, scopes_);
        DARABONBA_PTR_FROM_JSON(StrategyId, strategyId_);
        DARABONBA_PTR_FROM_JSON(StrategyName, strategyName_);
        DARABONBA_PTR_FROM_JSON(StrategyTemplateId, strategyTemplateId_);
        DARABONBA_PTR_FROM_JSON(UnScanedImage, unScanedImage_);
        DARABONBA_PTR_FROM_JSON(WhiteList, whiteList_);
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
      class Scopes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Scopes& obj) { 
          DARABONBA_PTR_TO_JSON(AckPolicyInstanceId, ackPolicyInstanceId_);
          DARABONBA_PTR_TO_JSON(AllNamespace, allNamespace_);
          DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
          DARABONBA_PTR_TO_JSON(NamespaceList, namespaceList_);
        };
        friend void from_json(const Darabonba::Json& j, Scopes& obj) { 
          DARABONBA_PTR_FROM_JSON(AckPolicyInstanceId, ackPolicyInstanceId_);
          DARABONBA_PTR_FROM_JSON(AllNamespace, allNamespace_);
          DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
          DARABONBA_PTR_FROM_JSON(NamespaceList, namespaceList_);
        };
        Scopes() = default ;
        Scopes(const Scopes &) = default ;
        Scopes(Scopes &&) = default ;
        Scopes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Scopes() = default ;
        Scopes& operator=(const Scopes &) = default ;
        Scopes& operator=(Scopes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->ackPolicyInstanceId_ == nullptr
        && this->allNamespace_ == nullptr && this->clusterId_ == nullptr && this->namespaceList_ == nullptr; };
        // ackPolicyInstanceId Field Functions 
        bool hasAckPolicyInstanceId() const { return this->ackPolicyInstanceId_ != nullptr;};
        void deleteAckPolicyInstanceId() { this->ackPolicyInstanceId_ = nullptr;};
        inline string getAckPolicyInstanceId() const { DARABONBA_PTR_GET_DEFAULT(ackPolicyInstanceId_, "") };
        inline Scopes& setAckPolicyInstanceId(string ackPolicyInstanceId) { DARABONBA_PTR_SET_VALUE(ackPolicyInstanceId_, ackPolicyInstanceId) };


        // allNamespace Field Functions 
        bool hasAllNamespace() const { return this->allNamespace_ != nullptr;};
        void deleteAllNamespace() { this->allNamespace_ = nullptr;};
        inline int32_t getAllNamespace() const { DARABONBA_PTR_GET_DEFAULT(allNamespace_, 0) };
        inline Scopes& setAllNamespace(int32_t allNamespace) { DARABONBA_PTR_SET_VALUE(allNamespace_, allNamespace) };


        // clusterId Field Functions 
        bool hasClusterId() const { return this->clusterId_ != nullptr;};
        void deleteClusterId() { this->clusterId_ = nullptr;};
        inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
        inline Scopes& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


        // namespaceList Field Functions 
        bool hasNamespaceList() const { return this->namespaceList_ != nullptr;};
        void deleteNamespaceList() { this->namespaceList_ = nullptr;};
        inline const vector<string> & getNamespaceList() const { DARABONBA_PTR_GET_CONST(namespaceList_, vector<string>) };
        inline vector<string> getNamespaceList() { DARABONBA_PTR_GET(namespaceList_, vector<string>) };
        inline Scopes& setNamespaceList(const vector<string> & namespaceList) { DARABONBA_PTR_SET_VALUE(namespaceList_, namespaceList) };
        inline Scopes& setNamespaceList(vector<string> && namespaceList) { DARABONBA_PTR_SET_RVALUE(namespaceList_, namespaceList) };


      protected:
        // The instance ID of the policy in the cluster.
        shared_ptr<string> ackPolicyInstanceId_ {};
        // Specifies whether all namespaces are included. Valid values:
        // 
        // - **1**: Yes.
        // - **0**: No.
        shared_ptr<int32_t> allNamespace_ {};
        // The ID of the cluster.
        shared_ptr<string> clusterId_ {};
        // The list of namespaces.
        shared_ptr<vector<string>> namespaceList_ {};
      };

      class RegistryScope : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RegistryScope& obj) { 
          DARABONBA_PTR_TO_JSON(Exclude, exclude_);
          DARABONBA_PTR_TO_JSON(Include, include_);
        };
        friend void from_json(const Darabonba::Json& j, RegistryScope& obj) { 
          DARABONBA_PTR_FROM_JSON(Exclude, exclude_);
          DARABONBA_PTR_FROM_JSON(Include, include_);
        };
        RegistryScope() = default ;
        RegistryScope(const RegistryScope &) = default ;
        RegistryScope(RegistryScope &&) = default ;
        RegistryScope(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RegistryScope() = default ;
        RegistryScope& operator=(const RegistryScope &) = default ;
        RegistryScope& operator=(RegistryScope &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Include : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Include& obj) { 
            DARABONBA_PTR_TO_JSON(Namespace, namespace_);
            DARABONBA_PTR_TO_JSON(Registry, registry_);
            DARABONBA_PTR_TO_JSON(Repository, repository_);
          };
          friend void from_json(const Darabonba::Json& j, Include& obj) { 
            DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
            DARABONBA_PTR_FROM_JSON(Registry, registry_);
            DARABONBA_PTR_FROM_JSON(Repository, repository_);
          };
          Include() = default ;
          Include(const Include &) = default ;
          Include(Include &&) = default ;
          Include(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Include() = default ;
          Include& operator=(const Include &) = default ;
          Include& operator=(Include &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->namespace_ == nullptr
        && this->registry_ == nullptr && this->repository_ == nullptr; };
          // namespace Field Functions 
          bool hasNamespace() const { return this->namespace_ != nullptr;};
          void deleteNamespace() { this->namespace_ = nullptr;};
          inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
          inline Include& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


          // registry Field Functions 
          bool hasRegistry() const { return this->registry_ != nullptr;};
          void deleteRegistry() { this->registry_ = nullptr;};
          inline string getRegistry() const { DARABONBA_PTR_GET_DEFAULT(registry_, "") };
          inline Include& setRegistry(string registry) { DARABONBA_PTR_SET_VALUE(registry_, registry) };


          // repository Field Functions 
          bool hasRepository() const { return this->repository_ != nullptr;};
          void deleteRepository() { this->repository_ = nullptr;};
          inline string getRepository() const { DARABONBA_PTR_GET_DEFAULT(repository_, "") };
          inline Include& setRepository(string repository) { DARABONBA_PTR_SET_VALUE(repository_, repository) };


        protected:
          // The name of the ACR namespace. If only the namespace is specified, the scope covers existing and future repositories in the namespace.
          shared_ptr<string> namespace_ {};
          // The domain name of the repository in the image pull address, which can include a port. Use the domain name that is used when the image is actually pulled.
          shared_ptr<string> registry_ {};
          // The name of the ACR repository. If specified, only this repository is matched. If omitted, the entire namespace is matched.
          shared_ptr<string> repository_ {};
        };

        class Exclude : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Exclude& obj) { 
            DARABONBA_PTR_TO_JSON(Namespace, namespace_);
            DARABONBA_PTR_TO_JSON(Registry, registry_);
            DARABONBA_PTR_TO_JSON(Repository, repository_);
          };
          friend void from_json(const Darabonba::Json& j, Exclude& obj) { 
            DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
            DARABONBA_PTR_FROM_JSON(Registry, registry_);
            DARABONBA_PTR_FROM_JSON(Repository, repository_);
          };
          Exclude() = default ;
          Exclude(const Exclude &) = default ;
          Exclude(Exclude &&) = default ;
          Exclude(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Exclude() = default ;
          Exclude& operator=(const Exclude &) = default ;
          Exclude& operator=(Exclude &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->namespace_ == nullptr
        && this->registry_ == nullptr && this->repository_ == nullptr; };
          // namespace Field Functions 
          bool hasNamespace() const { return this->namespace_ != nullptr;};
          void deleteNamespace() { this->namespace_ = nullptr;};
          inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
          inline Exclude& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


          // registry Field Functions 
          bool hasRegistry() const { return this->registry_ != nullptr;};
          void deleteRegistry() { this->registry_ = nullptr;};
          inline string getRegistry() const { DARABONBA_PTR_GET_DEFAULT(registry_, "") };
          inline Exclude& setRegistry(string registry) { DARABONBA_PTR_SET_VALUE(registry_, registry) };


          // repository Field Functions 
          bool hasRepository() const { return this->repository_ != nullptr;};
          void deleteRepository() { this->repository_ = nullptr;};
          inline string getRepository() const { DARABONBA_PTR_GET_DEFAULT(repository_, "") };
          inline Exclude& setRepository(string repository) { DARABONBA_PTR_SET_VALUE(repository_, repository) };


        protected:
          // The name of the ACR namespace. If only the namespace is specified, the scope covers existing and future repositories in the namespace.
          shared_ptr<string> namespace_ {};
          // The domain name of the repository in the image pull address, which can include a port. Use the domain name that is used when the image is actually pulled.
          shared_ptr<string> registry_ {};
          // The name of the ACR repository. If specified, only this repository is matched. If omitted, the entire namespace is matched.
          shared_ptr<string> repository_ {};
        };

        virtual bool empty() const override { return this->exclude_ == nullptr
        && this->include_ == nullptr; };
        // exclude Field Functions 
        bool hasExclude() const { return this->exclude_ != nullptr;};
        void deleteExclude() { this->exclude_ = nullptr;};
        inline const vector<RegistryScope::Exclude> & getExclude() const { DARABONBA_PTR_GET_CONST(exclude_, vector<RegistryScope::Exclude>) };
        inline vector<RegistryScope::Exclude> getExclude() { DARABONBA_PTR_GET(exclude_, vector<RegistryScope::Exclude>) };
        inline RegistryScope& setExclude(const vector<RegistryScope::Exclude> & exclude) { DARABONBA_PTR_SET_VALUE(exclude_, exclude) };
        inline RegistryScope& setExclude(vector<RegistryScope::Exclude> && exclude) { DARABONBA_PTR_SET_RVALUE(exclude_, exclude) };


        // include Field Functions 
        bool hasInclude() const { return this->include_ != nullptr;};
        void deleteInclude() { this->include_ = nullptr;};
        inline const vector<RegistryScope::Include> & getInclude() const { DARABONBA_PTR_GET_CONST(include_, vector<RegistryScope::Include>) };
        inline vector<RegistryScope::Include> getInclude() { DARABONBA_PTR_GET(include_, vector<RegistryScope::Include>) };
        inline RegistryScope& setInclude(const vector<RegistryScope::Include> & include) { DARABONBA_PTR_SET_VALUE(include_, include) };
        inline RegistryScope& setInclude(vector<RegistryScope::Include> && include) { DARABONBA_PTR_SET_RVALUE(include_, include) };


      protected:
        // The list of excluded sources. If an image matches both an included source and an excluded source, the excluded source takes precedence.
        shared_ptr<vector<RegistryScope::Exclude>> exclude_ {};
        // The list of sources to be checked. If this parameter is left empty, all sources are included.
        shared_ptr<vector<RegistryScope::Include>> include_ {};
      };

      class AlarmDetail : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AlarmDetail& obj) { 
          DARABONBA_PTR_TO_JSON(Baseline, baseline_);
          DARABONBA_PTR_TO_JSON(BuildRisk, buildRisk_);
          DARABONBA_PTR_TO_JSON(MaliciousFile, maliciousFile_);
          DARABONBA_PTR_TO_JSON(SensitiveFile, sensitiveFile_);
          DARABONBA_PTR_TO_JSON(Vul, vul_);
        };
        friend void from_json(const Darabonba::Json& j, AlarmDetail& obj) { 
          DARABONBA_PTR_FROM_JSON(Baseline, baseline_);
          DARABONBA_PTR_FROM_JSON(BuildRisk, buildRisk_);
          DARABONBA_PTR_FROM_JSON(MaliciousFile, maliciousFile_);
          DARABONBA_PTR_FROM_JSON(SensitiveFile, sensitiveFile_);
          DARABONBA_PTR_FROM_JSON(Vul, vul_);
        };
        AlarmDetail() = default ;
        AlarmDetail(const AlarmDetail &) = default ;
        AlarmDetail(AlarmDetail &&) = default ;
        AlarmDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AlarmDetail() = default ;
        AlarmDetail& operator=(const AlarmDetail &) = default ;
        AlarmDetail& operator=(AlarmDetail &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Vul : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Vul& obj) { 
            DARABONBA_PTR_TO_JSON(Item, item_);
            DARABONBA_PTR_TO_JSON(RiskClass, riskClass_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          };
          friend void from_json(const Darabonba::Json& j, Vul& obj) { 
            DARABONBA_PTR_FROM_JSON(Item, item_);
            DARABONBA_PTR_FROM_JSON(RiskClass, riskClass_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          };
          Vul() = default ;
          Vul(const Vul &) = default ;
          Vul(Vul &&) = default ;
          Vul(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Vul() = default ;
          Vul& operator=(const Vul &) = default ;
          Vul& operator=(Vul &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class RiskClass : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RiskClass& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
            };
            friend void from_json(const Darabonba::Json& j, RiskClass& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
            };
            RiskClass() = default ;
            RiskClass(const RiskClass &) = default ;
            RiskClass(RiskClass &&) = default ;
            RiskClass(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RiskClass() = default ;
            RiskClass& operator=(const RiskClass &) = default ;
            RiskClass& operator=(RiskClass &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline RiskClass& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline RiskClass& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // The ID of the vulnerability type. Valid values:
            // - **cve**: System vulnerability.
            // - **app**: Application vulnerability.
            shared_ptr<string> id_ {};
            // The name of the vulnerability type. Valid values:
            // - **System vulnerability**
            // - **Application vulnerability**
            shared_ptr<string> name_ {};
          };

          class Item : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Item& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
            };
            friend void from_json(const Darabonba::Json& j, Item& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
            };
            Item() = default ;
            Item(const Item &) = default ;
            Item(Item &&) = default ;
            Item(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Item() = default ;
            Item& operator=(const Item &) = default ;
            Item& operator=(Item &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Item& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Item& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // The vulnerability ID.
            shared_ptr<string> id_ {};
            // The vulnerability name.
            shared_ptr<string> name_ {};
          };

          virtual bool empty() const override { return this->item_ == nullptr
        && this->riskClass_ == nullptr && this->riskLevel_ == nullptr; };
          // item Field Functions 
          bool hasItem() const { return this->item_ != nullptr;};
          void deleteItem() { this->item_ = nullptr;};
          inline const vector<Vul::Item> & getItem() const { DARABONBA_PTR_GET_CONST(item_, vector<Vul::Item>) };
          inline vector<Vul::Item> getItem() { DARABONBA_PTR_GET(item_, vector<Vul::Item>) };
          inline Vul& setItem(const vector<Vul::Item> & item) { DARABONBA_PTR_SET_VALUE(item_, item) };
          inline Vul& setItem(vector<Vul::Item> && item) { DARABONBA_PTR_SET_RVALUE(item_, item) };


          // riskClass Field Functions 
          bool hasRiskClass() const { return this->riskClass_ != nullptr;};
          void deleteRiskClass() { this->riskClass_ = nullptr;};
          inline const vector<Vul::RiskClass> & getRiskClass() const { DARABONBA_PTR_GET_CONST(riskClass_, vector<Vul::RiskClass>) };
          inline vector<Vul::RiskClass> getRiskClass() { DARABONBA_PTR_GET(riskClass_, vector<Vul::RiskClass>) };
          inline Vul& setRiskClass(const vector<Vul::RiskClass> & riskClass) { DARABONBA_PTR_SET_VALUE(riskClass_, riskClass) };
          inline Vul& setRiskClass(vector<Vul::RiskClass> && riskClass) { DARABONBA_PTR_SET_RVALUE(riskClass_, riskClass) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline const vector<string> & getRiskLevel() const { DARABONBA_PTR_GET_CONST(riskLevel_, vector<string>) };
          inline vector<string> getRiskLevel() { DARABONBA_PTR_GET(riskLevel_, vector<string>) };
          inline Vul& setRiskLevel(const vector<string> & riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };
          inline Vul& setRiskLevel(vector<string> && riskLevel) { DARABONBA_PTR_SET_RVALUE(riskLevel_, riskLevel) };


        protected:
          // The vulnerability item information.
          shared_ptr<vector<Vul::Item>> item_ {};
          // The list of vulnerability types.
          shared_ptr<vector<Vul::RiskClass>> riskClass_ {};
          // The list of risk levels.
          shared_ptr<vector<string>> riskLevel_ {};
        };

        class SensitiveFile : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SensitiveFile& obj) { 
            DARABONBA_PTR_TO_JSON(Item, item_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          };
          friend void from_json(const Darabonba::Json& j, SensitiveFile& obj) { 
            DARABONBA_PTR_FROM_JSON(Item, item_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          };
          SensitiveFile() = default ;
          SensitiveFile(const SensitiveFile &) = default ;
          SensitiveFile(SensitiveFile &&) = default ;
          SensitiveFile(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SensitiveFile() = default ;
          SensitiveFile& operator=(const SensitiveFile &) = default ;
          SensitiveFile& operator=(SensitiveFile &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Item : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Item& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
            };
            friend void from_json(const Darabonba::Json& j, Item& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
            };
            Item() = default ;
            Item(const Item &) = default ;
            Item(Item &&) = default ;
            Item(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Item() = default ;
            Item& operator=(const Item &) = default ;
            Item& operator=(Item &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Item& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Item& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // The ID of the sensitive file type.
            // > You can call the [GetSensitiveDefineRuleConfig](~~GetSensitiveDefineRuleConfig~~) operation to query the value.
            shared_ptr<string> id_ {};
            // The name of the sensitive file type.
            // > You can call the [GetSensitiveDefineRuleConfig](~~GetSensitiveDefineRuleConfig~~) operation to query the value.
            shared_ptr<string> name_ {};
          };

          virtual bool empty() const override { return this->item_ == nullptr
        && this->riskLevel_ == nullptr; };
          // item Field Functions 
          bool hasItem() const { return this->item_ != nullptr;};
          void deleteItem() { this->item_ = nullptr;};
          inline const vector<SensitiveFile::Item> & getItem() const { DARABONBA_PTR_GET_CONST(item_, vector<SensitiveFile::Item>) };
          inline vector<SensitiveFile::Item> getItem() { DARABONBA_PTR_GET(item_, vector<SensitiveFile::Item>) };
          inline SensitiveFile& setItem(const vector<SensitiveFile::Item> & item) { DARABONBA_PTR_SET_VALUE(item_, item) };
          inline SensitiveFile& setItem(vector<SensitiveFile::Item> && item) { DARABONBA_PTR_SET_RVALUE(item_, item) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline const vector<string> & getRiskLevel() const { DARABONBA_PTR_GET_CONST(riskLevel_, vector<string>) };
          inline vector<string> getRiskLevel() { DARABONBA_PTR_GET(riskLevel_, vector<string>) };
          inline SensitiveFile& setRiskLevel(const vector<string> & riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };
          inline SensitiveFile& setRiskLevel(vector<string> && riskLevel) { DARABONBA_PTR_SET_RVALUE(riskLevel_, riskLevel) };


        protected:
          // The list of sensitive file check items.
          shared_ptr<vector<SensitiveFile::Item>> item_ {};
          // The list of risk levels.
          shared_ptr<vector<string>> riskLevel_ {};
        };

        class MaliciousFile : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const MaliciousFile& obj) { 
            DARABONBA_PTR_TO_JSON(Item, item_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          };
          friend void from_json(const Darabonba::Json& j, MaliciousFile& obj) { 
            DARABONBA_PTR_FROM_JSON(Item, item_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          };
          MaliciousFile() = default ;
          MaliciousFile(const MaliciousFile &) = default ;
          MaliciousFile(MaliciousFile &&) = default ;
          MaliciousFile(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~MaliciousFile() = default ;
          MaliciousFile& operator=(const MaliciousFile &) = default ;
          MaliciousFile& operator=(MaliciousFile &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Item : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Item& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
            };
            friend void from_json(const Darabonba::Json& j, Item& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
            };
            Item() = default ;
            Item(const Item &) = default ;
            Item(Item &&) = default ;
            Item(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Item() = default ;
            Item& operator=(const Item &) = default ;
            Item& operator=(Item &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Item& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Item& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // The ID of the malicious sample.
            shared_ptr<string> id_ {};
            // The name of the malicious sample.
            shared_ptr<string> name_ {};
          };

          virtual bool empty() const override { return this->item_ == nullptr
        && this->riskLevel_ == nullptr; };
          // item Field Functions 
          bool hasItem() const { return this->item_ != nullptr;};
          void deleteItem() { this->item_ = nullptr;};
          inline const vector<MaliciousFile::Item> & getItem() const { DARABONBA_PTR_GET_CONST(item_, vector<MaliciousFile::Item>) };
          inline vector<MaliciousFile::Item> getItem() { DARABONBA_PTR_GET(item_, vector<MaliciousFile::Item>) };
          inline MaliciousFile& setItem(const vector<MaliciousFile::Item> & item) { DARABONBA_PTR_SET_VALUE(item_, item) };
          inline MaliciousFile& setItem(vector<MaliciousFile::Item> && item) { DARABONBA_PTR_SET_RVALUE(item_, item) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline const vector<string> & getRiskLevel() const { DARABONBA_PTR_GET_CONST(riskLevel_, vector<string>) };
          inline vector<string> getRiskLevel() { DARABONBA_PTR_GET(riskLevel_, vector<string>) };
          inline MaliciousFile& setRiskLevel(const vector<string> & riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };
          inline MaliciousFile& setRiskLevel(vector<string> && riskLevel) { DARABONBA_PTR_SET_RVALUE(riskLevel_, riskLevel) };


        protected:
          // The malicious sample item information.
          shared_ptr<vector<MaliciousFile::Item>> item_ {};
          // The list of risk levels.
          shared_ptr<vector<string>> riskLevel_ {};
        };

        class BuildRisk : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const BuildRisk& obj) { 
            DARABONBA_PTR_TO_JSON(Item, item_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          };
          friend void from_json(const Darabonba::Json& j, BuildRisk& obj) { 
            DARABONBA_PTR_FROM_JSON(Item, item_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          };
          BuildRisk() = default ;
          BuildRisk(const BuildRisk &) = default ;
          BuildRisk(BuildRisk &&) = default ;
          BuildRisk(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~BuildRisk() = default ;
          BuildRisk& operator=(const BuildRisk &) = default ;
          BuildRisk& operator=(BuildRisk &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Item : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Item& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
            };
            friend void from_json(const Darabonba::Json& j, Item& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
            };
            Item() = default ;
            Item(const Item &) = default ;
            Item(Item &&) = default ;
            Item(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Item() = default ;
            Item& operator=(const Item &) = default ;
            Item& operator=(Item &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Item& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Item& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // The ID of the risky image build command type.
            // > You can call the [ListImageBuildRiskItem](~~ListImageBuildRiskItem~~) operation to query the value.
            shared_ptr<string> id_ {};
            // The name of the risky image build command type.
            // > You can call the [ListImageBuildRiskItem](~~ListImageBuildRiskItem~~) operation to query the value.
            shared_ptr<string> name_ {};
          };

          virtual bool empty() const override { return this->item_ == nullptr
        && this->riskLevel_ == nullptr; };
          // item Field Functions 
          bool hasItem() const { return this->item_ != nullptr;};
          void deleteItem() { this->item_ = nullptr;};
          inline const vector<BuildRisk::Item> & getItem() const { DARABONBA_PTR_GET_CONST(item_, vector<BuildRisk::Item>) };
          inline vector<BuildRisk::Item> getItem() { DARABONBA_PTR_GET(item_, vector<BuildRisk::Item>) };
          inline BuildRisk& setItem(const vector<BuildRisk::Item> & item) { DARABONBA_PTR_SET_VALUE(item_, item) };
          inline BuildRisk& setItem(vector<BuildRisk::Item> && item) { DARABONBA_PTR_SET_RVALUE(item_, item) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline const vector<string> & getRiskLevel() const { DARABONBA_PTR_GET_CONST(riskLevel_, vector<string>) };
          inline vector<string> getRiskLevel() { DARABONBA_PTR_GET(riskLevel_, vector<string>) };
          inline BuildRisk& setRiskLevel(const vector<string> & riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };
          inline BuildRisk& setRiskLevel(vector<string> && riskLevel) { DARABONBA_PTR_SET_RVALUE(riskLevel_, riskLevel) };


        protected:
          // The list of risk items.
          shared_ptr<vector<BuildRisk::Item>> item_ {};
          // The list of risk levels.
          shared_ptr<vector<string>> riskLevel_ {};
        };

        class Baseline : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Baseline& obj) { 
            DARABONBA_PTR_TO_JSON(Item, item_);
            DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
          };
          friend void from_json(const Darabonba::Json& j, Baseline& obj) { 
            DARABONBA_PTR_FROM_JSON(Item, item_);
            DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
          };
          Baseline() = default ;
          Baseline(const Baseline &) = default ;
          Baseline(Baseline &&) = default ;
          Baseline(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Baseline() = default ;
          Baseline& operator=(const Baseline &) = default ;
          Baseline& operator=(Baseline &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Item : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Item& obj) { 
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
            };
            friend void from_json(const Darabonba::Json& j, Item& obj) { 
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
            };
            Item() = default ;
            Item(const Item &) = default ;
            Item(Item &&) = default ;
            Item(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Item() = default ;
            Item& operator=(const Item &) = default ;
            Item& operator=(Item &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Item& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Item& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // The ID of the baseline check item.
            shared_ptr<string> id_ {};
            // The name of the baseline check item.
            shared_ptr<string> name_ {};
          };

          virtual bool empty() const override { return this->item_ == nullptr
        && this->riskLevel_ == nullptr; };
          // item Field Functions 
          bool hasItem() const { return this->item_ != nullptr;};
          void deleteItem() { this->item_ = nullptr;};
          inline const vector<Baseline::Item> & getItem() const { DARABONBA_PTR_GET_CONST(item_, vector<Baseline::Item>) };
          inline vector<Baseline::Item> getItem() { DARABONBA_PTR_GET(item_, vector<Baseline::Item>) };
          inline Baseline& setItem(const vector<Baseline::Item> & item) { DARABONBA_PTR_SET_VALUE(item_, item) };
          inline Baseline& setItem(vector<Baseline::Item> && item) { DARABONBA_PTR_SET_RVALUE(item_, item) };


          // riskLevel Field Functions 
          bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
          void deleteRiskLevel() { this->riskLevel_ = nullptr;};
          inline const vector<string> & getRiskLevel() const { DARABONBA_PTR_GET_CONST(riskLevel_, vector<string>) };
          inline vector<string> getRiskLevel() { DARABONBA_PTR_GET(riskLevel_, vector<string>) };
          inline Baseline& setRiskLevel(const vector<string> & riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };
          inline Baseline& setRiskLevel(vector<string> && riskLevel) { DARABONBA_PTR_SET_RVALUE(riskLevel_, riskLevel) };


        protected:
          // The baseline item information.
          shared_ptr<vector<Baseline::Item>> item_ {};
          // The list of risk levels.
          shared_ptr<vector<string>> riskLevel_ {};
        };

        virtual bool empty() const override { return this->baseline_ == nullptr
        && this->buildRisk_ == nullptr && this->maliciousFile_ == nullptr && this->sensitiveFile_ == nullptr && this->vul_ == nullptr; };
        // baseline Field Functions 
        bool hasBaseline() const { return this->baseline_ != nullptr;};
        void deleteBaseline() { this->baseline_ = nullptr;};
        inline const AlarmDetail::Baseline & getBaseline() const { DARABONBA_PTR_GET_CONST(baseline_, AlarmDetail::Baseline) };
        inline AlarmDetail::Baseline getBaseline() { DARABONBA_PTR_GET(baseline_, AlarmDetail::Baseline) };
        inline AlarmDetail& setBaseline(const AlarmDetail::Baseline & baseline) { DARABONBA_PTR_SET_VALUE(baseline_, baseline) };
        inline AlarmDetail& setBaseline(AlarmDetail::Baseline && baseline) { DARABONBA_PTR_SET_RVALUE(baseline_, baseline) };


        // buildRisk Field Functions 
        bool hasBuildRisk() const { return this->buildRisk_ != nullptr;};
        void deleteBuildRisk() { this->buildRisk_ = nullptr;};
        inline const AlarmDetail::BuildRisk & getBuildRisk() const { DARABONBA_PTR_GET_CONST(buildRisk_, AlarmDetail::BuildRisk) };
        inline AlarmDetail::BuildRisk getBuildRisk() { DARABONBA_PTR_GET(buildRisk_, AlarmDetail::BuildRisk) };
        inline AlarmDetail& setBuildRisk(const AlarmDetail::BuildRisk & buildRisk) { DARABONBA_PTR_SET_VALUE(buildRisk_, buildRisk) };
        inline AlarmDetail& setBuildRisk(AlarmDetail::BuildRisk && buildRisk) { DARABONBA_PTR_SET_RVALUE(buildRisk_, buildRisk) };


        // maliciousFile Field Functions 
        bool hasMaliciousFile() const { return this->maliciousFile_ != nullptr;};
        void deleteMaliciousFile() { this->maliciousFile_ = nullptr;};
        inline const AlarmDetail::MaliciousFile & getMaliciousFile() const { DARABONBA_PTR_GET_CONST(maliciousFile_, AlarmDetail::MaliciousFile) };
        inline AlarmDetail::MaliciousFile getMaliciousFile() { DARABONBA_PTR_GET(maliciousFile_, AlarmDetail::MaliciousFile) };
        inline AlarmDetail& setMaliciousFile(const AlarmDetail::MaliciousFile & maliciousFile) { DARABONBA_PTR_SET_VALUE(maliciousFile_, maliciousFile) };
        inline AlarmDetail& setMaliciousFile(AlarmDetail::MaliciousFile && maliciousFile) { DARABONBA_PTR_SET_RVALUE(maliciousFile_, maliciousFile) };


        // sensitiveFile Field Functions 
        bool hasSensitiveFile() const { return this->sensitiveFile_ != nullptr;};
        void deleteSensitiveFile() { this->sensitiveFile_ = nullptr;};
        inline const AlarmDetail::SensitiveFile & getSensitiveFile() const { DARABONBA_PTR_GET_CONST(sensitiveFile_, AlarmDetail::SensitiveFile) };
        inline AlarmDetail::SensitiveFile getSensitiveFile() { DARABONBA_PTR_GET(sensitiveFile_, AlarmDetail::SensitiveFile) };
        inline AlarmDetail& setSensitiveFile(const AlarmDetail::SensitiveFile & sensitiveFile) { DARABONBA_PTR_SET_VALUE(sensitiveFile_, sensitiveFile) };
        inline AlarmDetail& setSensitiveFile(AlarmDetail::SensitiveFile && sensitiveFile) { DARABONBA_PTR_SET_RVALUE(sensitiveFile_, sensitiveFile) };


        // vul Field Functions 
        bool hasVul() const { return this->vul_ != nullptr;};
        void deleteVul() { this->vul_ = nullptr;};
        inline const AlarmDetail::Vul & getVul() const { DARABONBA_PTR_GET_CONST(vul_, AlarmDetail::Vul) };
        inline AlarmDetail::Vul getVul() { DARABONBA_PTR_GET(vul_, AlarmDetail::Vul) };
        inline AlarmDetail& setVul(const AlarmDetail::Vul & vul) { DARABONBA_PTR_SET_VALUE(vul_, vul) };
        inline AlarmDetail& setVul(AlarmDetail::Vul && vul) { DARABONBA_PTR_SET_RVALUE(vul_, vul) };


      protected:
        // The baseline configuration information.
        shared_ptr<AlarmDetail::Baseline> baseline_ {};
        // The risky image build command information.
        shared_ptr<AlarmDetail::BuildRisk> buildRisk_ {};
        // The malicious sample configuration information.
        shared_ptr<AlarmDetail::MaliciousFile> maliciousFile_ {};
        // The sensitive file information.
        shared_ptr<AlarmDetail::SensitiveFile> sensitiveFile_ {};
        // The vulnerability configuration information.
        shared_ptr<AlarmDetail::Vul> vul_ {};
      };

      virtual bool empty() const override { return this->alarmDetail_ == nullptr
        && this->clusterId_ == nullptr && this->clusterName_ == nullptr && this->currentPage_ == nullptr && this->description_ == nullptr && this->imageName_ == nullptr
        && this->label_ == nullptr && this->lang_ == nullptr && this->maliciousImage_ == nullptr && this->pageSize_ == nullptr && this->registryScope_ == nullptr
        && this->ruleAction_ == nullptr && this->scopes_ == nullptr && this->strategyId_ == nullptr && this->strategyName_ == nullptr && this->strategyTemplateId_ == nullptr
        && this->unScanedImage_ == nullptr && this->whiteList_ == nullptr; };
      // alarmDetail Field Functions 
      bool hasAlarmDetail() const { return this->alarmDetail_ != nullptr;};
      void deleteAlarmDetail() { this->alarmDetail_ = nullptr;};
      inline const Data::AlarmDetail & getAlarmDetail() const { DARABONBA_PTR_GET_CONST(alarmDetail_, Data::AlarmDetail) };
      inline Data::AlarmDetail getAlarmDetail() { DARABONBA_PTR_GET(alarmDetail_, Data::AlarmDetail) };
      inline Data& setAlarmDetail(const Data::AlarmDetail & alarmDetail) { DARABONBA_PTR_SET_VALUE(alarmDetail_, alarmDetail) };
      inline Data& setAlarmDetail(Data::AlarmDetail && alarmDetail) { DARABONBA_PTR_SET_RVALUE(alarmDetail_, alarmDetail) };


      // clusterId Field Functions 
      bool hasClusterId() const { return this->clusterId_ != nullptr;};
      void deleteClusterId() { this->clusterId_ = nullptr;};
      inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
      inline Data& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


      // clusterName Field Functions 
      bool hasClusterName() const { return this->clusterName_ != nullptr;};
      void deleteClusterName() { this->clusterName_ = nullptr;};
      inline string getClusterName() const { DARABONBA_PTR_GET_DEFAULT(clusterName_, "") };
      inline Data& setClusterName(string clusterName) { DARABONBA_PTR_SET_VALUE(clusterName_, clusterName) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline Data& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // imageName Field Functions 
      bool hasImageName() const { return this->imageName_ != nullptr;};
      void deleteImageName() { this->imageName_ = nullptr;};
      inline const vector<string> & getImageName() const { DARABONBA_PTR_GET_CONST(imageName_, vector<string>) };
      inline vector<string> getImageName() { DARABONBA_PTR_GET(imageName_, vector<string>) };
      inline Data& setImageName(const vector<string> & imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };
      inline Data& setImageName(vector<string> && imageName) { DARABONBA_PTR_SET_RVALUE(imageName_, imageName) };


      // label Field Functions 
      bool hasLabel() const { return this->label_ != nullptr;};
      void deleteLabel() { this->label_ = nullptr;};
      inline const vector<string> & getLabel() const { DARABONBA_PTR_GET_CONST(label_, vector<string>) };
      inline vector<string> getLabel() { DARABONBA_PTR_GET(label_, vector<string>) };
      inline Data& setLabel(const vector<string> & label) { DARABONBA_PTR_SET_VALUE(label_, label) };
      inline Data& setLabel(vector<string> && label) { DARABONBA_PTR_SET_RVALUE(label_, label) };


      // lang Field Functions 
      bool hasLang() const { return this->lang_ != nullptr;};
      void deleteLang() { this->lang_ = nullptr;};
      inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
      inline Data& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


      // maliciousImage Field Functions 
      bool hasMaliciousImage() const { return this->maliciousImage_ != nullptr;};
      void deleteMaliciousImage() { this->maliciousImage_ = nullptr;};
      inline bool getMaliciousImage() const { DARABONBA_PTR_GET_DEFAULT(maliciousImage_, false) };
      inline Data& setMaliciousImage(bool maliciousImage) { DARABONBA_PTR_SET_VALUE(maliciousImage_, maliciousImage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // registryScope Field Functions 
      bool hasRegistryScope() const { return this->registryScope_ != nullptr;};
      void deleteRegistryScope() { this->registryScope_ = nullptr;};
      inline const Data::RegistryScope & getRegistryScope() const { DARABONBA_PTR_GET_CONST(registryScope_, Data::RegistryScope) };
      inline Data::RegistryScope getRegistryScope() { DARABONBA_PTR_GET(registryScope_, Data::RegistryScope) };
      inline Data& setRegistryScope(const Data::RegistryScope & registryScope) { DARABONBA_PTR_SET_VALUE(registryScope_, registryScope) };
      inline Data& setRegistryScope(Data::RegistryScope && registryScope) { DARABONBA_PTR_SET_RVALUE(registryScope_, registryScope) };


      // ruleAction Field Functions 
      bool hasRuleAction() const { return this->ruleAction_ != nullptr;};
      void deleteRuleAction() { this->ruleAction_ = nullptr;};
      inline int32_t getRuleAction() const { DARABONBA_PTR_GET_DEFAULT(ruleAction_, 0) };
      inline Data& setRuleAction(int32_t ruleAction) { DARABONBA_PTR_SET_VALUE(ruleAction_, ruleAction) };


      // scopes Field Functions 
      bool hasScopes() const { return this->scopes_ != nullptr;};
      void deleteScopes() { this->scopes_ = nullptr;};
      inline const vector<Data::Scopes> & getScopes() const { DARABONBA_PTR_GET_CONST(scopes_, vector<Data::Scopes>) };
      inline vector<Data::Scopes> getScopes() { DARABONBA_PTR_GET(scopes_, vector<Data::Scopes>) };
      inline Data& setScopes(const vector<Data::Scopes> & scopes) { DARABONBA_PTR_SET_VALUE(scopes_, scopes) };
      inline Data& setScopes(vector<Data::Scopes> && scopes) { DARABONBA_PTR_SET_RVALUE(scopes_, scopes) };


      // strategyId Field Functions 
      bool hasStrategyId() const { return this->strategyId_ != nullptr;};
      void deleteStrategyId() { this->strategyId_ = nullptr;};
      inline int64_t getStrategyId() const { DARABONBA_PTR_GET_DEFAULT(strategyId_, 0L) };
      inline Data& setStrategyId(int64_t strategyId) { DARABONBA_PTR_SET_VALUE(strategyId_, strategyId) };


      // strategyName Field Functions 
      bool hasStrategyName() const { return this->strategyName_ != nullptr;};
      void deleteStrategyName() { this->strategyName_ = nullptr;};
      inline string getStrategyName() const { DARABONBA_PTR_GET_DEFAULT(strategyName_, "") };
      inline Data& setStrategyName(string strategyName) { DARABONBA_PTR_SET_VALUE(strategyName_, strategyName) };


      // strategyTemplateId Field Functions 
      bool hasStrategyTemplateId() const { return this->strategyTemplateId_ != nullptr;};
      void deleteStrategyTemplateId() { this->strategyTemplateId_ = nullptr;};
      inline int64_t getStrategyTemplateId() const { DARABONBA_PTR_GET_DEFAULT(strategyTemplateId_, 0L) };
      inline Data& setStrategyTemplateId(int64_t strategyTemplateId) { DARABONBA_PTR_SET_VALUE(strategyTemplateId_, strategyTemplateId) };


      // unScanedImage Field Functions 
      bool hasUnScanedImage() const { return this->unScanedImage_ != nullptr;};
      void deleteUnScanedImage() { this->unScanedImage_ = nullptr;};
      inline bool getUnScanedImage() const { DARABONBA_PTR_GET_DEFAULT(unScanedImage_, false) };
      inline Data& setUnScanedImage(bool unScanedImage) { DARABONBA_PTR_SET_VALUE(unScanedImage_, unScanedImage) };


      // whiteList Field Functions 
      bool hasWhiteList() const { return this->whiteList_ != nullptr;};
      void deleteWhiteList() { this->whiteList_ = nullptr;};
      inline const vector<string> & getWhiteList() const { DARABONBA_PTR_GET_CONST(whiteList_, vector<string>) };
      inline vector<string> getWhiteList() { DARABONBA_PTR_GET(whiteList_, vector<string>) };
      inline Data& setWhiteList(const vector<string> & whiteList) { DARABONBA_PTR_SET_VALUE(whiteList_, whiteList) };
      inline Data& setWhiteList(vector<string> && whiteList) { DARABONBA_PTR_SET_RVALUE(whiteList_, whiteList) };


    protected:
      // The strategy configuration information.
      shared_ptr<Data::AlarmDetail> alarmDetail_ {};
      // The cluster ID.
      shared_ptr<string> clusterId_ {};
      // The cluster name.
      shared_ptr<string> clusterName_ {};
      // The number of the page to return. Default value: **1**.
      shared_ptr<int32_t> currentPage_ {};
      // The description.
      shared_ptr<string> description_ {};
      // The image name.
      shared_ptr<vector<string>> imageName_ {};
      // The image label.
      shared_ptr<vector<string>> label_ {};
      // The language of the request and response. Default value: **zh**. Valid values:
      // - **zh**: Chinese.
      // - **en**: English.
      shared_ptr<string> lang_ {};
      // Specifies whether the strategy supports malicious images from the Internet. Valid values:
      // 
      // - **true**: Supported.
      // - **false**: Not supported.
      shared_ptr<bool> maliciousImage_ {};
      // The maximum number of entries to return per page in a paging query.
      shared_ptr<int32_t> pageSize_ {};
      // The scope of ACR image sources configured for the rule, including the sources to be checked and the excluded sources.
      shared_ptr<Data::RegistryScope> registryScope_ {};
      // The action to perform when the strategy is matched. Valid values:
      // - **1**: Alert.
      // - **2**: Block.
      // - **3**: Allow.
      shared_ptr<int32_t> ruleAction_ {};
      // The scope.
      shared_ptr<vector<Data::Scopes>> scopes_ {};
      // The strategy ID.
      shared_ptr<int64_t> strategyId_ {};
      // The policy name.
      shared_ptr<string> strategyName_ {};
      // The policy template ID.
      shared_ptr<int64_t> strategyTemplateId_ {};
      // Specifies whether the strategy supports unscanned images. Valid values:
      // 
      // - **true**: Supported.
      // - **false**: Not supported.
      shared_ptr<bool> unScanedImage_ {};
      // The image label whitelist.
      shared_ptr<vector<string>> whiteList_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetOpaStrategyDetailNewResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetOpaStrategyDetailNewResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetOpaStrategyDetailNewResponseBody::Data) };
    inline GetOpaStrategyDetailNewResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetOpaStrategyDetailNewResponseBody::Data) };
    inline GetOpaStrategyDetailNewResponseBody& setData(const GetOpaStrategyDetailNewResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetOpaStrategyDetailNewResponseBody& setData(GetOpaStrategyDetailNewResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetOpaStrategyDetailNewResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetOpaStrategyDetailNewResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetOpaStrategyDetailNewResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetOpaStrategyDetailNewResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code. A value of **200** indicates success, and other values indicate failure. You can identify the cause of the failure based on this field.
    shared_ptr<string> code_ {};
    // The response data.
    shared_ptr<GetOpaStrategyDetailNewResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The message returned for the request.
    shared_ptr<string> message_ {};
    // The ID of the request. This unique identifier is generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. Valid values:
    // 
    // - **true**: The call was successful.
    // - **false**: The call failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
