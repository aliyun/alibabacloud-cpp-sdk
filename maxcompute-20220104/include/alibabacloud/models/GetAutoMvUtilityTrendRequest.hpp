// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAUTOMVUTILITYTRENDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAUTOMVUTILITYTRENDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetAutoMvUtilityTrendRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAutoMvUtilityTrendRequest& obj) { 
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(isAccumulate, isAccumulate_);
      DARABONBA_PTR_TO_JSON(to, to_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, GetAutoMvUtilityTrendRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(isAccumulate, isAccumulate_);
      DARABONBA_PTR_FROM_JSON(to, to_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    GetAutoMvUtilityTrendRequest() = default ;
    GetAutoMvUtilityTrendRequest(const GetAutoMvUtilityTrendRequest &) = default ;
    GetAutoMvUtilityTrendRequest(GetAutoMvUtilityTrendRequest &&) = default ;
    GetAutoMvUtilityTrendRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAutoMvUtilityTrendRequest() = default ;
    GetAutoMvUtilityTrendRequest& operator=(const GetAutoMvUtilityTrendRequest &) = default ;
    GetAutoMvUtilityTrendRequest& operator=(GetAutoMvUtilityTrendRequest &&) = default ;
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
    inline GetAutoMvUtilityTrendRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // isAccumulate Field Functions 
    bool hasIsAccumulate() const { return this->isAccumulate_ != nullptr;};
    void deleteIsAccumulate() { this->isAccumulate_ = nullptr;};
    inline bool getIsAccumulate() const { DARABONBA_PTR_GET_DEFAULT(isAccumulate_, false) };
    inline GetAutoMvUtilityTrendRequest& setIsAccumulate(bool isAccumulate) { DARABONBA_PTR_SET_VALUE(isAccumulate_, isAccumulate) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline GetAutoMvUtilityTrendRequest& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline GetAutoMvUtilityTrendRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The start date of the statistical period in yyyyMMdd format. The specified date is included.
    // 
    // This parameter is required.
    shared_ptr<string> from_ {};
    // Specifies whether to display cumulative metrics. Daily values are always returned for costStorage. Default value: false.
    shared_ptr<bool> isAccumulate_ {};
    // The end date of the statistical period in yyyyMMdd format. The specified date is included and must not be earlier than from.
    // 
    // This parameter is required.
    shared_ptr<string> to_ {};
    // The trend metric. Valid values:
    // - count: the number of hits.
    // - savedCu: the saved compute units (CUs).
    // - savedCalculation: the saved computation volume.
    // - savedTime: the saved duration.
    // - costStorage: the occupied storage capacity.
    // - savedBill: the saved computation costs.
    // Default value: count.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
