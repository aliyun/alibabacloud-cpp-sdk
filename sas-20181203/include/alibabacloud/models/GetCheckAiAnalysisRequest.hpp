// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCHECKAIANALYSISREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCHECKAIANALYSISREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetCheckAiAnalysisRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCheckAiAnalysisRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CheckId, checkId_);
      DARABONBA_PTR_TO_JSON(Types, types_);
    };
    friend void from_json(const Darabonba::Json& j, GetCheckAiAnalysisRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CheckId, checkId_);
      DARABONBA_PTR_FROM_JSON(Types, types_);
    };
    GetCheckAiAnalysisRequest() = default ;
    GetCheckAiAnalysisRequest(const GetCheckAiAnalysisRequest &) = default ;
    GetCheckAiAnalysisRequest(GetCheckAiAnalysisRequest &&) = default ;
    GetCheckAiAnalysisRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCheckAiAnalysisRequest() = default ;
    GetCheckAiAnalysisRequest& operator=(const GetCheckAiAnalysisRequest &) = default ;
    GetCheckAiAnalysisRequest& operator=(GetCheckAiAnalysisRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->checkId_ == nullptr
        && this->types_ == nullptr; };
    // checkId Field Functions 
    bool hasCheckId() const { return this->checkId_ != nullptr;};
    void deleteCheckId() { this->checkId_ = nullptr;};
    inline int64_t getCheckId() const { DARABONBA_PTR_GET_DEFAULT(checkId_, 0L) };
    inline GetCheckAiAnalysisRequest& setCheckId(int64_t checkId) { DARABONBA_PTR_SET_VALUE(checkId_, checkId) };


    // types Field Functions 
    bool hasTypes() const { return this->types_ != nullptr;};
    void deleteTypes() { this->types_ = nullptr;};
    inline const vector<string> & getTypes() const { DARABONBA_PTR_GET_CONST(types_, vector<string>) };
    inline vector<string> getTypes() { DARABONBA_PTR_GET(types_, vector<string>) };
    inline GetCheckAiAnalysisRequest& setTypes(const vector<string> & types) { DARABONBA_PTR_SET_VALUE(types_, types) };
    inline GetCheckAiAnalysisRequest& setTypes(vector<string> && types) { DARABONBA_PTR_SET_RVALUE(types_, types) };


  protected:
    // The ID of the check item.
    // > You can call the [ListCheckItemWarningSummary](~~ListCheckItemWarningSummary~~) operation to obtain this parameter. This parameter is not required when Types includes only recommendation.
    shared_ptr<int64_t> checkId_ {};
    // The list of analysis types. If this parameter is not specified or is left empty, all types are returned.
    shared_ptr<vector<string>> types_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
