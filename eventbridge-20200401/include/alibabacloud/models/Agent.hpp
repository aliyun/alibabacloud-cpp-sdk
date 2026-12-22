// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENT_HPP_
#define ALIBABACLOUD_MODELS_AGENT_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/Metadata.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class Agent : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const Agent& obj) { 
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(McpServerId, mcpServerId_);
      DARABONBA_PTR_TO_JSON(McpServerName, mcpServerName_);
      DARABONBA_PTR_TO_JSON(Metadata, metadata_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Prompt, prompt_);
      DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, Agent& obj) { 
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(McpServerId, mcpServerId_);
      DARABONBA_PTR_FROM_JSON(McpServerName, mcpServerName_);
      DARABONBA_PTR_FROM_JSON(Metadata, metadata_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
    };
    Agent() = default ;
    Agent(const Agent &) = default ;
    Agent(Agent &&) = default ;
    Agent(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~Agent() = default ;
    Agent& operator=(const Agent &) = default ;
    Agent& operator=(Agent &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->description_ == nullptr && this->mcpServerId_ == nullptr && this->mcpServerName_ == nullptr && this->metadata_ == nullptr && this->name_ == nullptr
        && this->prompt_ == nullptr && this->updatedAt_ == nullptr; };
    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline Agent& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline Agent& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // mcpServerId Field Functions 
    bool hasMcpServerId() const { return this->mcpServerId_ != nullptr;};
    void deleteMcpServerId() { this->mcpServerId_ = nullptr;};
    inline string getMcpServerId() const { DARABONBA_PTR_GET_DEFAULT(mcpServerId_, "") };
    inline Agent& setMcpServerId(string mcpServerId) { DARABONBA_PTR_SET_VALUE(mcpServerId_, mcpServerId) };


    // mcpServerName Field Functions 
    bool hasMcpServerName() const { return this->mcpServerName_ != nullptr;};
    void deleteMcpServerName() { this->mcpServerName_ = nullptr;};
    inline string getMcpServerName() const { DARABONBA_PTR_GET_DEFAULT(mcpServerName_, "") };
    inline Agent& setMcpServerName(string mcpServerName) { DARABONBA_PTR_SET_VALUE(mcpServerName_, mcpServerName) };


    // metadata Field Functions 
    bool hasMetadata() const { return this->metadata_ != nullptr;};
    void deleteMetadata() { this->metadata_ = nullptr;};
    inline const Metadata & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, Metadata) };
    inline Metadata getMetadata() { DARABONBA_PTR_GET(metadata_, Metadata) };
    inline Agent& setMetadata(const Metadata & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
    inline Agent& setMetadata(Metadata && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline Agent& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline Agent& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline Agent& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // The creation time in UNIX milliseconds.
    shared_ptr<int64_t> createdAt_ {};
    // The description of the agent.
    shared_ptr<string> description_ {};
    // The ID of the MCP server associated with the agent.
    shared_ptr<string> mcpServerId_ {};
    // The name of the MCP server.
    shared_ptr<string> mcpServerName_ {};
    // The associated table metadata.
    shared_ptr<Metadata> metadata_ {};
    // The name of the agent.
    shared_ptr<string> name_ {};
    // The custom prompt.
    shared_ptr<string> prompt_ {};
    // The update time in UNIX milliseconds.
    shared_ptr<int64_t> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
