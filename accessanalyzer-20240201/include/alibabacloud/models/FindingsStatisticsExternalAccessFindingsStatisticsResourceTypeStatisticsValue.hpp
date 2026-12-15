// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FINDINGSSTATISTICSEXTERNALACCESSFINDINGSSTATISTICSRESOURCETYPESTATISTICSVALUE_HPP_
#define ALIBABACLOUD_MODELS_FINDINGSSTATISTICSEXTERNALACCESSFINDINGSSTATISTICSRESOURCETYPESTATISTICSVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue& obj) { 
      DARABONBA_PTR_TO_JSON(TotalActiveCrossAccount, totalActiveCrossAccount_);
      DARABONBA_PTR_TO_JSON(TotalActivePublic, totalActivePublic_);
    };
    friend void from_json(const Darabonba::Json& j, FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue& obj) { 
      DARABONBA_PTR_FROM_JSON(TotalActiveCrossAccount, totalActiveCrossAccount_);
      DARABONBA_PTR_FROM_JSON(TotalActivePublic, totalActivePublic_);
    };
    FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue() = default ;
    FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue(const FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue &) = default ;
    FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue(FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue &&) = default ;
    FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue() = default ;
    FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue& operator=(const FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue &) = default ;
    FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue& operator=(FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->totalActiveCrossAccount_ == nullptr
        && this->totalActivePublic_ == nullptr; };
    // totalActiveCrossAccount Field Functions 
    bool hasTotalActiveCrossAccount() const { return this->totalActiveCrossAccount_ != nullptr;};
    void deleteTotalActiveCrossAccount() { this->totalActiveCrossAccount_ = nullptr;};
    inline int64_t getTotalActiveCrossAccount() const { DARABONBA_PTR_GET_DEFAULT(totalActiveCrossAccount_, 0L) };
    inline FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue& setTotalActiveCrossAccount(int64_t totalActiveCrossAccount) { DARABONBA_PTR_SET_VALUE(totalActiveCrossAccount_, totalActiveCrossAccount) };


    // totalActivePublic Field Functions 
    bool hasTotalActivePublic() const { return this->totalActivePublic_ != nullptr;};
    void deleteTotalActivePublic() { this->totalActivePublic_ = nullptr;};
    inline int64_t getTotalActivePublic() const { DARABONBA_PTR_GET_DEFAULT(totalActivePublic_, 0L) };
    inline FindingsStatisticsExternalAccessFindingsStatisticsResourceTypeStatisticsValue& setTotalActivePublic(int64_t totalActivePublic) { DARABONBA_PTR_SET_VALUE(totalActivePublic_, totalActivePublic) };


  protected:
    // The number of active findings with external access for the resource type.
    shared_ptr<int64_t> totalActiveCrossAccount_ {};
    // The number of active findings with public access for the resource type.
    shared_ptr<int64_t> totalActivePublic_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
