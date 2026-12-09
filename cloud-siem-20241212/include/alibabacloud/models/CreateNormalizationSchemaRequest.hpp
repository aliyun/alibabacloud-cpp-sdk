// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATENORMALIZATIONSCHEMAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATENORMALIZATIONSCHEMAREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class CreateNormalizationSchemaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateNormalizationSchemaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(NormalizationCategoryId, normalizationCategoryId_);
      DARABONBA_PTR_TO_JSON(NormalizationFieldSource, normalizationFieldSource_);
      DARABONBA_PTR_TO_JSON(NormalizationFields, normalizationFields_);
      DARABONBA_PTR_TO_JSON(NormalizationSchemaDescription, normalizationSchemaDescription_);
      DARABONBA_PTR_TO_JSON(NormalizationSchemaId, normalizationSchemaId_);
      DARABONBA_PTR_TO_JSON(NormalizationSchemaName, normalizationSchemaName_);
      DARABONBA_PTR_TO_JSON(NormalizationSchemaType, normalizationSchemaType_);
      DARABONBA_PTR_TO_JSON(NormalizationSecurityDomainId, normalizationSecurityDomainId_);
      DARABONBA_PTR_TO_JSON(ProductId, productId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(TargetLogStore, targetLogStore_);
      DARABONBA_PTR_TO_JSON(VendorId, vendorId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateNormalizationSchemaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(NormalizationCategoryId, normalizationCategoryId_);
      DARABONBA_PTR_FROM_JSON(NormalizationFieldSource, normalizationFieldSource_);
      DARABONBA_PTR_FROM_JSON(NormalizationFields, normalizationFields_);
      DARABONBA_PTR_FROM_JSON(NormalizationSchemaDescription, normalizationSchemaDescription_);
      DARABONBA_PTR_FROM_JSON(NormalizationSchemaId, normalizationSchemaId_);
      DARABONBA_PTR_FROM_JSON(NormalizationSchemaName, normalizationSchemaName_);
      DARABONBA_PTR_FROM_JSON(NormalizationSchemaType, normalizationSchemaType_);
      DARABONBA_PTR_FROM_JSON(NormalizationSecurityDomainId, normalizationSecurityDomainId_);
      DARABONBA_PTR_FROM_JSON(ProductId, productId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(TargetLogStore, targetLogStore_);
      DARABONBA_PTR_FROM_JSON(VendorId, vendorId_);
    };
    CreateNormalizationSchemaRequest() = default ;
    CreateNormalizationSchemaRequest(const CreateNormalizationSchemaRequest &) = default ;
    CreateNormalizationSchemaRequest(CreateNormalizationSchemaRequest &&) = default ;
    CreateNormalizationSchemaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateNormalizationSchemaRequest() = default ;
    CreateNormalizationSchemaRequest& operator=(const CreateNormalizationSchemaRequest &) = default ;
    CreateNormalizationSchemaRequest& operator=(CreateNormalizationSchemaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class NormalizationFields : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NormalizationFields& obj) { 
        DARABONBA_PTR_TO_JSON(NormalizationFieldDescription, normalizationFieldDescription_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldExample, normalizationFieldExample_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldFrom, normalizationFieldFrom_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldJsonIndexAll, normalizationFieldJsonIndexAll_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldJsonKeys, normalizationFieldJsonKeys_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldName, normalizationFieldName_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldRequired, normalizationFieldRequired_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldRequirement, normalizationFieldRequirement_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldReserved, normalizationFieldReserved_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldTokenize, normalizationFieldTokenize_);
        DARABONBA_PTR_TO_JSON(NormalizationFieldType, normalizationFieldType_);
      };
      friend void from_json(const Darabonba::Json& j, NormalizationFields& obj) { 
        DARABONBA_PTR_FROM_JSON(NormalizationFieldDescription, normalizationFieldDescription_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldExample, normalizationFieldExample_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldFrom, normalizationFieldFrom_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldJsonIndexAll, normalizationFieldJsonIndexAll_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldJsonKeys, normalizationFieldJsonKeys_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldName, normalizationFieldName_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldRequired, normalizationFieldRequired_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldRequirement, normalizationFieldRequirement_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldReserved, normalizationFieldReserved_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldTokenize, normalizationFieldTokenize_);
        DARABONBA_PTR_FROM_JSON(NormalizationFieldType, normalizationFieldType_);
      };
      NormalizationFields() = default ;
      NormalizationFields(const NormalizationFields &) = default ;
      NormalizationFields(NormalizationFields &&) = default ;
      NormalizationFields(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NormalizationFields() = default ;
      NormalizationFields& operator=(const NormalizationFields &) = default ;
      NormalizationFields& operator=(NormalizationFields &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class NormalizationFieldJsonKeys : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NormalizationFieldJsonKeys& obj) { 
          DARABONBA_PTR_TO_JSON(NormalizationFieldDescription, normalizationFieldDescription_);
          DARABONBA_PTR_TO_JSON(NormalizationFieldExample, normalizationFieldExample_);
          DARABONBA_PTR_TO_JSON(NormalizationFieldFrom, normalizationFieldFrom_);
          DARABONBA_PTR_TO_JSON(NormalizationFieldName, normalizationFieldName_);
          DARABONBA_PTR_TO_JSON(NormalizationFieldRequired, normalizationFieldRequired_);
          DARABONBA_PTR_TO_JSON(NormalizationFieldTokenize, normalizationFieldTokenize_);
          DARABONBA_PTR_TO_JSON(NormalizationFieldType, normalizationFieldType_);
        };
        friend void from_json(const Darabonba::Json& j, NormalizationFieldJsonKeys& obj) { 
          DARABONBA_PTR_FROM_JSON(NormalizationFieldDescription, normalizationFieldDescription_);
          DARABONBA_PTR_FROM_JSON(NormalizationFieldExample, normalizationFieldExample_);
          DARABONBA_PTR_FROM_JSON(NormalizationFieldFrom, normalizationFieldFrom_);
          DARABONBA_PTR_FROM_JSON(NormalizationFieldName, normalizationFieldName_);
          DARABONBA_PTR_FROM_JSON(NormalizationFieldRequired, normalizationFieldRequired_);
          DARABONBA_PTR_FROM_JSON(NormalizationFieldTokenize, normalizationFieldTokenize_);
          DARABONBA_PTR_FROM_JSON(NormalizationFieldType, normalizationFieldType_);
        };
        NormalizationFieldJsonKeys() = default ;
        NormalizationFieldJsonKeys(const NormalizationFieldJsonKeys &) = default ;
        NormalizationFieldJsonKeys(NormalizationFieldJsonKeys &&) = default ;
        NormalizationFieldJsonKeys(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NormalizationFieldJsonKeys() = default ;
        NormalizationFieldJsonKeys& operator=(const NormalizationFieldJsonKeys &) = default ;
        NormalizationFieldJsonKeys& operator=(NormalizationFieldJsonKeys &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->normalizationFieldDescription_ == nullptr
        && this->normalizationFieldExample_ == nullptr && this->normalizationFieldFrom_ == nullptr && this->normalizationFieldName_ == nullptr && this->normalizationFieldRequired_ == nullptr && this->normalizationFieldTokenize_ == nullptr
        && this->normalizationFieldType_ == nullptr; };
        // normalizationFieldDescription Field Functions 
        bool hasNormalizationFieldDescription() const { return this->normalizationFieldDescription_ != nullptr;};
        void deleteNormalizationFieldDescription() { this->normalizationFieldDescription_ = nullptr;};
        inline string getNormalizationFieldDescription() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldDescription_, "") };
        inline NormalizationFieldJsonKeys& setNormalizationFieldDescription(string normalizationFieldDescription) { DARABONBA_PTR_SET_VALUE(normalizationFieldDescription_, normalizationFieldDescription) };


        // normalizationFieldExample Field Functions 
        bool hasNormalizationFieldExample() const { return this->normalizationFieldExample_ != nullptr;};
        void deleteNormalizationFieldExample() { this->normalizationFieldExample_ = nullptr;};
        inline string getNormalizationFieldExample() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldExample_, "") };
        inline NormalizationFieldJsonKeys& setNormalizationFieldExample(string normalizationFieldExample) { DARABONBA_PTR_SET_VALUE(normalizationFieldExample_, normalizationFieldExample) };


        // normalizationFieldFrom Field Functions 
        bool hasNormalizationFieldFrom() const { return this->normalizationFieldFrom_ != nullptr;};
        void deleteNormalizationFieldFrom() { this->normalizationFieldFrom_ = nullptr;};
        inline string getNormalizationFieldFrom() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldFrom_, "") };
        inline NormalizationFieldJsonKeys& setNormalizationFieldFrom(string normalizationFieldFrom) { DARABONBA_PTR_SET_VALUE(normalizationFieldFrom_, normalizationFieldFrom) };


        // normalizationFieldName Field Functions 
        bool hasNormalizationFieldName() const { return this->normalizationFieldName_ != nullptr;};
        void deleteNormalizationFieldName() { this->normalizationFieldName_ = nullptr;};
        inline string getNormalizationFieldName() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldName_, "") };
        inline NormalizationFieldJsonKeys& setNormalizationFieldName(string normalizationFieldName) { DARABONBA_PTR_SET_VALUE(normalizationFieldName_, normalizationFieldName) };


        // normalizationFieldRequired Field Functions 
        bool hasNormalizationFieldRequired() const { return this->normalizationFieldRequired_ != nullptr;};
        void deleteNormalizationFieldRequired() { this->normalizationFieldRequired_ = nullptr;};
        inline bool getNormalizationFieldRequired() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldRequired_, false) };
        inline NormalizationFieldJsonKeys& setNormalizationFieldRequired(bool normalizationFieldRequired) { DARABONBA_PTR_SET_VALUE(normalizationFieldRequired_, normalizationFieldRequired) };


        // normalizationFieldTokenize Field Functions 
        bool hasNormalizationFieldTokenize() const { return this->normalizationFieldTokenize_ != nullptr;};
        void deleteNormalizationFieldTokenize() { this->normalizationFieldTokenize_ = nullptr;};
        inline bool getNormalizationFieldTokenize() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldTokenize_, false) };
        inline NormalizationFieldJsonKeys& setNormalizationFieldTokenize(bool normalizationFieldTokenize) { DARABONBA_PTR_SET_VALUE(normalizationFieldTokenize_, normalizationFieldTokenize) };


        // normalizationFieldType Field Functions 
        bool hasNormalizationFieldType() const { return this->normalizationFieldType_ != nullptr;};
        void deleteNormalizationFieldType() { this->normalizationFieldType_ = nullptr;};
        inline string getNormalizationFieldType() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldType_, "") };
        inline NormalizationFieldJsonKeys& setNormalizationFieldType(string normalizationFieldType) { DARABONBA_PTR_SET_VALUE(normalizationFieldType_, normalizationFieldType) };


      protected:
        // The description of the key for a JSON-type normalization field.
        shared_ptr<string> normalizationFieldDescription_ {};
        // The example of the key for a JSON-type normalization field.
        shared_ptr<string> normalizationFieldExample_ {};
        // The source of the key for a JSON-type normalization field.
        shared_ptr<string> normalizationFieldFrom_ {};
        // The name of the key for a JSON-type normalization field.
        // 
        // This parameter is required.
        shared_ptr<string> normalizationFieldName_ {};
        // Specifies whether the key for a JSON-type normalization field is required.
        shared_ptr<bool> normalizationFieldRequired_ {};
        // Specifies whether the key for a JSON-type normalization field is tokenized.
        shared_ptr<bool> normalizationFieldTokenize_ {};
        // The type of the key for a JSON-type normalization field. Valid values: text, long, double, and json.
        // 
        // This parameter is required.
        shared_ptr<string> normalizationFieldType_ {};
      };

      virtual bool empty() const override { return this->normalizationFieldDescription_ == nullptr
        && this->normalizationFieldExample_ == nullptr && this->normalizationFieldFrom_ == nullptr && this->normalizationFieldJsonIndexAll_ == nullptr && this->normalizationFieldJsonKeys_ == nullptr && this->normalizationFieldName_ == nullptr
        && this->normalizationFieldRequired_ == nullptr && this->normalizationFieldRequirement_ == nullptr && this->normalizationFieldReserved_ == nullptr && this->normalizationFieldTokenize_ == nullptr && this->normalizationFieldType_ == nullptr; };
      // normalizationFieldDescription Field Functions 
      bool hasNormalizationFieldDescription() const { return this->normalizationFieldDescription_ != nullptr;};
      void deleteNormalizationFieldDescription() { this->normalizationFieldDescription_ = nullptr;};
      inline string getNormalizationFieldDescription() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldDescription_, "") };
      inline NormalizationFields& setNormalizationFieldDescription(string normalizationFieldDescription) { DARABONBA_PTR_SET_VALUE(normalizationFieldDescription_, normalizationFieldDescription) };


      // normalizationFieldExample Field Functions 
      bool hasNormalizationFieldExample() const { return this->normalizationFieldExample_ != nullptr;};
      void deleteNormalizationFieldExample() { this->normalizationFieldExample_ = nullptr;};
      inline string getNormalizationFieldExample() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldExample_, "") };
      inline NormalizationFields& setNormalizationFieldExample(string normalizationFieldExample) { DARABONBA_PTR_SET_VALUE(normalizationFieldExample_, normalizationFieldExample) };


      // normalizationFieldFrom Field Functions 
      bool hasNormalizationFieldFrom() const { return this->normalizationFieldFrom_ != nullptr;};
      void deleteNormalizationFieldFrom() { this->normalizationFieldFrom_ = nullptr;};
      inline string getNormalizationFieldFrom() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldFrom_, "") };
      inline NormalizationFields& setNormalizationFieldFrom(string normalizationFieldFrom) { DARABONBA_PTR_SET_VALUE(normalizationFieldFrom_, normalizationFieldFrom) };


      // normalizationFieldJsonIndexAll Field Functions 
      bool hasNormalizationFieldJsonIndexAll() const { return this->normalizationFieldJsonIndexAll_ != nullptr;};
      void deleteNormalizationFieldJsonIndexAll() { this->normalizationFieldJsonIndexAll_ = nullptr;};
      inline bool getNormalizationFieldJsonIndexAll() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldJsonIndexAll_, false) };
      inline NormalizationFields& setNormalizationFieldJsonIndexAll(bool normalizationFieldJsonIndexAll) { DARABONBA_PTR_SET_VALUE(normalizationFieldJsonIndexAll_, normalizationFieldJsonIndexAll) };


      // normalizationFieldJsonKeys Field Functions 
      bool hasNormalizationFieldJsonKeys() const { return this->normalizationFieldJsonKeys_ != nullptr;};
      void deleteNormalizationFieldJsonKeys() { this->normalizationFieldJsonKeys_ = nullptr;};
      inline const vector<NormalizationFields::NormalizationFieldJsonKeys> & getNormalizationFieldJsonKeys() const { DARABONBA_PTR_GET_CONST(normalizationFieldJsonKeys_, vector<NormalizationFields::NormalizationFieldJsonKeys>) };
      inline vector<NormalizationFields::NormalizationFieldJsonKeys> getNormalizationFieldJsonKeys() { DARABONBA_PTR_GET(normalizationFieldJsonKeys_, vector<NormalizationFields::NormalizationFieldJsonKeys>) };
      inline NormalizationFields& setNormalizationFieldJsonKeys(const vector<NormalizationFields::NormalizationFieldJsonKeys> & normalizationFieldJsonKeys) { DARABONBA_PTR_SET_VALUE(normalizationFieldJsonKeys_, normalizationFieldJsonKeys) };
      inline NormalizationFields& setNormalizationFieldJsonKeys(vector<NormalizationFields::NormalizationFieldJsonKeys> && normalizationFieldJsonKeys) { DARABONBA_PTR_SET_RVALUE(normalizationFieldJsonKeys_, normalizationFieldJsonKeys) };


      // normalizationFieldName Field Functions 
      bool hasNormalizationFieldName() const { return this->normalizationFieldName_ != nullptr;};
      void deleteNormalizationFieldName() { this->normalizationFieldName_ = nullptr;};
      inline string getNormalizationFieldName() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldName_, "") };
      inline NormalizationFields& setNormalizationFieldName(string normalizationFieldName) { DARABONBA_PTR_SET_VALUE(normalizationFieldName_, normalizationFieldName) };


      // normalizationFieldRequired Field Functions 
      bool hasNormalizationFieldRequired() const { return this->normalizationFieldRequired_ != nullptr;};
      void deleteNormalizationFieldRequired() { this->normalizationFieldRequired_ = nullptr;};
      inline bool getNormalizationFieldRequired() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldRequired_, false) };
      inline NormalizationFields& setNormalizationFieldRequired(bool normalizationFieldRequired) { DARABONBA_PTR_SET_VALUE(normalizationFieldRequired_, normalizationFieldRequired) };


      // normalizationFieldRequirement Field Functions 
      bool hasNormalizationFieldRequirement() const { return this->normalizationFieldRequirement_ != nullptr;};
      void deleteNormalizationFieldRequirement() { this->normalizationFieldRequirement_ = nullptr;};
      inline bool getNormalizationFieldRequirement() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldRequirement_, false) };
      inline NormalizationFields& setNormalizationFieldRequirement(bool normalizationFieldRequirement) { DARABONBA_PTR_SET_VALUE(normalizationFieldRequirement_, normalizationFieldRequirement) };


      // normalizationFieldReserved Field Functions 
      bool hasNormalizationFieldReserved() const { return this->normalizationFieldReserved_ != nullptr;};
      void deleteNormalizationFieldReserved() { this->normalizationFieldReserved_ = nullptr;};
      inline bool getNormalizationFieldReserved() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldReserved_, false) };
      inline NormalizationFields& setNormalizationFieldReserved(bool normalizationFieldReserved) { DARABONBA_PTR_SET_VALUE(normalizationFieldReserved_, normalizationFieldReserved) };


      // normalizationFieldTokenize Field Functions 
      bool hasNormalizationFieldTokenize() const { return this->normalizationFieldTokenize_ != nullptr;};
      void deleteNormalizationFieldTokenize() { this->normalizationFieldTokenize_ = nullptr;};
      inline bool getNormalizationFieldTokenize() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldTokenize_, false) };
      inline NormalizationFields& setNormalizationFieldTokenize(bool normalizationFieldTokenize) { DARABONBA_PTR_SET_VALUE(normalizationFieldTokenize_, normalizationFieldTokenize) };


      // normalizationFieldType Field Functions 
      bool hasNormalizationFieldType() const { return this->normalizationFieldType_ != nullptr;};
      void deleteNormalizationFieldType() { this->normalizationFieldType_ = nullptr;};
      inline string getNormalizationFieldType() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldType_, "") };
      inline NormalizationFields& setNormalizationFieldType(string normalizationFieldType) { DARABONBA_PTR_SET_VALUE(normalizationFieldType_, normalizationFieldType) };


    protected:
      // The description of the normalization field.
      shared_ptr<string> normalizationFieldDescription_ {};
      // The example of the normalization field.
      shared_ptr<string> normalizationFieldExample_ {};
      // The source of the key for a JSON-type normalization field.
      shared_ptr<string> normalizationFieldFrom_ {};
      // Specifies whether indexes are created for all keys of a JSON-type normalization field.
      shared_ptr<bool> normalizationFieldJsonIndexAll_ {};
      // The list of keys for a JSON-type normalization field.
      shared_ptr<vector<NormalizationFields::NormalizationFieldJsonKeys>> normalizationFieldJsonKeys_ {};
      // The name of the normalization field.
      // 
      // This parameter is required.
      shared_ptr<string> normalizationFieldName_ {};
      // Specifies whether the normalization field is required.
      shared_ptr<bool> normalizationFieldRequired_ {};
      // Specifies whether the normalization field is required.
      shared_ptr<bool> normalizationFieldRequirement_ {};
      // Specifies whether the normalization field is reserved.
      shared_ptr<bool> normalizationFieldReserved_ {};
      // Specifies whether the normalization field is tokenized.
      shared_ptr<bool> normalizationFieldTokenize_ {};
      // The type of the normalization field. Valid values: text, long, double, and json.
      // 
      // This parameter is required.
      shared_ptr<string> normalizationFieldType_ {};
    };

    virtual bool empty() const override { return this->lang_ == nullptr
        && this->normalizationCategoryId_ == nullptr && this->normalizationFieldSource_ == nullptr && this->normalizationFields_ == nullptr && this->normalizationSchemaDescription_ == nullptr && this->normalizationSchemaId_ == nullptr
        && this->normalizationSchemaName_ == nullptr && this->normalizationSchemaType_ == nullptr && this->normalizationSecurityDomainId_ == nullptr && this->productId_ == nullptr && this->regionId_ == nullptr
        && this->roleFor_ == nullptr && this->targetLogStore_ == nullptr && this->vendorId_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateNormalizationSchemaRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // normalizationCategoryId Field Functions 
    bool hasNormalizationCategoryId() const { return this->normalizationCategoryId_ != nullptr;};
    void deleteNormalizationCategoryId() { this->normalizationCategoryId_ = nullptr;};
    inline string getNormalizationCategoryId() const { DARABONBA_PTR_GET_DEFAULT(normalizationCategoryId_, "") };
    inline CreateNormalizationSchemaRequest& setNormalizationCategoryId(string normalizationCategoryId) { DARABONBA_PTR_SET_VALUE(normalizationCategoryId_, normalizationCategoryId) };


    // normalizationFieldSource Field Functions 
    bool hasNormalizationFieldSource() const { return this->normalizationFieldSource_ != nullptr;};
    void deleteNormalizationFieldSource() { this->normalizationFieldSource_ = nullptr;};
    inline string getNormalizationFieldSource() const { DARABONBA_PTR_GET_DEFAULT(normalizationFieldSource_, "") };
    inline CreateNormalizationSchemaRequest& setNormalizationFieldSource(string normalizationFieldSource) { DARABONBA_PTR_SET_VALUE(normalizationFieldSource_, normalizationFieldSource) };


    // normalizationFields Field Functions 
    bool hasNormalizationFields() const { return this->normalizationFields_ != nullptr;};
    void deleteNormalizationFields() { this->normalizationFields_ = nullptr;};
    inline const vector<CreateNormalizationSchemaRequest::NormalizationFields> & getNormalizationFields() const { DARABONBA_PTR_GET_CONST(normalizationFields_, vector<CreateNormalizationSchemaRequest::NormalizationFields>) };
    inline vector<CreateNormalizationSchemaRequest::NormalizationFields> getNormalizationFields() { DARABONBA_PTR_GET(normalizationFields_, vector<CreateNormalizationSchemaRequest::NormalizationFields>) };
    inline CreateNormalizationSchemaRequest& setNormalizationFields(const vector<CreateNormalizationSchemaRequest::NormalizationFields> & normalizationFields) { DARABONBA_PTR_SET_VALUE(normalizationFields_, normalizationFields) };
    inline CreateNormalizationSchemaRequest& setNormalizationFields(vector<CreateNormalizationSchemaRequest::NormalizationFields> && normalizationFields) { DARABONBA_PTR_SET_RVALUE(normalizationFields_, normalizationFields) };


    // normalizationSchemaDescription Field Functions 
    bool hasNormalizationSchemaDescription() const { return this->normalizationSchemaDescription_ != nullptr;};
    void deleteNormalizationSchemaDescription() { this->normalizationSchemaDescription_ = nullptr;};
    inline string getNormalizationSchemaDescription() const { DARABONBA_PTR_GET_DEFAULT(normalizationSchemaDescription_, "") };
    inline CreateNormalizationSchemaRequest& setNormalizationSchemaDescription(string normalizationSchemaDescription) { DARABONBA_PTR_SET_VALUE(normalizationSchemaDescription_, normalizationSchemaDescription) };


    // normalizationSchemaId Field Functions 
    bool hasNormalizationSchemaId() const { return this->normalizationSchemaId_ != nullptr;};
    void deleteNormalizationSchemaId() { this->normalizationSchemaId_ = nullptr;};
    inline string getNormalizationSchemaId() const { DARABONBA_PTR_GET_DEFAULT(normalizationSchemaId_, "") };
    inline CreateNormalizationSchemaRequest& setNormalizationSchemaId(string normalizationSchemaId) { DARABONBA_PTR_SET_VALUE(normalizationSchemaId_, normalizationSchemaId) };


    // normalizationSchemaName Field Functions 
    bool hasNormalizationSchemaName() const { return this->normalizationSchemaName_ != nullptr;};
    void deleteNormalizationSchemaName() { this->normalizationSchemaName_ = nullptr;};
    inline string getNormalizationSchemaName() const { DARABONBA_PTR_GET_DEFAULT(normalizationSchemaName_, "") };
    inline CreateNormalizationSchemaRequest& setNormalizationSchemaName(string normalizationSchemaName) { DARABONBA_PTR_SET_VALUE(normalizationSchemaName_, normalizationSchemaName) };


    // normalizationSchemaType Field Functions 
    bool hasNormalizationSchemaType() const { return this->normalizationSchemaType_ != nullptr;};
    void deleteNormalizationSchemaType() { this->normalizationSchemaType_ = nullptr;};
    inline string getNormalizationSchemaType() const { DARABONBA_PTR_GET_DEFAULT(normalizationSchemaType_, "") };
    inline CreateNormalizationSchemaRequest& setNormalizationSchemaType(string normalizationSchemaType) { DARABONBA_PTR_SET_VALUE(normalizationSchemaType_, normalizationSchemaType) };


    // normalizationSecurityDomainId Field Functions 
    bool hasNormalizationSecurityDomainId() const { return this->normalizationSecurityDomainId_ != nullptr;};
    void deleteNormalizationSecurityDomainId() { this->normalizationSecurityDomainId_ = nullptr;};
    inline string getNormalizationSecurityDomainId() const { DARABONBA_PTR_GET_DEFAULT(normalizationSecurityDomainId_, "") };
    inline CreateNormalizationSchemaRequest& setNormalizationSecurityDomainId(string normalizationSecurityDomainId) { DARABONBA_PTR_SET_VALUE(normalizationSecurityDomainId_, normalizationSecurityDomainId) };


    // productId Field Functions 
    bool hasProductId() const { return this->productId_ != nullptr;};
    void deleteProductId() { this->productId_ = nullptr;};
    inline string getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, "") };
    inline CreateNormalizationSchemaRequest& setProductId(string productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateNormalizationSchemaRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline CreateNormalizationSchemaRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // targetLogStore Field Functions 
    bool hasTargetLogStore() const { return this->targetLogStore_ != nullptr;};
    void deleteTargetLogStore() { this->targetLogStore_ = nullptr;};
    inline string getTargetLogStore() const { DARABONBA_PTR_GET_DEFAULT(targetLogStore_, "") };
    inline CreateNormalizationSchemaRequest& setTargetLogStore(string targetLogStore) { DARABONBA_PTR_SET_VALUE(targetLogStore_, targetLogStore) };


    // vendorId Field Functions 
    bool hasVendorId() const { return this->vendorId_ != nullptr;};
    void deleteVendorId() { this->vendorId_ = nullptr;};
    inline string getVendorId() const { DARABONBA_PTR_GET_DEFAULT(vendorId_, "") };
    inline CreateNormalizationSchemaRequest& setVendorId(string vendorId) { DARABONBA_PTR_SET_VALUE(vendorId_, vendorId) };


  protected:
    // The language of the response message. Valid values:
    // - **zh** (default): Chinese.
    // - **en**: English.
    // 
    // Note: This parameter is required in actual API calls. If this parameter is not provided, the service returns a 400 error with the message "The specified Lang can not be empty." Explicitly pass the language code.
    shared_ptr<string> lang_ {};
    // The ID of the normalization category.
    shared_ptr<string> normalizationCategoryId_ {};
    // The source of the field.
    shared_ptr<string> normalizationFieldSource_ {};
    // The normalization fields.
    shared_ptr<vector<CreateNormalizationSchemaRequest::NormalizationFields>> normalizationFields_ {};
    // The description of the normalization schema.
    shared_ptr<string> normalizationSchemaDescription_ {};
    // The ID of the normalization schema. When you create a custom schema, the ID must start with `custom-` and can contain only lowercase letters, digits, and hyphens (-). Example: custom-my-log-schema.
    // 
    // This parameter is required.
    shared_ptr<string> normalizationSchemaId_ {};
    // The name of the normalization schema.
    // 
    // This parameter is required.
    shared_ptr<string> normalizationSchemaName_ {};
    // The type of the normalization schema. Valid values:
    // - log: Log.
    // - entity: Entity.
    // 
    // This parameter is required.
    shared_ptr<string> normalizationSchemaType_ {};
    // The ID of the security domain.
    shared_ptr<string> normalizationSecurityDomainId_ {};
    // The ID of the product.
    shared_ptr<string> productId_ {};
    // The region where the data management center of Threat Analysis is located. You must select the region of the management center based on the region where your assets are located. Valid values:
    // - cn-hangzhou: Assets are located in the Chinese mainland and Hong Kong (China).
    // - ap-southeast-1: Assets are located outside China.
    shared_ptr<string> regionId_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
    // The name of the destination Logstore used by the custom normalization schema. The name must start with `custom-`, be up to 64 characters in length, and can contain lowercase letters, digits, underscores (_), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> targetLogStore_ {};
    // The ID of the vendor.
    shared_ptr<string> vendorId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
