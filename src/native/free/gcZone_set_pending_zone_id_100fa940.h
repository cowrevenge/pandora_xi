/* gcZone_set_pending_zone_id_100fa940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcZone_set_pending_zone_id(uint32_t param, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZone_set_pending_zone_id(a0, a1) gcZone_set_pending_zone_id((a0), (uintptr_t)(uintptr_t)(a1))
#endif
