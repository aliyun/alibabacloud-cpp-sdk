// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYNISTRAFFICANALYZERDATAMAPPINGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_MODIFYNISTRAFFICANALYZERDATAMAPPINGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class ModifyNisTrafficAnalyzerDataMappingResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyNisTrafficAnalyzerDataMappingResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MappingId, mappingId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyNisTrafficAnalyzerDataMappingResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MappingId, mappingId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ModifyNisTrafficAnalyzerDataMappingResponseBody() = default ;
    ModifyNisTrafficAnalyzerDataMappingResponseBody(const ModifyNisTrafficAnalyzerDataMappingResponseBody &) = default ;
    ModifyNisTrafficAnalyzerDataMappingResponseBody(ModifyNisTrafficAnalyzerDataMappingResponseBody &&) = default ;
    ModifyNisTrafficAnalyzerDataMappingResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyNisTrafficAnalyzerDataMappingResponseBody() = default ;
    ModifyNisTrafficAnalyzerDataMappingResponseBody& operator=(const ModifyNisTrafficAnalyzerDataMappingResponseBody &) = default ;
    ModifyNisTrafficAnalyzerDataMappingResponseBody& operator=(ModifyNisTrafficAnalyzerDataMappingResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mappingId_ == nullptr
        && this->requestId_ == nullptr; };
    // mappingId Field Functions 
    bool hasMappingId() const { return this->mappingId_ != nullptr;};
    void deleteMappingId() { this->mappingId_ = nullptr;};
    inline string getMappingId() const { DARABONBA_PTR_GET_DEFAULT(mappingId_, "") };
    inline ModifyNisTrafficAnalyzerDataMappingResponseBody& setMappingId(string mappingId) { DARABONBA_PTR_SET_VALUE(mappingId_, mappingId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ModifyNisTrafficAnalyzerDataMappingResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The ID of the data source mapping involved in this operation.
    shared_ptr<string> mappingId_ {};
    // The ID of the request. You can use the ID to troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif
