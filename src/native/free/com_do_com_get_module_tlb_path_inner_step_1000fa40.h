/* com_do_com_get_module_tlb_path_inner_step_1000fa40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t com_do_com_get_module_tlb_path_inner_step(uint16_t *arg1, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define com_do_com_get_module_tlb_path_inner_step(a0, a1) com_do_com_get_module_tlb_path_inner_step((uint16_t *)(uintptr_t)(a0), (a1))
#endif
