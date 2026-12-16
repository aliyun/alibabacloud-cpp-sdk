// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PAIDASHBOARDIMPORTMOUNTSUMMARY_HPP_
#define ALIBABACLOUD_MODELS_PAIDASHBOARDIMPORTMOUNTSUMMARY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class PaiDashboardImportMountSummary : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PaiDashboardImportMountSummary& obj) { 
      DARABONBA_PTR_TO_JSON(Count, count_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Types, types_);
    };
    friend void from_json(const Darabonba::Json& j, PaiDashboardImportMountSummary& obj) { 
      DARABONBA_PTR_FROM_JSON(Count, count_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Types, types_);
    };
    PaiDashboardImportMountSummary() = default ;
    PaiDashboardImportMountSummary(const PaiDashboardImportMountSummary &) = default ;
    PaiDashboardImportMountSummary(PaiDashboardImportMountSummary &&) = default ;
    PaiDashboardImportMountSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PaiDashboardImportMountSummary() = default ;
    PaiDashboardImportMountSummary& operator=(const PaiDashboardImportMountSummary &) = default ;
    PaiDashboardImportMountSummary& operator=(PaiDashboardImportMountSummary &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->count_ == nullptr
        && this->status_ == nullptr && this->types_ == nullptr; };
    // count Field Functions 
    bool hasCount() const { return this->count_ != nullptr;};
    void deleteCount() { this->count_ = nullptr;};
    inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
    inline PaiDashboardImportMountSummary& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline PaiDashboardImportMountSummary& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // types Field Functions 
    bool hasTypes() const { return this->types_ != nullptr;};
    void deleteTypes() { this->types_ = nullptr;};
    inline const vector<string> & getTypes() const { DARABONBA_PTR_GET_CONST(types_, vector<string>) };
    inline vector<string> getTypes() { DARABONBA_PTR_GET(types_, vector<string>) };
    inline PaiDashboardImportMountSummary& setTypes(const vector<string> & types) { DARABONBA_PTR_SET_VALUE(types_, types) };
    inline PaiDashboardImportMountSummary& setTypes(vector<string> && types) { DARABONBA_PTR_SET_RVALUE(types_, types) };


  protected:
    // The number of read-only mounts.
    shared_ptr<int32_t> count_ {};
    // The publish status of the import configuration.
    shared_ptr<string> status_ {};
    // The types of mounted datasets.
    shared_ptr<vector<string>> types_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
