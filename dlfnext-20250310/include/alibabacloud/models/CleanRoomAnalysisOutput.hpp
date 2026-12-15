// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMANALYSISOUTPUT_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMANALYSISOUTPUT_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/CleanRoomOutputDestination.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomAnalysisOutput : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomAnalysisOutput& obj) { 
      DARABONBA_PTR_TO_JSON(maxRows, maxRows_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(outputDestination, outputDestination_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomAnalysisOutput& obj) { 
      DARABONBA_PTR_FROM_JSON(maxRows, maxRows_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(outputDestination, outputDestination_);
    };
    CleanRoomAnalysisOutput() = default ;
    CleanRoomAnalysisOutput(const CleanRoomAnalysisOutput &) = default ;
    CleanRoomAnalysisOutput(CleanRoomAnalysisOutput &&) = default ;
    CleanRoomAnalysisOutput(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomAnalysisOutput() = default ;
    CleanRoomAnalysisOutput& operator=(const CleanRoomAnalysisOutput &) = default ;
    CleanRoomAnalysisOutput& operator=(CleanRoomAnalysisOutput &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxRows_ == nullptr
        && this->name_ == nullptr && this->outputDestination_ == nullptr; };
    // maxRows Field Functions 
    bool hasMaxRows() const { return this->maxRows_ != nullptr;};
    void deleteMaxRows() { this->maxRows_ = nullptr;};
    inline int64_t getMaxRows() const { DARABONBA_PTR_GET_DEFAULT(maxRows_, 0L) };
    inline CleanRoomAnalysisOutput& setMaxRows(int64_t maxRows) { DARABONBA_PTR_SET_VALUE(maxRows_, maxRows) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CleanRoomAnalysisOutput& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // outputDestination Field Functions 
    bool hasOutputDestination() const { return this->outputDestination_ != nullptr;};
    void deleteOutputDestination() { this->outputDestination_ = nullptr;};
    inline const CleanRoomOutputDestination & getOutputDestination() const { DARABONBA_PTR_GET_CONST(outputDestination_, CleanRoomOutputDestination) };
    inline CleanRoomOutputDestination getOutputDestination() { DARABONBA_PTR_GET(outputDestination_, CleanRoomOutputDestination) };
    inline CleanRoomAnalysisOutput& setOutputDestination(const CleanRoomOutputDestination & outputDestination) { DARABONBA_PTR_SET_VALUE(outputDestination_, outputDestination) };
    inline CleanRoomAnalysisOutput& setOutputDestination(CleanRoomOutputDestination && outputDestination) { DARABONBA_PTR_SET_RVALUE(outputDestination_, outputDestination) };


  protected:
    // The maximum number of rows allowed for output in a single run. The value must be a positive integer ranging from 1 to 2147483646.
    shared_ptr<int64_t> maxRows_ {};
    // The name of the logical output table, which must match the regular expression [a-z][a-z0-9_]{0,127}. At runtime, a runId suffix is appended, and the data is written directly to the destination Paimon database configured by the workspace creator.
    shared_ptr<string> name_ {};
    // The destination output database information frozen when the analysis version is submitted. This information is derived from the outputDestination configuration of the workspace creator and does not need to be specified when submitting an analysis request.
    shared_ptr<CleanRoomOutputDestination> outputDestination_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
