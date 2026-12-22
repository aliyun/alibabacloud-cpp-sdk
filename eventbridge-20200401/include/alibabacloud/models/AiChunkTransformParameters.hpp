// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AICHUNKTRANSFORMPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_AICHUNKTRANSFORMPARAMETERS_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AiTransformField.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AiChunkTransformParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiChunkTransformParameters& obj) { 
      DARABONBA_PTR_TO_JSON(ChunkingType, chunkingType_);
      DARABONBA_PTR_TO_JSON(InputField, inputField_);
      DARABONBA_PTR_TO_JSON(MaxOverlapSize, maxOverlapSize_);
      DARABONBA_PTR_TO_JSON(MaxSegmentSize, maxSegmentSize_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
      DARABONBA_PTR_TO_JSON(Unpack, unpack_);
    };
    friend void from_json(const Darabonba::Json& j, AiChunkTransformParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(ChunkingType, chunkingType_);
      DARABONBA_PTR_FROM_JSON(InputField, inputField_);
      DARABONBA_PTR_FROM_JSON(MaxOverlapSize, maxOverlapSize_);
      DARABONBA_PTR_FROM_JSON(MaxSegmentSize, maxSegmentSize_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
      DARABONBA_PTR_FROM_JSON(Unpack, unpack_);
    };
    AiChunkTransformParameters() = default ;
    AiChunkTransformParameters(const AiChunkTransformParameters &) = default ;
    AiChunkTransformParameters(AiChunkTransformParameters &&) = default ;
    AiChunkTransformParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiChunkTransformParameters() = default ;
    AiChunkTransformParameters& operator=(const AiChunkTransformParameters &) = default ;
    AiChunkTransformParameters& operator=(AiChunkTransformParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->chunkingType_ == nullptr
        && this->inputField_ == nullptr && this->maxOverlapSize_ == nullptr && this->maxSegmentSize_ == nullptr && this->stepName_ == nullptr && this->unpack_ == nullptr; };
    // chunkingType Field Functions 
    bool hasChunkingType() const { return this->chunkingType_ != nullptr;};
    void deleteChunkingType() { this->chunkingType_ = nullptr;};
    inline string getChunkingType() const { DARABONBA_PTR_GET_DEFAULT(chunkingType_, "") };
    inline AiChunkTransformParameters& setChunkingType(string chunkingType) { DARABONBA_PTR_SET_VALUE(chunkingType_, chunkingType) };


    // inputField Field Functions 
    bool hasInputField() const { return this->inputField_ != nullptr;};
    void deleteInputField() { this->inputField_ = nullptr;};
    inline const AiTransformField & getInputField() const { DARABONBA_PTR_GET_CONST(inputField_, AiTransformField) };
    inline AiTransformField getInputField() { DARABONBA_PTR_GET(inputField_, AiTransformField) };
    inline AiChunkTransformParameters& setInputField(const AiTransformField & inputField) { DARABONBA_PTR_SET_VALUE(inputField_, inputField) };
    inline AiChunkTransformParameters& setInputField(AiTransformField && inputField) { DARABONBA_PTR_SET_RVALUE(inputField_, inputField) };


    // maxOverlapSize Field Functions 
    bool hasMaxOverlapSize() const { return this->maxOverlapSize_ != nullptr;};
    void deleteMaxOverlapSize() { this->maxOverlapSize_ = nullptr;};
    inline int32_t getMaxOverlapSize() const { DARABONBA_PTR_GET_DEFAULT(maxOverlapSize_, 0) };
    inline AiChunkTransformParameters& setMaxOverlapSize(int32_t maxOverlapSize) { DARABONBA_PTR_SET_VALUE(maxOverlapSize_, maxOverlapSize) };


    // maxSegmentSize Field Functions 
    bool hasMaxSegmentSize() const { return this->maxSegmentSize_ != nullptr;};
    void deleteMaxSegmentSize() { this->maxSegmentSize_ = nullptr;};
    inline int32_t getMaxSegmentSize() const { DARABONBA_PTR_GET_DEFAULT(maxSegmentSize_, 0) };
    inline AiChunkTransformParameters& setMaxSegmentSize(int32_t maxSegmentSize) { DARABONBA_PTR_SET_VALUE(maxSegmentSize_, maxSegmentSize) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline AiChunkTransformParameters& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


    // unpack Field Functions 
    bool hasUnpack() const { return this->unpack_ != nullptr;};
    void deleteUnpack() { this->unpack_ = nullptr;};
    inline bool getUnpack() const { DARABONBA_PTR_GET_DEFAULT(unpack_, false) };
    inline AiChunkTransformParameters& setUnpack(bool unpack) { DARABONBA_PTR_SET_VALUE(unpack_, unpack) };


  protected:
    // The chunking algorithm. Valid values: markdown_header and recursive_character.
    shared_ptr<string> chunkingType_ {};
    // The text field to chunk. This operator does not use InputField.
    shared_ptr<AiTransformField> inputField_ {};
    // The chunk overlap length. Default value: 10.
    shared_ptr<int32_t> maxOverlapSize_ {};
    // The maximum chunk length. Default value: 1000.
    shared_ptr<int32_t> maxSegmentSize_ {};
    // The field name in the CloudEvent to which the output is attached. Default value: transform0.
    shared_ptr<string> stepName_ {};
    // Specifies whether to split the output into multiple events. Default value: true.
    shared_ptr<bool> unpack_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
