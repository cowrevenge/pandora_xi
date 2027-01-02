/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb770 */
#define XI_TYPED
#include "YkWndTrack_dtor_101fb770.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "YkWndTrack_YkWndTrack_free_lists_101fb330.h"

void YkWndTrack_dtor(struct o_101fb770_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in_edx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_1033a918;
    t1 = (XI_AT(-64) YkWndTrack_YkWndTrack_free_lists((struct o_101fb330_0 *)self, in_edx, &pnx_callee_eax, &reg_ecx, &reg_edx));
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    reg_esi = in_esi;
    reg_edx = edx;
    reg_eax = ((XI_AT(-64) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, reg_esi, reg_edi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_dtor(a0) YkWndTrack_dtor((struct o_101fb770_0 *)(uintptr_t)(a0))
