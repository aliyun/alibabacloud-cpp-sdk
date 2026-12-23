// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RUNPIPELINEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RUNPIPELINEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class RunPipelineRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RunPipelineRequest& obj) { 
      DARABONBA_PTR_TO_JSON(backfill, backfill_);
      DARABONBA_PTR_TO_JSON(fromTime, fromTime_);
      DARABONBA_PTR_TO_JSON(output, output_);
      DARABONBA_PTR_TO_JSON(toTime, toTime_);
    };
    friend void from_json(const Darabonba::Json& j, RunPipelineRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(backfill, backfill_);
      DARABONBA_PTR_FROM_JSON(fromTime, fromTime_);
      DARABONBA_PTR_FROM_JSON(output, output_);
      DARABONBA_PTR_FROM_JSON(toTime, toTime_);
    };
    RunPipelineRequest() = default ;
    RunPipelineRequest(const RunPipelineRequest &) = default ;
    RunPipelineRequest(RunPipelineRequest &&) = default ;
    RunPipelineRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RunPipelineRequest() = default ;
    RunPipelineRequest& operator=(const RunPipelineRequest &) = default ;
    RunPipelineRequest& operator=(RunPipelineRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Output : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Output& obj) { 
        DARABONBA_PTR_TO_JSON(dataset, dataset_);
        DARABONBA_PTR_TO_JSON(inline, inline_);
      };
      friend void from_json(const Darabonba::Json& j, Output& obj) { 
        DARABONBA_PTR_FROM_JSON(dataset, dataset_);
        DARABONBA_PTR_FROM_JSON(inline, inline_);
      };
      Output() = default ;
      Output(const Output &) = default ;
      Output(Output &&) = default ;
      Output(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Output() = default ;
      Output& operator=(const Output &) = default ;
      Output& operator=(Output &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dataset_ == nullptr
        && this->inline_ == nullptr; };
      // dataset Field Functions 
      bool hasDataset() const { return this->dataset_ != nullptr;};
      void deleteDataset() { this->dataset_ = nullptr;};
      inline bool getDataset() const { DARABONBA_PTR_GET_DEFAULT(dataset_, false) };
      inline Output& setDataset(bool dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };


      // inline Field Functions 
      bool hasInline() const { return this->inline_ != nullptr;};
      void deleteInline() { this->inline_ = nullptr;};
      inline bool getInline() const { DARABONBA_PTR_GET_DEFAULT(inline_, false) };
      inline Output& setInline(bool _inline) { DARABONBA_PTR_SET_VALUE(inline_, _inline) };


    protected:
      // Specifies whether to write data to the destination dataset. Default value: true.
      shared_ptr<bool> dataset_ {};
      // Specifies whether to return inline results in the response. Default value: false.
      shared_ptr<bool> inline_ {};
    };

    class Backfill : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Backfill& obj) { 
        DARABONBA_PTR_TO_JSON(backfillId, backfillId_);
        DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
        DARABONBA_PTR_TO_JSON(expectedVersion, expectedVersion_);
        DARABONBA_PTR_TO_JSON(keyColumns, keyColumns_);
        DARABONBA_PTR_TO_JSON(onConflict, onConflict_);
      };
      friend void from_json(const Darabonba::Json& j, Backfill& obj) { 
        DARABONBA_PTR_FROM_JSON(backfillId, backfillId_);
        DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
        DARABONBA_PTR_FROM_JSON(expectedVersion, expectedVersion_);
        DARABONBA_PTR_FROM_JSON(keyColumns, keyColumns_);
        DARABONBA_PTR_FROM_JSON(onConflict, onConflict_);
      };
      Backfill() = default ;
      Backfill(const Backfill &) = default ;
      Backfill(Backfill &&) = default ;
      Backfill(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Backfill() = default ;
      Backfill& operator=(const Backfill &) = default ;
      Backfill& operator=(Backfill &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->backfillId_ == nullptr
        && this->clientToken_ == nullptr && this->expectedVersion_ == nullptr && this->keyColumns_ == nullptr && this->onConflict_ == nullptr; };
      // backfillId Field Functions 
      bool hasBackfillId() const { return this->backfillId_ != nullptr;};
      void deleteBackfillId() { this->backfillId_ = nullptr;};
      inline string getBackfillId() const { DARABONBA_PTR_GET_DEFAULT(backfillId_, "") };
      inline Backfill& setBackfillId(string backfillId) { DARABONBA_PTR_SET_VALUE(backfillId_, backfillId) };


      // clientToken Field Functions 
      bool hasClientToken() const { return this->clientToken_ != nullptr;};
      void deleteClientToken() { this->clientToken_ = nullptr;};
      inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
      inline Backfill& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


      // expectedVersion Field Functions 
      bool hasExpectedVersion() const { return this->expectedVersion_ != nullptr;};
      void deleteExpectedVersion() { this->expectedVersion_ = nullptr;};
      inline int32_t getExpectedVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedVersion_, 0) };
      inline Backfill& setExpectedVersion(int32_t expectedVersion) { DARABONBA_PTR_SET_VALUE(expectedVersion_, expectedVersion) };


      // keyColumns Field Functions 
      bool hasKeyColumns() const { return this->keyColumns_ != nullptr;};
      void deleteKeyColumns() { this->keyColumns_ = nullptr;};
      inline const vector<string> & getKeyColumns() const { DARABONBA_PTR_GET_CONST(keyColumns_, vector<string>) };
      inline vector<string> getKeyColumns() { DARABONBA_PTR_GET(keyColumns_, vector<string>) };
      inline Backfill& setKeyColumns(const vector<string> & keyColumns) { DARABONBA_PTR_SET_VALUE(keyColumns_, keyColumns) };
      inline Backfill& setKeyColumns(vector<string> && keyColumns) { DARABONBA_PTR_SET_RVALUE(keyColumns_, keyColumns) };


      // onConflict Field Functions 
      bool hasOnConflict() const { return this->onConflict_ != nullptr;};
      void deleteOnConflict() { this->onConflict_ = nullptr;};
      inline string getOnConflict() const { DARABONBA_PTR_GET_DEFAULT(onConflict_, "") };
      inline Backfill& setOnConflict(string onConflict) { DARABONBA_PTR_SET_VALUE(onConflict_, onConflict) };


    protected:
      // The UUID v4 for this confirmation, shared across all windows.
      shared_ptr<string> backfillId_ {};
      // The UUID v4 for single-window submission, which remains unchanged during network retries.
      shared_ptr<string> clientToken_ {};
      // The saved pipeline version confirmed by the user.
      shared_ptr<int32_t> expectedVersion_ {};
      // The business key columns used to match the original table. You must select at least one column. Records are considered identical only if the values of all selected columns are the same.
      shared_ptr<vector<string>> keyColumns_ {};
      // The conflict resolution policy for business keys. Valid values:
      // - SkipExisting: Skips existing records.
      // - UpdateExisting: Updates only the changed writable columns when the business key uniquely matches.
      // Both policies insert missing records. Default value: SkipExisting. When overwriting, you must retain at least one updatable non-business key field.
      shared_ptr<string> onConflict_ {};
    };

    virtual bool empty() const override { return this->backfill_ == nullptr
        && this->fromTime_ == nullptr && this->output_ == nullptr && this->toTime_ == nullptr; };
    // backfill Field Functions 
    bool hasBackfill() const { return this->backfill_ != nullptr;};
    void deleteBackfill() { this->backfill_ = nullptr;};
    inline const RunPipelineRequest::Backfill & getBackfill() const { DARABONBA_PTR_GET_CONST(backfill_, RunPipelineRequest::Backfill) };
    inline RunPipelineRequest::Backfill getBackfill() { DARABONBA_PTR_GET(backfill_, RunPipelineRequest::Backfill) };
    inline RunPipelineRequest& setBackfill(const RunPipelineRequest::Backfill & backfill) { DARABONBA_PTR_SET_VALUE(backfill_, backfill) };
    inline RunPipelineRequest& setBackfill(RunPipelineRequest::Backfill && backfill) { DARABONBA_PTR_SET_RVALUE(backfill_, backfill) };


    // fromTime Field Functions 
    bool hasFromTime() const { return this->fromTime_ != nullptr;};
    void deleteFromTime() { this->fromTime_ = nullptr;};
    inline int64_t getFromTime() const { DARABONBA_PTR_GET_DEFAULT(fromTime_, 0L) };
    inline RunPipelineRequest& setFromTime(int64_t fromTime) { DARABONBA_PTR_SET_VALUE(fromTime_, fromTime) };


    // output Field Functions 
    bool hasOutput() const { return this->output_ != nullptr;};
    void deleteOutput() { this->output_ = nullptr;};
    inline const RunPipelineRequest::Output & getOutput() const { DARABONBA_PTR_GET_CONST(output_, RunPipelineRequest::Output) };
    inline RunPipelineRequest::Output getOutput() { DARABONBA_PTR_GET(output_, RunPipelineRequest::Output) };
    inline RunPipelineRequest& setOutput(const RunPipelineRequest::Output & output) { DARABONBA_PTR_SET_VALUE(output_, output) };
    inline RunPipelineRequest& setOutput(RunPipelineRequest::Output && output) { DARABONBA_PTR_SET_RVALUE(output_, output) };


    // toTime Field Functions 
    bool hasToTime() const { return this->toTime_ != nullptr;};
    void deleteToTime() { this->toTime_ = nullptr;};
    inline int64_t getToTime() const { DARABONBA_PTR_GET_DEFAULT(toTime_, 0L) };
    inline RunPipelineRequest& setToTime(int64_t toTime) { DARABONBA_PTR_SET_VALUE(toTime_, toTime) };


  protected:
    // The backfill configuration. If provided, you must specify a start time and an end time, with a maximum span of 30 days. If omitted, the standard run semantics apply.
    shared_ptr<RunPipelineRequest::Backfill> backfill_ {};
    // The start time of the data processing window in UNIX seconds. This parameter is required for SQL pipelines and time window-based WorkItem sources. It can be omitted for checkpoint-based WorkItem sources such as Dataset and Logstore Pull.
    shared_ptr<int64_t> fromTime_ {};
    // The output control settings. SQL pipelines support overriding these settings. WorkItem pipelines use the saved sink configurations and must keep the default values.
    shared_ptr<RunPipelineRequest::Output> output_ {};
    // The end time of the data processing window in UNIX seconds. This parameter must be provided together with fromTime and must be greater than fromTime when a time window is applicable. It can be omitted for checkpoint-based WorkItem sources.
    shared_ptr<int64_t> toTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
