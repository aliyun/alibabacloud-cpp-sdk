// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYNISTRAFFICANALYZERDATAMAPPINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYNISTRAFFICANALYZERDATAMAPPINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class ModifyNisTrafficAnalyzerDataMappingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyNisTrafficAnalyzerDataMappingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MappingId, mappingId_);
      DARABONBA_PTR_TO_JSON(MappingName, mappingName_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyNisTrafficAnalyzerDataMappingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MappingId, mappingId_);
      DARABONBA_PTR_FROM_JSON(MappingName, mappingName_);
    };
    ModifyNisTrafficAnalyzerDataMappingRequest() = default ;
    ModifyNisTrafficAnalyzerDataMappingRequest(const ModifyNisTrafficAnalyzerDataMappingRequest &) = default ;
    ModifyNisTrafficAnalyzerDataMappingRequest(ModifyNisTrafficAnalyzerDataMappingRequest &&) = default ;
    ModifyNisTrafficAnalyzerDataMappingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyNisTrafficAnalyzerDataMappingRequest() = default ;
    ModifyNisTrafficAnalyzerDataMappingRequest& operator=(const ModifyNisTrafficAnalyzerDataMappingRequest &) = default ;
    ModifyNisTrafficAnalyzerDataMappingRequest& operator=(ModifyNisTrafficAnalyzerDataMappingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mappingId_ == nullptr
        && this->mappingName_ == nullptr; };
    // mappingId Field Functions 
    bool hasMappingId() const { return this->mappingId_ != nullptr;};
    void deleteMappingId() { this->mappingId_ = nullptr;};
    inline string getMappingId() const { DARABONBA_PTR_GET_DEFAULT(mappingId_, "") };
    inline ModifyNisTrafficAnalyzerDataMappingRequest& setMappingId(string mappingId) { DARABONBA_PTR_SET_VALUE(mappingId_, mappingId) };


    // mappingName Field Functions 
    bool hasMappingName() const { return this->mappingName_ != nullptr;};
    void deleteMappingName() { this->mappingName_ = nullptr;};
    inline string getMappingName() const { DARABONBA_PTR_GET_DEFAULT(mappingName_, "") };
    inline ModifyNisTrafficAnalyzerDataMappingRequest& setMappingName(string mappingName) { DARABONBA_PTR_SET_VALUE(mappingName_, mappingName) };


  protected:
    // The ID of the data source mapping to be modified. You can obtain the ID by calling ListNisTrafficAnalyzerDataMappings.
    // 
    // This parameter is required.
    shared_ptr<string> mappingId_ {};
    // The new name of the mapping. If this parameter is omitted, is an empty string, or contains only whitespace characters, the original name remains unchanged. You cannot use these values to clear the name.
    shared_ptr<string> mappingName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif
