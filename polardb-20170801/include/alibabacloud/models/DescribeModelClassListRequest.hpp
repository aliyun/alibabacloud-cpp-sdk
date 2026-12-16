// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEMODELCLASSLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEMODELCLASSLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeModelClassListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeModelClassListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClassCode, classCode_);
      DARABONBA_PTR_TO_JSON(ModelName, modelName_);
      DARABONBA_PTR_TO_JSON(ModelType, modelType_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RelatedDBType, relatedDBType_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeModelClassListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClassCode, classCode_);
      DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
      DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RelatedDBType, relatedDBType_);
    };
    DescribeModelClassListRequest() = default ;
    DescribeModelClassListRequest(const DescribeModelClassListRequest &) = default ;
    DescribeModelClassListRequest(DescribeModelClassListRequest &&) = default ;
    DescribeModelClassListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeModelClassListRequest() = default ;
    DescribeModelClassListRequest& operator=(const DescribeModelClassListRequest &) = default ;
    DescribeModelClassListRequest& operator=(DescribeModelClassListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->classCode_ == nullptr
        && this->modelName_ == nullptr && this->modelType_ == nullptr && this->regionId_ == nullptr && this->relatedDBType_ == nullptr; };
    // classCode Field Functions 
    bool hasClassCode() const { return this->classCode_ != nullptr;};
    void deleteClassCode() { this->classCode_ = nullptr;};
    inline string getClassCode() const { DARABONBA_PTR_GET_DEFAULT(classCode_, "") };
    inline DescribeModelClassListRequest& setClassCode(string classCode) { DARABONBA_PTR_SET_VALUE(classCode_, classCode) };


    // modelName Field Functions 
    bool hasModelName() const { return this->modelName_ != nullptr;};
    void deleteModelName() { this->modelName_ = nullptr;};
    inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
    inline DescribeModelClassListRequest& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


    // modelType Field Functions 
    bool hasModelType() const { return this->modelType_ != nullptr;};
    void deleteModelType() { this->modelType_ = nullptr;};
    inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
    inline DescribeModelClassListRequest& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeModelClassListRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // relatedDBType Field Functions 
    bool hasRelatedDBType() const { return this->relatedDBType_ != nullptr;};
    void deleteRelatedDBType() { this->relatedDBType_ = nullptr;};
    inline string getRelatedDBType() const { DARABONBA_PTR_GET_DEFAULT(relatedDBType_, "") };
    inline DescribeModelClassListRequest& setRelatedDBType(string relatedDBType) { DARABONBA_PTR_SET_VALUE(relatedDBType_, relatedDBType) };


  protected:
    // The specification code used for exact filtering. The filtered results represent the intersection of the associated database family and the model support scope.
    shared_ptr<string> classCode_ {};
    // The name of the model asset. For public models, use the platform model name. For custom models, use CustomModelName.
    shared_ptr<string> modelName_ {};
    // The model type. Valid values: public and custom. If this parameter is not empty, ModelName must also be provided.
    shared_ptr<string> modelType_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The associated database type. Valid values: mysql and pg. If this parameter is not provided or is left empty, the default value is pg. This parameter is independent of the inference engine.
    shared_ptr<string> relatedDBType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
