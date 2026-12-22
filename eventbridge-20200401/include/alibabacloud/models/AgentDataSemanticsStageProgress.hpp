// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTDATASEMANTICSSTAGEPROGRESS_HPP_
#define ALIBABACLOUD_MODELS_AGENTDATASEMANTICSSTAGEPROGRESS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AgentDataSemanticsStageProgress : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentDataSemanticsStageProgress& obj) { 
      DARABONBA_PTR_TO_JSON(Stage, stage_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, AgentDataSemanticsStageProgress& obj) { 
      DARABONBA_PTR_FROM_JSON(Stage, stage_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    AgentDataSemanticsStageProgress() = default ;
    AgentDataSemanticsStageProgress(const AgentDataSemanticsStageProgress &) = default ;
    AgentDataSemanticsStageProgress(AgentDataSemanticsStageProgress &&) = default ;
    AgentDataSemanticsStageProgress(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentDataSemanticsStageProgress() = default ;
    AgentDataSemanticsStageProgress& operator=(const AgentDataSemanticsStageProgress &) = default ;
    AgentDataSemanticsStageProgress& operator=(AgentDataSemanticsStageProgress &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->stage_ == nullptr
        && this->status_ == nullptr; };
    // stage Field Functions 
    bool hasStage() const { return this->stage_ != nullptr;};
    void deleteStage() { this->stage_ = nullptr;};
    inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
    inline AgentDataSemanticsStageProgress& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline AgentDataSemanticsStageProgress& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The stage name.
    // 
    // This parameter is required.
    shared_ptr<string> stage_ {};
    // The stage status.
    // 
    // This parameter is required.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
