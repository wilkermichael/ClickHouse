#pragma once

#include "config.h"

#if USE_GCS_GRPC

#include <Disks/ObjectStorages/IOObjectStorage.h>

namespace DB
{

namespace S3RequestSetting
{
    extern const GCPRequestSettingsBool read_only;
}

