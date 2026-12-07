// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDIAGNOSISCOUNTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDIAGNOSISCOUNTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetDiagnosisCountRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDiagnosisCountRequest& obj) { 
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(to, to_);
    };
    friend void from_json(const Darabonba::Json& j, GetDiagnosisCountRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(to, to_);
    };
    GetDiagnosisCountRequest() = default ;
    GetDiagnosisCountRequest(const GetDiagnosisCountRequest &) = default ;
    GetDiagnosisCountRequest(GetDiagnosisCountRequest &&) = default ;
    GetDiagnosisCountRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDiagnosisCountRequest() = default ;
    GetDiagnosisCountRequest& operator=(const GetDiagnosisCountRequest &) = default ;
    GetDiagnosisCountRequest& operator=(GetDiagnosisCountRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->from_ == nullptr
        && this->to_ == nullptr; };
    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline int64_t getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, 0L) };
    inline GetDiagnosisCountRequest& setFrom(int64_t from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline int64_t getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, 0L) };
    inline GetDiagnosisCountRequest& setTo(int64_t to) { DARABONBA_PTR_SET_VALUE(to_, to) };


  protected:
    // The start time of the query, specified as a UNIX timestamp in seconds. The value must be greater than 0 and earlier than the value of to.
    // 
    // This parameter is required.
    shared_ptr<int64_t> from_ {};
    // The end time of the query, specified as a UNIX timestamp in seconds. The value must be greater than the value of from, and the difference between the two values must not exceed 604,800 seconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> to_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
