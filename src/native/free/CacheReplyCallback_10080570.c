/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CacheReplyCallback_10080570.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage_10127c00.h"

uint32_t CacheReplyCallback(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if ((uint8_t)arg1 != 7u) goto L_1008059c;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x9cu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-4)));
    t1 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x9cu, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, 0u, in_sf, in_zf, edx, 0x9cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return (t1 & 0xffffff00u) | 1u;
L_1008059c: ;
    if (arg2 == 0u) goto L_100805b9;
    if (arg2 == 1u) goto L_100805b2;
    if (arg2 != 2u)
    {
        eax = arg2 - 2u;
        edx = in_edx;
        goto L_100805e3;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xbeu));
    eax = arg2 - 2u;
    loc_8 = 0xbeu;
L_100805be: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, (uint32_t)(uintptr_t)(loc_8));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
L_100805e3: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100805b2: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xbdu));
    eax = arg2 - 1u;
    loc_8 = 0xbdu;
    goto L_100805be;
L_100805b9: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xbcu));
    eax = arg2;
    loc_8 = 0xbcu;
    goto L_100805be;
    return eax;
}
