/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000c6e0 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000c6e0_1000c6e0.h"
#include "CEnv_Nop_1000d620.h"
#include "KO_MapLocation_GetModelLOD_1000c900.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#include "KO_MapLocation_fn_1000c7c0_1000c7c0.h"

/* not converted yet: KO_MapLocation_GetModelFromNo_iPfff_1000c850 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_GetModelFromNo_iPfff_1000c850.h"
#ifdef XI_STACK
#define KO_MapLocation_GetModelFromNo_iPfff_1000c850(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(KO_MapLocation_GetModelFromNo_iPfff_1000c850)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define KO_MapLocation_GetModelFromNo_iPfff_1000c850(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(KO_MapLocation_GetModelFromNo_iPfff_1000c850)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t KO_MapLocation_GetModelFromNo_iPfff_1000c850(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KO_MapLocation_GetModelFromNo_iPfff_1000c850(sp, ...) (KO_MapLocation_GetModelFromNo_iPfff_1000c850)(__VA_ARGS__)
#endif
uintptr_t KO_MapLocation_fn_1000c6e0(struct o_1000c6e0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if (((struct o_1000bb90_v17 *)g_104566e8)->f_18 == 0u)
    {
        eax = g_104566e8;
    }
    else
    {
        l_14.f_0 = (uintptr_t)(&l_8);
        l_18.f_0 = (uintptr_t)(&self->f_814);
        *out_edx = (uintptr_t)(&self->f_814);
        {
            pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            t1 = (XI_AT(-28) KO_MapLocation_GetModelLOD(0u, (struct o_1000c900_1 *)self, (uintptr_t)(&l_8), reg_ebp, (uint32_t)reg_ebx, reg_edi, reg_esi, reg_ebp, reg_esi, (uintptr_t)(&self->f_814), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t2;
            goto L_1000c7a0;
        }
        edx = t2;
        l_14.f_0 = (uintptr_t)(&l_8);
        l_18.f_0 = (uintptr_t)(&self->f_81c);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            t3 = (XI_AT(-28) KO_MapLocation_GetModelLOD(0u, (struct o_1000c900_1 *)self, (uintptr_t)(&l_8), reg_ebp, (uint32_t)reg_ebx, reg_edi, reg_esi, reg_ebp, reg_esi, (uintptr_t)(&self->f_81c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_edx);
        if (((uint8_t)t3) == 0u)
        {
            eax = t3;
            edx = t4;
            goto L_1000c7a0;
        }
        l_14.f_0 = (uintptr_t)(&self->f_82c);
        *out_edx = (uintptr_t)(&self->f_82c);
        t5 = ((uint32_t)KO_MapLocation_GetModelFromNo_iPfff_1000c850(-24, (uintptr_t)self, reg_ebx, reg_esi, reg_edi, (uintptr_t)(&self->f_82c), 0u, 0u, &reg_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, (uintptr_t)(&self->f_82c), 0u, 0u));
        t6 = (*out_edx);
        if (((uint8_t)t5) == 0u)
        {
            eax = t5;
            edx = t6;
            goto L_1000c7a0;
        }
        edx = t6;
        l_14.f_0 = 0u;
        l_18.f_0 = 1u;
        l_1c.f_0 = 0u;
        l_20.f_0 = arg2;
        l_24.f_0 = arg1;
        *out_edx = edx;
        t7 = (XI_AT(-40) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)self, 1u, 0u, arg1, arg2, 0, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (*out_edx);
        self->f_824 = (struct o_100030c0_v5 **)t7;
        if (t7 != 0)
        {
            eax = t7;
            goto L_1000c7b2;
        }
        eax = t7;
        edx = t8;
    L_1000c7a0:;
        *out_eax = eax;
        *out_edx = edx;
        CEnv_Nop();
        t9 = 0u;
        t10 = (*out_edx);
        t11 = (XI_AT(-20) KO_MapLocation_fn_1000c7c0((struct o_1000c7c0_0 *)self, t10, &pnx_callee_eax, &reg_ecx, out_edx));
        eax = t11;
    }
L_1000c7b2:;
    return eax;
}

#undef KO_MapLocation_GetModelFromNo_iPfff_1000c850
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000c6e0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a8) KO_MapLocation_fn_1000c6e0((struct o_1000c6e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
