// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SINKAGENTMQKNOWLEDGEBASEPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SINKAGENTMQKNOWLEDGEBASEPARAMETERS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SinkAgentMQKnowledgeBaseParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SinkAgentMQKnowledgeBaseParameters& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(RoleName, roleName_);
    };
    friend void from_json(const Darabonba::Json& j, SinkAgentMQKnowledgeBaseParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(RoleName, roleName_);
    };
    SinkAgentMQKnowledgeBaseParameters() = default ;
    SinkAgentMQKnowledgeBaseParameters(const SinkAgentMQKnowledgeBaseParameters &) = default ;
    SinkAgentMQKnowledgeBaseParameters(SinkAgentMQKnowledgeBaseParameters &&) = default ;
    SinkAgentMQKnowledgeBaseParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SinkAgentMQKnowledgeBaseParameters() = default ;
    SinkAgentMQKnowledgeBaseParameters& operator=(const SinkAgentMQKnowledgeBaseParameters &) = default ;
    SinkAgentMQKnowledgeBaseParameters& operator=(SinkAgentMQKnowledgeBaseParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->knowledgeBaseId_ == nullptr && this->knowledgeBaseName_ == nullptr && this->namespace_ == nullptr && this->roleName_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline SinkAgentMQKnowledgeBaseParameters& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline SinkAgentMQKnowledgeBaseParameters& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline SinkAgentMQKnowledgeBaseParameters& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline SinkAgentMQKnowledgeBaseParameters& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // roleName Field Functions 
    bool hasRoleName() const { return this->roleName_ != nullptr;};
    void deleteRoleName() { this->roleName_ = nullptr;};
    inline string getRoleName() const { DARABONBA_PTR_GET_DEFAULT(roleName_, "") };
    inline SinkAgentMQKnowledgeBaseParameters& setRoleName(string roleName) { DARABONBA_PTR_SET_VALUE(roleName_, roleName) };


  protected:
    // The AgentMQ data catalog to which the destination knowledge base belongs.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // The knowledge base ID returned by AgentMQ, which must correspond to the specified catalog, namespace, and knowledge base name.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseId_ {};
    // The name of the AgentMQ knowledge base in the specified namespace.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseName_ {};
    // The namespace to which the destination knowledge base belongs.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
    // The name of the RAM role that authorizes EventBridge to write to the destination knowledge base.
    // 
    // This parameter is required.
    shared_ptr<string> roleName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
