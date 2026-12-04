// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOMVUTILITYTRENDBYPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOMVUTILITYTRENDBYPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoMvUtilityTrendByProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoMvUtilityTrendByProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(isAccumulate, isAccumulate_);
      DARABONBA_PTR_TO_JSON(to, to_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoMvUtilityTrendByProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(isAccumulate, isAccumulate_);
      DARABONBA_PTR_FROM_JSON(to, to_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    GetAutoMvUtilityTrendByProjectRequest() = default ;
    GetAutoMvUtilityTrendByProjectRequest(const GetAutoMvUtilityTrendByProjectRequest &) = default ;
    GetAutoMvUtilityTrendByProjectRequest(GetAutoMvUtilityTrendByProjectRequest &&) = default ;
    GetAutoMvUtilityTrendByProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoMvUtilityTrendByProjectRequest() = default ;
    GetAutoMvUtilityTrendByProjectRequest& operator=(const GetAutoMvUtilityTrendByProjectRequest &) = default ;
    GetAutoMvUtilityTrendByProjectRequest& operator=(GetAutoMvUtilityTrendByProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->from_ == nullptr
        && this->isAccumulate_ == nullptr && this->to_ == nullptr && this->type_ == nullptr; };
    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline GetAutoMvUtilityTrendByProjectRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // isAccumulate Field Functions 
    bool hasIsAccumulate() const { return this->isAccumulate_ != nullptr;};
    void deleteIsAccumulate() { this->isAccumulate_ = nullptr;};
    inline bool getIsAccumulate() const { DARABONBA_PTR_GET_DEFAULT(isAccumulate_, false) };
    inline GetAutoMvUtilityTrendByProjectRequest& setIsAccumulate(bool isAccumulate) { DARABONBA_PTR_SET_VALUE(isAccumulate_, isAccumulate) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline GetAutoMvUtilityTrendByProjectRequest& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline GetAutoMvUtilityTrendByProjectRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The start date of the statistical period in yyyyMMdd format, inclusive.
    // 
    // This parameter is required.
    shared_ptr<string> from_ {};
    // Specifies whether to display cumulative metrics. For costStorage, daily values are always returned.
    // 
    // This parameter is required.
    shared_ptr<bool> isAccumulate_ {};
    // The end date of the statistical period in yyyyMMdd format, inclusive. This date cannot be earlier than the value of from.
    // 
    // This parameter is required.
    shared_ptr<string> to_ {};
    // The trend metric. Valid values: count: the number of hits. savedCu: the saved CUs. savedCalculation: the saved compute volume. savedTime: the saved duration. costStorage: the occupied storage capacity. savedBill: the saved compute costs.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
