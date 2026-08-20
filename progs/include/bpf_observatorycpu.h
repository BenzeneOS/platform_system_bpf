/*
 * Copyright (C) 2026 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#pragma once

#include <stdint.h>

#define BPF_OBSERVATORY_CPU_PATH "/sys/fs/bpf/observatorycpu/"
#define OBSERVATORY_CPU_BUCKET_NS 500000000ULL
#define OBSERVATORY_CPU_MAX_BUCKETS 65536
// Notify the registered reader before the LRU map is forced to evict old data. Keeping a quarter
// of the map free gives the client enough time to run and drain without losing the oldest buckets.
#define OBSERVATORY_CPU_PRESSURE_BUCKETS (OBSERVATORY_CPU_MAX_BUCKETS * 3 / 4)
#define OBSERVATORY_CPU_PRESSURE_DISABLED UINT64_MAX

typedef struct {
    uint64_t bucket;
    uint32_t uid;
    uint32_t padding;
} observatory_cpu_bucket_key_t;
