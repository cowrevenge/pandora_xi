/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_BeginTranslucentPass_1001d240.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_100096b0_100096b0.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"

uint32_t Model_BeginTranslucentPass(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        goto L_1001d264;
    }
    edx = xi_ld32(self + (8));
    if ((XI_GLOBAL(uint8_t, 0x10456d48u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456d48u));
        goto L_1001d268;
    }
    if (((XI_GLOBAL(uint32_t, 0x10456d4cu)) & 0xff000000u) != 0x80000000u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456d4cu)) & 0xff000000u;
        goto L_1001d268;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456d4cu)) & 0xff000000u;
L_1001d264: ;
    return eax & 0xffffff00u;
L_1001d268: ;
    if (xi_ld8(self + (4)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
        goto L_1001d311;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, (XI_GLOBAL(uint32_t, 0x104566e8u))));
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        t2 = xi_ld32(self + (20));
        t3 = xi_ld32(self + (12));
        *out_eax = eax;
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t3, t2, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        t6 = (KO_MapLocation_fn_100096b0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, 1u, 0u, 0x3f800000u, 0u, t5, (pnx_esp - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        t8 = (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t8;
    }
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (344)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (344));
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        eax = xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)eax * 4u + 0x70u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (148));
    }
    t9 = xi_ld32(self + (16));
    t10 = xi_ld32(self + (8));
    *out_eax = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, ecx), t10, t9, eax, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    t13 = (KO_MapLocation_fn_100096b0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, 1u, 0u, 0x3f800000u, 0u, t12, (pnx_esp - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(self + (4), (uint8_t)(1u));
    return (t13 & 0xffffff00u) | 1u;
L_1001d311: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (344)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (344));
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        goto L_1001d336;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (148));
    t15 = xi_ld32(self + (16));
    *out_eax = t15;
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, ecx), edx, t15, t14, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    return (t16 & 0xffffff00u) | 1u;
L_1001d336: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)eax * 4u + 0x70u));
    t18 = xi_ld32(self + (16));
    *out_eax = t18;
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, ecx), edx, t18, t17, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    return (t19 & 0xffffff00u) | 1u;
    return eax;
}
