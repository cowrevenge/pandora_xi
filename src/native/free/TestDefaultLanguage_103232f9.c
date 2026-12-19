/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103232f9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TestDefaultLanguage_103232f9.h"
#include "GetPrimaryLen_103234b0.h"
#include "LcidFromHexString_10323477.h"
#include "fn_10317480_10317480.h"

uint32_t TestDefaultLanguage(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1032331du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1032331d;
    case 0x1032332cu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_1032332c;
    case 0x10323332u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; goto E_10323332;
    case 0x10323352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10323352;
    case 0x10323356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10323356;
    default: break;
    }
E_103232f9:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    t1 = (uint8_t)arg1 | ((arg1 & 0x3ffu) >> 8u | 4u) << 8u;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-124)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a3cu))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))), 0x78u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        loc_4 = in_ebp;
        goto L_10323352;
    }
    ecx = t3;
    edx = t4;
E_1032331d:
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
    t5 = LcidFromHexString(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)));
    t6 = (*out_edx);
    if (arg1 == t5) goto L_10323356;
    eax = t5;
    edx = t6;
E_1032332c:
    if (arg2 == 0u) goto L_10323356;
E_10323332:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-132), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    t8 = GetPrimaryLen(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))), t7);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-136), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
    t11 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-132)));
    t12 = fn_10317480(t11, t8, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    if (t8 != t12) goto L_10323356;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_10323352: ;
E_10323352:
    *out_esi = in_esi;
    *out_ebp = loc_4;
    return 0u;
L_10323356: ;
E_10323356:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    *out_esi = in_esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 1u;
    return eax;
}
