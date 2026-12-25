// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MOVETASKFLOWTOSCENARIOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MOVETASKFLOWTOSCENARIOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class MoveTaskFlowToScenarioRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MoveTaskFlowToScenarioRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DagId, dagId_);
      DARABONBA_PTR_TO_JSON(ScenarioId, scenarioId_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, MoveTaskFlowToScenarioRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DagId, dagId_);
      DARABONBA_PTR_FROM_JSON(ScenarioId, scenarioId_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    MoveTaskFlowToScenarioRequest() = default ;
    MoveTaskFlowToScenarioRequest(const MoveTaskFlowToScenarioRequest &) = default ;
    MoveTaskFlowToScenarioRequest(MoveTaskFlowToScenarioRequest &&) = default ;
    MoveTaskFlowToScenarioRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MoveTaskFlowToScenarioRequest() = default ;
    MoveTaskFlowToScenarioRequest& operator=(const MoveTaskFlowToScenarioRequest &) = default ;
    MoveTaskFlowToScenarioRequest& operator=(MoveTaskFlowToScenarioRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dagId_ == nullptr
        && this->scenarioId_ == nullptr && this->tid_ == nullptr; };
    // dagId Field Functions 
    bool hasDagId() const { return this->dagId_ != nullptr;};
    void deleteDagId() { this->dagId_ = nullptr;};
    inline int64_t getDagId() const { DARABONBA_PTR_GET_DEFAULT(dagId_, 0L) };
    inline MoveTaskFlowToScenarioRequest& setDagId(int64_t dagId) { DARABONBA_PTR_SET_VALUE(dagId_, dagId) };


    // scenarioId Field Functions 
    bool hasScenarioId() const { return this->scenarioId_ != nullptr;};
    void deleteScenarioId() { this->scenarioId_ = nullptr;};
    inline int64_t getScenarioId() const { DARABONBA_PTR_GET_DEFAULT(scenarioId_, 0L) };
    inline MoveTaskFlowToScenarioRequest& setScenarioId(int64_t scenarioId) { DARABONBA_PTR_SET_VALUE(scenarioId_, scenarioId) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline MoveTaskFlowToScenarioRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // The task flow ID. You can call the [ListTaskFlow](https://help.aliyun.com/document_detail/424565.html) or [ListLhTaskFlowAndScenario](https://help.aliyun.com/document_detail/426672.html) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> dagId_ {};
    // The ID of the destination business scenario. If this parameter is left empty or set to a value less than or equal to 0, the task flow is moved to the default business scenario.
    shared_ptr<int64_t> scenarioId_ {};
    // The tenant ID.
    // > You can view the tenant ID by hovering over the profile picture in the upper-right corner of the console. For more information, see [View tenant information](https://help.aliyun.com/document_detail/181330.html).
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
