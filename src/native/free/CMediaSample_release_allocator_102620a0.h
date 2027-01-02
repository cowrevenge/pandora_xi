/* CMediaSample_release_allocator_102620a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaSample_release_allocator(uint32_t pnx_entry, struct o_10112000_v120 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_release_allocator(a0, a1) CMediaSample_release_allocator(((a0) == 0x102620b2u ? 1u : 0u), (struct o_10112000_v120 *)(uintptr_t)(a1))
#endif
