// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVENISTRAFFICANALYZERDATAMAPPINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVENISTRAFFICANALYZERDATAMAPPINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Nis20211216
{
namespace Models
{
  class RemoveNisTrafficAnalyzerDataMappingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveNisTrafficAnalyzerDataMappingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(MappingId, mappingId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveNisTrafficAnalyzerDataMappingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(MappingId, mappingId_);
    };
    RemoveNisTrafficAnalyzerDataMappingRequest() = default ;
    RemoveNisTrafficAnalyzerDataMappingRequest(const RemoveNisTrafficAnalyzerDataMappingRequest &) = default ;
    RemoveNisTrafficAnalyzerDataMappingRequest(RemoveNisTrafficAnalyzerDataMappingRequest &&) = default ;
    RemoveNisTrafficAnalyzerDataMappingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveNisTrafficAnalyzerDataMappingRequest() = default ;
    RemoveNisTrafficAnalyzerDataMappingRequest& operator=(const RemoveNisTrafficAnalyzerDataMappingRequest &) = default ;
    RemoveNisTrafficAnalyzerDataMappingRequest& operator=(RemoveNisTrafficAnalyzerDataMappingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dryRun_ == nullptr
        && this->mappingId_ == nullptr; };
    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline RemoveNisTrafficAnalyzerDataMappingRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // mappingId Field Functions 
    bool hasMappingId() const { return this->mappingId_ != nullptr;};
    void deleteMappingId() { this->mappingId_ = nullptr;};
    inline string getMappingId() const { DARABONBA_PTR_GET_DEFAULT(mappingId_, "") };
    inline RemoveNisTrafficAnalyzerDataMappingRequest& setMappingId(string mappingId) { DARABONBA_PTR_SET_VALUE(mappingId_, mappingId) };


  protected:
    shared_ptr<bool> dryRun_ {};
    shared_ptr<string> mappingId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Nis20211216
#endif
