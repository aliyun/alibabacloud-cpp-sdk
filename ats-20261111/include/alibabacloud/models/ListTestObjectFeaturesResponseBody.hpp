// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTESTOBJECTFEATURESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTESTOBJECTFEATURESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListTestObjectFeaturesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTestObjectFeaturesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTestObjectFeaturesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListTestObjectFeaturesResponseBody() = default ;
    ListTestObjectFeaturesResponseBody(const ListTestObjectFeaturesResponseBody &) = default ;
    ListTestObjectFeaturesResponseBody(ListTestObjectFeaturesResponseBody &&) = default ;
    ListTestObjectFeaturesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTestObjectFeaturesResponseBody() = default ;
    ListTestObjectFeaturesResponseBody& operator=(const ListTestObjectFeaturesResponseBody &) = default ;
    ListTestObjectFeaturesResponseBody& operator=(ListTestObjectFeaturesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CatalogRevision, catalogRevision_);
        DARABONBA_PTR_TO_JSON(FeatureMapStatus, featureMapStatus_);
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(Modules, modules_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CatalogRevision, catalogRevision_);
        DARABONBA_PTR_FROM_JSON(FeatureMapStatus, featureMapStatus_);
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(Items, items_);
        DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(Modules, modules_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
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
      class Modules : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Modules& obj) { 
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(ParentModuleId, parentModuleId_);
          DARABONBA_PTR_TO_JSON(Position, position_);
        };
        friend void from_json(const Darabonba::Json& j, Modules& obj) { 
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(ParentModuleId, parentModuleId_);
          DARABONBA_PTR_FROM_JSON(Position, position_);
        };
        Modules() = default ;
        Modules(const Modules &) = default ;
        Modules(Modules &&) = default ;
        Modules(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Modules() = default ;
        Modules& operator=(const Modules &) = default ;
        Modules& operator=(Modules &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr && this->parentModuleId_ == nullptr && this->position_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Modules& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Modules& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // parentModuleId Field Functions 
        bool hasParentModuleId() const { return this->parentModuleId_ != nullptr;};
        void deleteParentModuleId() { this->parentModuleId_ = nullptr;};
        inline string getParentModuleId() const { DARABONBA_PTR_GET_DEFAULT(parentModuleId_, "") };
        inline Modules& setParentModuleId(string parentModuleId) { DARABONBA_PTR_SET_VALUE(parentModuleId_, parentModuleId) };


        // position Field Functions 
        bool hasPosition() const { return this->position_ != nullptr;};
        void deletePosition() { this->position_ = nullptr;};
        inline int64_t getPosition() const { DARABONBA_PTR_GET_DEFAULT(position_, 0L) };
        inline Modules& setPosition(int64_t position) { DARABONBA_PTR_SET_VALUE(position_, position) };


      protected:
        // This parameter is required.
        shared_ptr<string> id_ {};
        // This parameter is required.
        shared_ptr<string> name_ {};
        shared_ptr<string> parentModuleId_ {};
        // This parameter is required.
        shared_ptr<int64_t> position_ {};
      };

      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(ModuleId, moduleId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Position, position_);
          DARABONBA_PTR_TO_JSON(Revision, revision_);
          DARABONBA_PTR_TO_JSON(TargetScope, targetScope_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(ModuleId, moduleId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Position, position_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
          DARABONBA_PTR_FROM_JSON(TargetScope, targetScope_);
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
        class TargetScope : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TargetScope& obj) { 
            DARABONBA_PTR_TO_JSON(Apis, apis_);
            DARABONBA_PTR_TO_JSON(ConfigIds, configIds_);
            DARABONBA_PTR_TO_JSON(Scenarios, scenarios_);
            DARABONBA_PTR_TO_JSON(TargetIds, targetIds_);
          };
          friend void from_json(const Darabonba::Json& j, TargetScope& obj) { 
            DARABONBA_PTR_FROM_JSON(Apis, apis_);
            DARABONBA_PTR_FROM_JSON(ConfigIds, configIds_);
            DARABONBA_PTR_FROM_JSON(Scenarios, scenarios_);
            DARABONBA_PTR_FROM_JSON(TargetIds, targetIds_);
          };
          TargetScope() = default ;
          TargetScope(const TargetScope &) = default ;
          TargetScope(TargetScope &&) = default ;
          TargetScope(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TargetScope() = default ;
          TargetScope& operator=(const TargetScope &) = default ;
          TargetScope& operator=(TargetScope &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Scenarios : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Scenarios& obj) { 
              DARABONBA_PTR_TO_JSON(Constraints, constraints_);
              DARABONBA_PTR_TO_JSON(Expected, expected_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Operations, operations_);
              DARABONBA_PTR_TO_JSON(RequiredAssertions, requiredAssertions_);
            };
            friend void from_json(const Darabonba::Json& j, Scenarios& obj) { 
              DARABONBA_PTR_FROM_JSON(Constraints, constraints_);
              DARABONBA_PTR_FROM_JSON(Expected, expected_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Operations, operations_);
              DARABONBA_PTR_FROM_JSON(RequiredAssertions, requiredAssertions_);
            };
            Scenarios() = default ;
            Scenarios(const Scenarios &) = default ;
            Scenarios(Scenarios &&) = default ;
            Scenarios(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Scenarios() = default ;
            Scenarios& operator=(const Scenarios &) = default ;
            Scenarios& operator=(Scenarios &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Operations : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Operations& obj) { 
                DARABONBA_PTR_TO_JSON(AccessConfigKey, accessConfigKey_);
                DARABONBA_PTR_TO_JSON(ConfigId, configId_);
                DARABONBA_PTR_TO_JSON(DocumentedOnly, documentedOnly_);
                DARABONBA_PTR_TO_JSON(Method, method_);
                DARABONBA_PTR_TO_JSON(OperationId, operationId_);
                DARABONBA_PTR_TO_JSON(Path, path_);
                DARABONBA_PTR_TO_JSON(TargetId, targetId_);
              };
              friend void from_json(const Darabonba::Json& j, Operations& obj) { 
                DARABONBA_PTR_FROM_JSON(AccessConfigKey, accessConfigKey_);
                DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
                DARABONBA_PTR_FROM_JSON(DocumentedOnly, documentedOnly_);
                DARABONBA_PTR_FROM_JSON(Method, method_);
                DARABONBA_PTR_FROM_JSON(OperationId, operationId_);
                DARABONBA_PTR_FROM_JSON(Path, path_);
                DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
              };
              Operations() = default ;
              Operations(const Operations &) = default ;
              Operations(Operations &&) = default ;
              Operations(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Operations() = default ;
              Operations& operator=(const Operations &) = default ;
              Operations& operator=(Operations &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->accessConfigKey_ == nullptr
        && this->configId_ == nullptr && this->documentedOnly_ == nullptr && this->method_ == nullptr && this->operationId_ == nullptr && this->path_ == nullptr
        && this->targetId_ == nullptr; };
              // accessConfigKey Field Functions 
              bool hasAccessConfigKey() const { return this->accessConfigKey_ != nullptr;};
              void deleteAccessConfigKey() { this->accessConfigKey_ = nullptr;};
              inline string getAccessConfigKey() const { DARABONBA_PTR_GET_DEFAULT(accessConfigKey_, "") };
              inline Operations& setAccessConfigKey(string accessConfigKey) { DARABONBA_PTR_SET_VALUE(accessConfigKey_, accessConfigKey) };


              // configId Field Functions 
              bool hasConfigId() const { return this->configId_ != nullptr;};
              void deleteConfigId() { this->configId_ = nullptr;};
              inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
              inline Operations& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


              // documentedOnly Field Functions 
              bool hasDocumentedOnly() const { return this->documentedOnly_ != nullptr;};
              void deleteDocumentedOnly() { this->documentedOnly_ = nullptr;};
              inline bool getDocumentedOnly() const { DARABONBA_PTR_GET_DEFAULT(documentedOnly_, false) };
              inline Operations& setDocumentedOnly(bool documentedOnly) { DARABONBA_PTR_SET_VALUE(documentedOnly_, documentedOnly) };


              // method Field Functions 
              bool hasMethod() const { return this->method_ != nullptr;};
              void deleteMethod() { this->method_ = nullptr;};
              inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
              inline Operations& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


              // operationId Field Functions 
              bool hasOperationId() const { return this->operationId_ != nullptr;};
              void deleteOperationId() { this->operationId_ = nullptr;};
              inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
              inline Operations& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


              // path Field Functions 
              bool hasPath() const { return this->path_ != nullptr;};
              void deletePath() { this->path_ = nullptr;};
              inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
              inline Operations& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


              // targetId Field Functions 
              bool hasTargetId() const { return this->targetId_ != nullptr;};
              void deleteTargetId() { this->targetId_ = nullptr;};
              inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
              inline Operations& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


            protected:
              shared_ptr<string> accessConfigKey_ {};
              shared_ptr<string> configId_ {};
              shared_ptr<bool> documentedOnly_ {};
              // This parameter is required.
              shared_ptr<string> method_ {};
              shared_ptr<string> operationId_ {};
              // This parameter is required.
              shared_ptr<string> path_ {};
              // 对象下活动测试目标 UUID。
              shared_ptr<string> targetId_ {};
            };

            virtual bool empty() const override { return this->constraints_ == nullptr
        && this->expected_ == nullptr && this->id_ == nullptr && this->name_ == nullptr && this->operations_ == nullptr && this->requiredAssertions_ == nullptr; };
            // constraints Field Functions 
            bool hasConstraints() const { return this->constraints_ != nullptr;};
            void deleteConstraints() { this->constraints_ = nullptr;};
            inline const vector<string> & getConstraints() const { DARABONBA_PTR_GET_CONST(constraints_, vector<string>) };
            inline vector<string> getConstraints() { DARABONBA_PTR_GET(constraints_, vector<string>) };
            inline Scenarios& setConstraints(const vector<string> & constraints) { DARABONBA_PTR_SET_VALUE(constraints_, constraints) };
            inline Scenarios& setConstraints(vector<string> && constraints) { DARABONBA_PTR_SET_RVALUE(constraints_, constraints) };


            // expected Field Functions 
            bool hasExpected() const { return this->expected_ != nullptr;};
            void deleteExpected() { this->expected_ = nullptr;};
            inline string getExpected() const { DARABONBA_PTR_GET_DEFAULT(expected_, "") };
            inline Scenarios& setExpected(string expected) { DARABONBA_PTR_SET_VALUE(expected_, expected) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline Scenarios& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Scenarios& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // operations Field Functions 
            bool hasOperations() const { return this->operations_ != nullptr;};
            void deleteOperations() { this->operations_ = nullptr;};
            inline const vector<Scenarios::Operations> & getOperations() const { DARABONBA_PTR_GET_CONST(operations_, vector<Scenarios::Operations>) };
            inline vector<Scenarios::Operations> getOperations() { DARABONBA_PTR_GET(operations_, vector<Scenarios::Operations>) };
            inline Scenarios& setOperations(const vector<Scenarios::Operations> & operations) { DARABONBA_PTR_SET_VALUE(operations_, operations) };
            inline Scenarios& setOperations(vector<Scenarios::Operations> && operations) { DARABONBA_PTR_SET_RVALUE(operations_, operations) };


            // requiredAssertions Field Functions 
            bool hasRequiredAssertions() const { return this->requiredAssertions_ != nullptr;};
            void deleteRequiredAssertions() { this->requiredAssertions_ = nullptr;};
            inline const vector<string> & getRequiredAssertions() const { DARABONBA_PTR_GET_CONST(requiredAssertions_, vector<string>) };
            inline vector<string> getRequiredAssertions() { DARABONBA_PTR_GET(requiredAssertions_, vector<string>) };
            inline Scenarios& setRequiredAssertions(const vector<string> & requiredAssertions) { DARABONBA_PTR_SET_VALUE(requiredAssertions_, requiredAssertions) };
            inline Scenarios& setRequiredAssertions(vector<string> && requiredAssertions) { DARABONBA_PTR_SET_RVALUE(requiredAssertions_, requiredAssertions) };


          protected:
            shared_ptr<vector<string>> constraints_ {};
            shared_ptr<string> expected_ {};
            // This parameter is required.
            shared_ptr<string> id_ {};
            // This parameter is required.
            shared_ptr<string> name_ {};
            shared_ptr<vector<Scenarios::Operations>> operations_ {};
            shared_ptr<vector<string>> requiredAssertions_ {};
          };

          class Apis : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Apis& obj) { 
              DARABONBA_PTR_TO_JSON(AccessConfigKey, accessConfigKey_);
              DARABONBA_PTR_TO_JSON(ConfigId, configId_);
              DARABONBA_PTR_TO_JSON(DocumentedOnly, documentedOnly_);
              DARABONBA_PTR_TO_JSON(Method, method_);
              DARABONBA_PTR_TO_JSON(OperationId, operationId_);
              DARABONBA_PTR_TO_JSON(Path, path_);
              DARABONBA_PTR_TO_JSON(TargetId, targetId_);
            };
            friend void from_json(const Darabonba::Json& j, Apis& obj) { 
              DARABONBA_PTR_FROM_JSON(AccessConfigKey, accessConfigKey_);
              DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
              DARABONBA_PTR_FROM_JSON(DocumentedOnly, documentedOnly_);
              DARABONBA_PTR_FROM_JSON(Method, method_);
              DARABONBA_PTR_FROM_JSON(OperationId, operationId_);
              DARABONBA_PTR_FROM_JSON(Path, path_);
              DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
            };
            Apis() = default ;
            Apis(const Apis &) = default ;
            Apis(Apis &&) = default ;
            Apis(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Apis() = default ;
            Apis& operator=(const Apis &) = default ;
            Apis& operator=(Apis &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->accessConfigKey_ == nullptr
        && this->configId_ == nullptr && this->documentedOnly_ == nullptr && this->method_ == nullptr && this->operationId_ == nullptr && this->path_ == nullptr
        && this->targetId_ == nullptr; };
            // accessConfigKey Field Functions 
            bool hasAccessConfigKey() const { return this->accessConfigKey_ != nullptr;};
            void deleteAccessConfigKey() { this->accessConfigKey_ = nullptr;};
            inline string getAccessConfigKey() const { DARABONBA_PTR_GET_DEFAULT(accessConfigKey_, "") };
            inline Apis& setAccessConfigKey(string accessConfigKey) { DARABONBA_PTR_SET_VALUE(accessConfigKey_, accessConfigKey) };


            // configId Field Functions 
            bool hasConfigId() const { return this->configId_ != nullptr;};
            void deleteConfigId() { this->configId_ = nullptr;};
            inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
            inline Apis& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


            // documentedOnly Field Functions 
            bool hasDocumentedOnly() const { return this->documentedOnly_ != nullptr;};
            void deleteDocumentedOnly() { this->documentedOnly_ = nullptr;};
            inline bool getDocumentedOnly() const { DARABONBA_PTR_GET_DEFAULT(documentedOnly_, false) };
            inline Apis& setDocumentedOnly(bool documentedOnly) { DARABONBA_PTR_SET_VALUE(documentedOnly_, documentedOnly) };


            // method Field Functions 
            bool hasMethod() const { return this->method_ != nullptr;};
            void deleteMethod() { this->method_ = nullptr;};
            inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
            inline Apis& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


            // operationId Field Functions 
            bool hasOperationId() const { return this->operationId_ != nullptr;};
            void deleteOperationId() { this->operationId_ = nullptr;};
            inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
            inline Apis& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


            // path Field Functions 
            bool hasPath() const { return this->path_ != nullptr;};
            void deletePath() { this->path_ = nullptr;};
            inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
            inline Apis& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


            // targetId Field Functions 
            bool hasTargetId() const { return this->targetId_ != nullptr;};
            void deleteTargetId() { this->targetId_ = nullptr;};
            inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
            inline Apis& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


          protected:
            shared_ptr<string> accessConfigKey_ {};
            shared_ptr<string> configId_ {};
            shared_ptr<bool> documentedOnly_ {};
            // This parameter is required.
            shared_ptr<string> method_ {};
            shared_ptr<string> operationId_ {};
            // This parameter is required.
            shared_ptr<string> path_ {};
            // 对象下活动测试目标 UUID。
            shared_ptr<string> targetId_ {};
          };

          virtual bool empty() const override { return this->apis_ == nullptr
        && this->configIds_ == nullptr && this->scenarios_ == nullptr && this->targetIds_ == nullptr; };
          // apis Field Functions 
          bool hasApis() const { return this->apis_ != nullptr;};
          void deleteApis() { this->apis_ = nullptr;};
          inline const vector<TargetScope::Apis> & getApis() const { DARABONBA_PTR_GET_CONST(apis_, vector<TargetScope::Apis>) };
          inline vector<TargetScope::Apis> getApis() { DARABONBA_PTR_GET(apis_, vector<TargetScope::Apis>) };
          inline TargetScope& setApis(const vector<TargetScope::Apis> & apis) { DARABONBA_PTR_SET_VALUE(apis_, apis) };
          inline TargetScope& setApis(vector<TargetScope::Apis> && apis) { DARABONBA_PTR_SET_RVALUE(apis_, apis) };


          // configIds Field Functions 
          bool hasConfigIds() const { return this->configIds_ != nullptr;};
          void deleteConfigIds() { this->configIds_ = nullptr;};
          inline const vector<string> & getConfigIds() const { DARABONBA_PTR_GET_CONST(configIds_, vector<string>) };
          inline vector<string> getConfigIds() { DARABONBA_PTR_GET(configIds_, vector<string>) };
          inline TargetScope& setConfigIds(const vector<string> & configIds) { DARABONBA_PTR_SET_VALUE(configIds_, configIds) };
          inline TargetScope& setConfigIds(vector<string> && configIds) { DARABONBA_PTR_SET_RVALUE(configIds_, configIds) };


          // scenarios Field Functions 
          bool hasScenarios() const { return this->scenarios_ != nullptr;};
          void deleteScenarios() { this->scenarios_ = nullptr;};
          inline const vector<TargetScope::Scenarios> & getScenarios() const { DARABONBA_PTR_GET_CONST(scenarios_, vector<TargetScope::Scenarios>) };
          inline vector<TargetScope::Scenarios> getScenarios() { DARABONBA_PTR_GET(scenarios_, vector<TargetScope::Scenarios>) };
          inline TargetScope& setScenarios(const vector<TargetScope::Scenarios> & scenarios) { DARABONBA_PTR_SET_VALUE(scenarios_, scenarios) };
          inline TargetScope& setScenarios(vector<TargetScope::Scenarios> && scenarios) { DARABONBA_PTR_SET_RVALUE(scenarios_, scenarios) };


          // targetIds Field Functions 
          bool hasTargetIds() const { return this->targetIds_ != nullptr;};
          void deleteTargetIds() { this->targetIds_ = nullptr;};
          inline const vector<string> & getTargetIds() const { DARABONBA_PTR_GET_CONST(targetIds_, vector<string>) };
          inline vector<string> getTargetIds() { DARABONBA_PTR_GET(targetIds_, vector<string>) };
          inline TargetScope& setTargetIds(const vector<string> & targetIds) { DARABONBA_PTR_SET_VALUE(targetIds_, targetIds) };
          inline TargetScope& setTargetIds(vector<string> && targetIds) { DARABONBA_PTR_SET_RVALUE(targetIds_, targetIds) };


        protected:
          shared_ptr<vector<TargetScope::Apis>> apis_ {};
          shared_ptr<vector<string>> configIds_ {};
          shared_ptr<vector<TargetScope::Scenarios>> scenarios_ {};
          shared_ptr<vector<string>> targetIds_ {};
        };

        virtual bool empty() const override { return this->description_ == nullptr
        && this->id_ == nullptr && this->moduleId_ == nullptr && this->name_ == nullptr && this->position_ == nullptr && this->revision_ == nullptr
        && this->targetScope_ == nullptr; };
        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Items& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // moduleId Field Functions 
        bool hasModuleId() const { return this->moduleId_ != nullptr;};
        void deleteModuleId() { this->moduleId_ = nullptr;};
        inline string getModuleId() const { DARABONBA_PTR_GET_DEFAULT(moduleId_, "") };
        inline Items& setModuleId(string moduleId) { DARABONBA_PTR_SET_VALUE(moduleId_, moduleId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // position Field Functions 
        bool hasPosition() const { return this->position_ != nullptr;};
        void deletePosition() { this->position_ = nullptr;};
        inline int64_t getPosition() const { DARABONBA_PTR_GET_DEFAULT(position_, 0L) };
        inline Items& setPosition(int64_t position) { DARABONBA_PTR_SET_VALUE(position_, position) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
        inline Items& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        // targetScope Field Functions 
        bool hasTargetScope() const { return this->targetScope_ != nullptr;};
        void deleteTargetScope() { this->targetScope_ = nullptr;};
        inline const Items::TargetScope & getTargetScope() const { DARABONBA_PTR_GET_CONST(targetScope_, Items::TargetScope) };
        inline Items::TargetScope getTargetScope() { DARABONBA_PTR_GET(targetScope_, Items::TargetScope) };
        inline Items& setTargetScope(const Items::TargetScope & targetScope) { DARABONBA_PTR_SET_VALUE(targetScope_, targetScope) };
        inline Items& setTargetScope(Items::TargetScope && targetScope) { DARABONBA_PTR_SET_RVALUE(targetScope_, targetScope) };


      protected:
        shared_ptr<string> description_ {};
        // This parameter is required.
        shared_ptr<string> id_ {};
        // 功能目录中的模块 UUID。
        // 
        // This parameter is required.
        shared_ptr<string> moduleId_ {};
        // This parameter is required.
        shared_ptr<string> name_ {};
        // This parameter is required.
        shared_ptr<int64_t> position_ {};
        // This parameter is required.
        shared_ptr<int64_t> revision_ {};
        // 当前对象目标类型下的功能适用范围。
        // 
        // This parameter is required.
        shared_ptr<Items::TargetScope> targetScope_ {};
      };

      virtual bool empty() const override { return this->catalogRevision_ == nullptr
        && this->featureMapStatus_ == nullptr && this->hasMore_ == nullptr && this->items_ == nullptr && this->maxResults_ == nullptr && this->modules_ == nullptr
        && this->nextToken_ == nullptr; };
      // catalogRevision Field Functions 
      bool hasCatalogRevision() const { return this->catalogRevision_ != nullptr;};
      void deleteCatalogRevision() { this->catalogRevision_ = nullptr;};
      inline int64_t getCatalogRevision() const { DARABONBA_PTR_GET_DEFAULT(catalogRevision_, 0L) };
      inline Data& setCatalogRevision(int64_t catalogRevision) { DARABONBA_PTR_SET_VALUE(catalogRevision_, catalogRevision) };


      // featureMapStatus Field Functions 
      bool hasFeatureMapStatus() const { return this->featureMapStatus_ != nullptr;};
      void deleteFeatureMapStatus() { this->featureMapStatus_ = nullptr;};
      inline string getFeatureMapStatus() const { DARABONBA_PTR_GET_DEFAULT(featureMapStatus_, "") };
      inline Data& setFeatureMapStatus(string featureMapStatus) { DARABONBA_PTR_SET_VALUE(featureMapStatus_, featureMapStatus) };


      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
      inline Data& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // modules Field Functions 
      bool hasModules() const { return this->modules_ != nullptr;};
      void deleteModules() { this->modules_ = nullptr;};
      inline const vector<Data::Modules> & getModules() const { DARABONBA_PTR_GET_CONST(modules_, vector<Data::Modules>) };
      inline vector<Data::Modules> getModules() { DARABONBA_PTR_GET(modules_, vector<Data::Modules>) };
      inline Data& setModules(const vector<Data::Modules> & modules) { DARABONBA_PTR_SET_VALUE(modules_, modules) };
      inline Data& setModules(vector<Data::Modules> && modules) { DARABONBA_PTR_SET_RVALUE(modules_, modules) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    protected:
      // This parameter is required.
      shared_ptr<int64_t> catalogRevision_ {};
      // missing 表示对象尚无地图。current、stale、invalidated 表示已有地图的来源状态；empty、rebuild_required、unknown 分别表示空地图、需要重建、无法核验。
      // 
      // This parameter is required.
      shared_ptr<string> featureMapStatus_ {};
      // This parameter is required.
      shared_ptr<bool> hasMore_ {};
      // This parameter is required.
      shared_ptr<vector<Data::Items>> items_ {};
      // 本页最多返回的条数，默认 20。
      // 
      // This parameter is required.
      shared_ptr<int32_t> maxResults_ {};
      // This parameter is required.
      shared_ptr<vector<Data::Modules>> modules_ {};
      // 同一 Action 和筛选条件下上一页返回的游标。
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListTestObjectFeaturesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListTestObjectFeaturesResponseBody::Data) };
    inline ListTestObjectFeaturesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListTestObjectFeaturesResponseBody::Data) };
    inline ListTestObjectFeaturesResponseBody& setData(const ListTestObjectFeaturesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListTestObjectFeaturesResponseBody& setData(ListTestObjectFeaturesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTestObjectFeaturesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // This parameter is required.
    shared_ptr<ListTestObjectFeaturesResponseBody::Data> data_ {};
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
