// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBCHECKPOINTCONFIG_HPP_
#define ALIBABACLOUD_MODELS_RLJOBCHECKPOINTCONFIG_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobCheckpointConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobCheckpointConfig& obj) { 
      DARABONBA_PTR_TO_JSON(Path, path_);
      DARABONBA_PTR_TO_JSON(SaveIntervalSteps, saveIntervalSteps_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobCheckpointConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(Path, path_);
      DARABONBA_PTR_FROM_JSON(SaveIntervalSteps, saveIntervalSteps_);
    };
    RLJobCheckpointConfig() = default ;
    RLJobCheckpointConfig(const RLJobCheckpointConfig &) = default ;
    RLJobCheckpointConfig(RLJobCheckpointConfig &&) = default ;
    RLJobCheckpointConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobCheckpointConfig() = default ;
    RLJobCheckpointConfig& operator=(const RLJobCheckpointConfig &) = default ;
    RLJobCheckpointConfig& operator=(RLJobCheckpointConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->path_ == nullptr
        && this->saveIntervalSteps_ == nullptr; };
    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline RLJobCheckpointConfig& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


    // saveIntervalSteps Field Functions 
    bool hasSaveIntervalSteps() const { return this->saveIntervalSteps_ != nullptr;};
    void deleteSaveIntervalSteps() { this->saveIntervalSteps_ = nullptr;};
    inline int32_t getSaveIntervalSteps() const { DARABONBA_PTR_GET_DEFAULT(saveIntervalSteps_, 0) };
    inline RLJobCheckpointConfig& setSaveIntervalSteps(int32_t saveIntervalSteps) { DARABONBA_PTR_SET_VALUE(saveIntervalSteps_, saveIntervalSteps) };


  protected:
    // The absolute path in the working container, which must be located in a read/write data source mount directory.
    // 
    // This parameter is required.
    shared_ptr<string> path_ {};
    // The checkpoint save interval. A value of -1 disables this feature, and a positive integer specifies that a checkpoint is saved every N training steps.
    shared_ptr<int32_t> saveIntervalSteps_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
