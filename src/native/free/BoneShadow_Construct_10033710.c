/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BoneShadow_Construct_10033710.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#include "Vec3_SetZero_10026e00.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"

uint32_t BoneShadow_Construct(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1032a844u));
    if ((XI_GLOBAL(uint32_t, 0x1045b818u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045b818u));
        edx = in_edx;
        goto L_1003374a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1045b818u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (app_get_bg_height(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t4 = (app_get_bg_width(&pnx_callee_eax), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t7 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t6), t4, t1, 0x1045b81cu, 1u, eax, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = in_ecx;
    t9 = machine_edx;
    XI_GLOBAL(uint32_t, 0x1045b818u) = (uint32_t)(t7);
;
    if (t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_10033755;
    }
    eax = t7;
    edx = t9;
L_1003374a: ;
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(eax));
    t11 = in_ecx;
    t12 = machine_edx;
    eax = (XI_GLOBAL(uint32_t, 0x1045b818u));
    ecx = t11;
    edx = t12;
L_10033755: ;
    xi_st32(self + (8), (uint32_t)(eax));
    if ((XI_GLOBAL(uint32_t, 0x1045b81cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045b81cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045b81cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t14 = in_ecx;
        t15 = machine_edx;
        eax = (XI_GLOBAL(uint32_t, 0x1045b81cu));
        ecx = t14;
        edx = t15;
    }
    xi_st32(self + (12), (uint32_t)(eax));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = (uint32_t)(uintptr_t)((Vec3_SetZero((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u)), 0u));
    t17 = machine_edx;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (Vec3_SetZero((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x20u)), 0u);
    t18 = machine_edx;
    XI_GLOBAL(uint32_t, 0x1045b810u) = (uint32_t)(0x3f800000u);
;
    xi_st8(self + (4), (uint8_t)(0u));
    *out_edx = t18;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
