// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TASKDIFFICULTYROUTING_HPP_
#define ALIBABACLOUD_MODELS_TASKDIFFICULTYROUTING_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class TaskDifficultyRouting : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TaskDifficultyRouting& obj) { 
      DARABONBA_PTR_TO_JSON(tierShares, tierShares_);
    };
    friend void from_json(const Darabonba::Json& j, TaskDifficultyRouting& obj) { 
      DARABONBA_PTR_FROM_JSON(tierShares, tierShares_);
    };
    TaskDifficultyRouting() = default ;
    TaskDifficultyRouting(const TaskDifficultyRouting &) = default ;
    TaskDifficultyRouting(TaskDifficultyRouting &&) = default ;
    TaskDifficultyRouting(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TaskDifficultyRouting() = default ;
    TaskDifficultyRouting& operator=(const TaskDifficultyRouting &) = default ;
    TaskDifficultyRouting& operator=(TaskDifficultyRouting &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TierShares : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TierShares& obj) { 
        DARABONBA_PTR_TO_JSON(economy, economy_);
        DARABONBA_PTR_TO_JSON(premium, premium_);
        DARABONBA_PTR_TO_JSON(standard, standard_);
      };
      friend void from_json(const Darabonba::Json& j, TierShares& obj) { 
        DARABONBA_PTR_FROM_JSON(economy, economy_);
        DARABONBA_PTR_FROM_JSON(premium, premium_);
        DARABONBA_PTR_FROM_JSON(standard, standard_);
      };
      TierShares() = default ;
      TierShares(const TierShares &) = default ;
      TierShares(TierShares &&) = default ;
      TierShares(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TierShares() = default ;
      TierShares& operator=(const TierShares &) = default ;
      TierShares& operator=(TierShares &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->economy_ == nullptr
        && this->premium_ == nullptr && this->standard_ == nullptr; };
      // economy Field Functions 
      bool hasEconomy() const { return this->economy_ != nullptr;};
      void deleteEconomy() { this->economy_ = nullptr;};
      inline int32_t getEconomy() const { DARABONBA_PTR_GET_DEFAULT(economy_, 0) };
      inline TierShares& setEconomy(int32_t economy) { DARABONBA_PTR_SET_VALUE(economy_, economy) };


      // premium Field Functions 
      bool hasPremium() const { return this->premium_ != nullptr;};
      void deletePremium() { this->premium_ = nullptr;};
      inline int32_t getPremium() const { DARABONBA_PTR_GET_DEFAULT(premium_, 0) };
      inline TierShares& setPremium(int32_t premium) { DARABONBA_PTR_SET_VALUE(premium_, premium) };


      // standard Field Functions 
      bool hasStandard() const { return this->standard_ != nullptr;};
      void deleteStandard() { this->standard_ = nullptr;};
      inline int32_t getStandard() const { DARABONBA_PTR_GET_DEFAULT(standard_, 0) };
      inline TierShares& setStandard(int32_t standard) { DARABONBA_PTR_SET_VALUE(standard_, standard) };


    protected:
      // The target percentage for the economy tier. Valid values: integers from 0 to 100.
      shared_ptr<int32_t> economy_ {};
      // The target percentage for the premium tier. Valid values: integers from 0 to 100.
      shared_ptr<int32_t> premium_ {};
      // The target percentage for the standard tier. Valid values: integers from 0 to 100.
      shared_ptr<int32_t> standard_ {};
    };

    virtual bool empty() const override { return this->tierShares_ == nullptr; };
    // tierShares Field Functions 
    bool hasTierShares() const { return this->tierShares_ != nullptr;};
    void deleteTierShares() { this->tierShares_ = nullptr;};
    inline const TaskDifficultyRouting::TierShares & getTierShares() const { DARABONBA_PTR_GET_CONST(tierShares_, TaskDifficultyRouting::TierShares) };
    inline TaskDifficultyRouting::TierShares getTierShares() { DARABONBA_PTR_GET(tierShares_, TaskDifficultyRouting::TierShares) };
    inline TaskDifficultyRouting& setTierShares(const TaskDifficultyRouting::TierShares & tierShares) { DARABONBA_PTR_SET_VALUE(tierShares_, tierShares) };
    inline TaskDifficultyRouting& setTierShares(TaskDifficultyRouting::TierShares && tierShares) { DARABONBA_PTR_SET_RVALUE(tierShares_, tierShares) };


  protected:
    // The target percentages for the economy, standard, and premium tiers. When specified, all three values must be provided and sum to 100. If omitted, the percentage is equally distributed among the three tiers.
    shared_ptr<TaskDifficultyRouting::TierShares> tierShares_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
