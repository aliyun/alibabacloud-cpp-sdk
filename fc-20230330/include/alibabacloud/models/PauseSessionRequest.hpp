// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PAUSESESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PAUSESESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace FC20230330
{
namespace Models
{
  class PauseSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PauseSessionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(fileSystemOnly, fileSystemOnly_);
      DARABONBA_PTR_TO_JSON(qualifier, qualifier_);
    };
    friend void from_json(const Darabonba::Json& j, PauseSessionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(fileSystemOnly, fileSystemOnly_);
      DARABONBA_PTR_FROM_JSON(qualifier, qualifier_);
    };
    PauseSessionRequest() = default ;
    PauseSessionRequest(const PauseSessionRequest &) = default ;
    PauseSessionRequest(PauseSessionRequest &&) = default ;
    PauseSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PauseSessionRequest() = default ;
    PauseSessionRequest& operator=(const PauseSessionRequest &) = default ;
    PauseSessionRequest& operator=(PauseSessionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileSystemOnly_ == nullptr
        && this->qualifier_ == nullptr; };
    // fileSystemOnly Field Functions 
    bool hasFileSystemOnly() const { return this->fileSystemOnly_ != nullptr;};
    void deleteFileSystemOnly() { this->fileSystemOnly_ = nullptr;};
    inline string getFileSystemOnly() const { DARABONBA_PTR_GET_DEFAULT(fileSystemOnly_, "") };
    inline PauseSessionRequest& setFileSystemOnly(string fileSystemOnly) { DARABONBA_PTR_SET_VALUE(fileSystemOnly_, fileSystemOnly) };


    // qualifier Field Functions 
    bool hasQualifier() const { return this->qualifier_ != nullptr;};
    void deleteQualifier() { this->qualifier_ = nullptr;};
    inline string getQualifier() const { DARABONBA_PTR_GET_DEFAULT(qualifier_, "") };
    inline PauseSessionRequest& setQualifier(string qualifier) { DARABONBA_PTR_SET_VALUE(qualifier_, qualifier) };


  protected:
    // Specifies whether to save only the file system.
    shared_ptr<string> fileSystemOnly_ {};
    // The alias or version of the function associated with the session ID to be saved.
    shared_ptr<string> qualifier_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
