// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAIAGENTVOICEPRINTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAIAGENTVOICEPRINTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class ListAIAgentVoiceprintsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAIAgentVoiceprintsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegistrationMode, registrationMode_);
      DARABONBA_PTR_TO_JSON(VoiceprintId, voiceprintId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAIAgentVoiceprintsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegistrationMode, registrationMode_);
      DARABONBA_PTR_FROM_JSON(VoiceprintId, voiceprintId_);
    };
    ListAIAgentVoiceprintsRequest() = default ;
    ListAIAgentVoiceprintsRequest(const ListAIAgentVoiceprintsRequest &) = default ;
    ListAIAgentVoiceprintsRequest(ListAIAgentVoiceprintsRequest &&) = default ;
    ListAIAgentVoiceprintsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAIAgentVoiceprintsRequest() = default ;
    ListAIAgentVoiceprintsRequest& operator=(const ListAIAgentVoiceprintsRequest &) = default ;
    ListAIAgentVoiceprintsRequest& operator=(ListAIAgentVoiceprintsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->registrationMode_ == nullptr && this->voiceprintId_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListAIAgentVoiceprintsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAIAgentVoiceprintsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // registrationMode Field Functions 
    bool hasRegistrationMode() const { return this->registrationMode_ != nullptr;};
    void deleteRegistrationMode() { this->registrationMode_ = nullptr;};
    inline string getRegistrationMode() const { DARABONBA_PTR_GET_DEFAULT(registrationMode_, "") };
    inline ListAIAgentVoiceprintsRequest& setRegistrationMode(string registrationMode) { DARABONBA_PTR_SET_VALUE(registrationMode_, registrationMode) };


    // voiceprintId Field Functions 
    bool hasVoiceprintId() const { return this->voiceprintId_ != nullptr;};
    void deleteVoiceprintId() { this->voiceprintId_ = nullptr;};
    inline string getVoiceprintId() const { DARABONBA_PTR_GET_DEFAULT(voiceprintId_, "") };
    inline ListAIAgentVoiceprintsRequest& setVoiceprintId(string voiceprintId) { DARABONBA_PTR_SET_VALUE(voiceprintId_, voiceprintId) };


  protected:
    // The page number. Minimum value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Valid values: 1 to 100.
    shared_ptr<int32_t> pageSize_ {};
    // The voiceprint registration mode. Default value: Explicit.
    shared_ptr<string> registrationMode_ {};
    // The unique ID for voiceprint recognition. This parameter is optional. If you do not specify this parameter, all voiceprint IDs under the account are listed. If you specify this parameter, only the specified voiceprint ID is displayed.
    shared_ptr<string> voiceprintId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
