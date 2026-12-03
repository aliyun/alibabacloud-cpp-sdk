// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONFLICT_HPP_
#define ALIBABACLOUD_MODELS_CONFLICT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class Conflict : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const Conflict& obj) { 
      DARABONBA_PTR_TO_JSON(conflictContent, conflictContent_);
      DARABONBA_PTR_TO_JSON(path, path_);
    };
    friend void from_json(const Darabonba::Json& j, Conflict& obj) { 
      DARABONBA_PTR_FROM_JSON(conflictContent, conflictContent_);
      DARABONBA_PTR_FROM_JSON(path, path_);
    };
    Conflict() = default ;
    Conflict(const Conflict &) = default ;
    Conflict(Conflict &&) = default ;
    Conflict(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~Conflict() = default ;
    Conflict& operator=(const Conflict &) = default ;
    Conflict& operator=(Conflict &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->conflictContent_ == nullptr
        && this->path_ == nullptr; };
    // conflictContent Field Functions 
    bool hasConflictContent() const { return this->conflictContent_ != nullptr;};
    void deleteConflictContent() { this->conflictContent_ = nullptr;};
    inline string getConflictContent() const { DARABONBA_PTR_GET_DEFAULT(conflictContent_, "") };
    inline Conflict& setConflictContent(string conflictContent) { DARABONBA_PTR_SET_VALUE(conflictContent_, conflictContent) };


    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline Conflict& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


  protected:
    // The content of the conflict file.
    shared_ptr<string> conflictContent_ {};
    // The path of the conflict file.
    shared_ptr<string> path_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
