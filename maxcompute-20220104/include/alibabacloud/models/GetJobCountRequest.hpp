// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETJOBCOUNTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETJOBCOUNTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetJobCountRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetJobCountRequest& obj) { 
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(to, to_);
    };
    friend void from_json(const Darabonba::Json& j, GetJobCountRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(to, to_);
    };
    GetJobCountRequest() = default ;
    GetJobCountRequest(const GetJobCountRequest &) = default ;
    GetJobCountRequest(GetJobCountRequest &&) = default ;
    GetJobCountRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetJobCountRequest() = default ;
    GetJobCountRequest& operator=(const GetJobCountRequest &) = default ;
    GetJobCountRequest& operator=(GetJobCountRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->from_ == nullptr
        && this->status_ == nullptr && this->to_ == nullptr; };
    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline int64_t getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, 0L) };
    inline GetJobCountRequest& setFrom(int64_t from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetJobCountRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline int64_t getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, 0L) };
    inline GetJobCountRequest& setTo(int64_t to) { DARABONBA_PTR_SET_VALUE(to_, to) };


  protected:
    // This parameter is required.
    shared_ptr<int64_t> from_ {};
    shared_ptr<string> status_ {};
    // This parameter is required.
    shared_ptr<int64_t> to_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
