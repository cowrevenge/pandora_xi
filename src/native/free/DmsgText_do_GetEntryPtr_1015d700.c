/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_GetEntryPtr_1015d700.h"
#include "DmsgText_GetDwordEntry_10257820.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "IsPlayerDead_101569f0.h"

uint32_t DmsgText_do_GetEntryPtr(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = DmsgText_GetEntryPtr(0u, arg2, 4u, in_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t4 = DmsgText_GetEntryPtr(0u, arg2, 3u, in_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t7 = DmsgText_GetDwordEntry(arg2, 2u, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t10 = DmsgText_GetDwordEntry(arg2, 1u, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-4)));
    (IsPlayerDead(XI_CAST(unsigned char *, arg1), t10, t7, t4, t1, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return 1u;
    return 0u;
}
