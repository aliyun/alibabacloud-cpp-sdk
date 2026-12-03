// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETERECORDFILEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETERECORDFILEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class DeleteRecordFileRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteRecordFileRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FileNames, fileNames_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteRecordFileRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FileNames, fileNames_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    DeleteRecordFileRequest() = default ;
    DeleteRecordFileRequest(const DeleteRecordFileRequest &) = default ;
    DeleteRecordFileRequest(DeleteRecordFileRequest &&) = default ;
    DeleteRecordFileRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteRecordFileRequest() = default ;
    DeleteRecordFileRequest& operator=(const DeleteRecordFileRequest &) = default ;
    DeleteRecordFileRequest& operator=(DeleteRecordFileRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileNames_ == nullptr
        && this->regionId_ == nullptr; };
    // fileNames Field Functions 
    bool hasFileNames() const { return this->fileNames_ != nullptr;};
    void deleteFileNames() { this->fileNames_ = nullptr;};
    inline const vector<string> & getFileNames() const { DARABONBA_PTR_GET_CONST(fileNames_, vector<string>) };
    inline vector<string> getFileNames() { DARABONBA_PTR_GET(fileNames_, vector<string>) };
    inline DeleteRecordFileRequest& setFileNames(const vector<string> & fileNames) { DARABONBA_PTR_SET_VALUE(fileNames_, fileNames) };
    inline DeleteRecordFileRequest& setFileNames(vector<string> && fileNames) { DARABONBA_PTR_SET_RVALUE(fileNames_, fileNames) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DeleteRecordFileRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The list of screen recording file names to delete.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> fileNames_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
