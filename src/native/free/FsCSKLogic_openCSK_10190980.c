/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190980 */
#define XI_TYPED
#include "FsCSKLogic_openCSK_10190980.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

void FsCSKLogic_openCSK(struct o_10190980_0 *self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_20;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10131b70_v120 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&g_103798cc);
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    self->f_2c = 0u;
    *out_edx = in_edx;
    t1 = (uintptr_t)(XI_AT(-28) CTkMenuMng_GetMenuCtrlData((uintptr_t *)(&g_10621838), (uintptr_t)(&g_103798cc), (*out_eax), reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        edi = t1;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
        edi = t1;
        l_18.f_0 = (uintptr_t)(&g_103798b8);
        *out_eax = eax;
        *out_edx = edx;
        t3 = (uintptr_t)(XI_AT(-28) CTkMenuMng_GetMenuCtrlData((uintptr_t *)(&g_10621838), (uintptr_t)(&g_103798b8), (*out_eax), reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = t3;
            edx = t4;
            goto L_101909df;
        }
        eax = t3;
        edx = t4;
        l_18.f_0 = (uintptr_t)(&l_8);
        (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)eax, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        eax = ((uint32_t)((int16_t)l_2)) + 2u;
    L_10190a06:;
        t7 = (uint32_t)((int16_t)l_8);
        self->f_28 = t7;
        self->f_2c = eax;
        edx = t7;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
L_10190a11:;
    if (self->f_2c == 0)
    {
        if (((struct o_1012bd10_v218 *)g_1062193c)->f_8 == 0)
        {
            goto L_10190a58;
        }
        ecx = (uintptr_t)((struct o_1012bd10_v218 *)g_1062193c)->f_8;
        l_18.f_0 = (uintptr_t)(&l_8);
        *out_edx = (uintptr_t)(&l_8);
        (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10190980_v50 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        t8 = (*out_edx);
        t9 = (uint32_t)((int16_t)l_8);
        t10 = l_6;
        self->f_28 = t9;
        t11 = ((uint32_t)((int16_t)l_2)) - 0x20u;
        t12 = l_2;
        self->f_2c = t11;
        if (((int32_t)(((uint32_t)((int16_t)t12)) - 0x20u)) <= ((int16_t)t10))
        {
            edx = t8;
        }
        else
        {
            ecx = (uint32_t)((int16_t)t10);
            edx = t8;
            self->f_2c = ecx;
        }
        eax = (uint32_t)self->f_2c - 0x5au;
    L_10190a78:;
        self->f_2c = eax;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    L_10190a7b:;
        if (self->f_2c == 0)
        {
            l_18.f_0 = 1u;
            l_1c.f_0 = 0u;
            l_20.f_0 = (uintptr_t)(&self->f_28);
            self->f_28 = 0x20u;
            self->f_2c = 0xc8u;
            *out_edx = edx;
            CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&self->f_28), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
            t15 = (*out_edx);
            edx = t15;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    }
    if (self->f_20 != 0)
    {
        eax = self->f_20;
        goto L_10190ac7;
    }
    eax = self->f_20;
    if (self->f_14 != 0xau)
    {
        l_18.f_0 = 0u;
        l_1c.f_0 = 1u;
        l_20.f_0 = (uintptr_t)(&g_103798a4);
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t16 = (XI_AT(-36) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103798a4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&g_10379894);
    loc_20 = (uintptr_t)(&g_10379894);
L_10190af3:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-36) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), loc_20, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_10190afd:;
    if (arg1 != 0)
    {
        goto L_10190b11;
    }
    self->f_8 = 0u;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return;
L_101909df:;
    l_18.f_0 = (uintptr_t)(&g_1036f868);
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((struct o_10131b70_v120 *)(XI_AT(-28) CTkMenuMng_GetMenuCtrlData((uintptr_t *)(&g_10621838), (uintptr_t)(&g_1036f868), (*out_eax), reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        edx = t6;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_10190a11;
    }
    eax = (uintptr_t)t5;
    edx = t6;
    l_18.f_0 = (uintptr_t)(&l_8);
    (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10131b70_v120 *)eax), (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    eax = ((uint32_t)((int16_t)l_6)) - 0x5au;
    goto L_10190a06;
L_10190a58:;
    if (((struct o_10131b70_v120 *)edi) == 0)
    {
        goto L_10190a7b;
    }
    l_18.f_0 = (uintptr_t)(&l_8);
    (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10131b70_v120 *)edi), (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t13 = (uint32_t)((int16_t)l_8);
    t14 = l_6;
    self->f_28 = t13;
    eax = ((uint32_t)((int16_t)t14)) - 0x7au;
    edx = t13;
    goto L_10190a78;
L_10190ac7:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    if (eax != 1u)
    {
        goto L_10190aee;
    }
    l_20.f_0 = (uintptr_t)(&g_10379894);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (XI_AT(-36) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10379894), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_edx);
    if (self->f_14 == 0xau)
    {
        goto L_10190afd;
    }
    eax = t18;
    edx = t19;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&g_103798a4);
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_20 = (uintptr_t)(&g_103798a4);
    goto L_10190af3;
L_10190aee:;
    l_20.f_0 = (uintptr_t)(&g_10379880);
    loc_20 = (uintptr_t)(&g_10379880);
    goto L_10190af3;
L_10190b11:;
    if (arg1 == 2u)
    {
        goto L_10190b33;
    }
    if (arg1 == 3u)
    {
        goto L_10190b33;
    }
    if (arg1 != 1u)
    {
        goto L_10190b3e;
    }
    self->f_8 = 3u;
    self->f_1c = (uint8_t)((uint8_t)arg1);
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return;
L_10190b33:;
    self->f_8 = 2u;
    self->f_1c = (uint8_t)1u;
L_10190b3e:;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_openCSK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) FsCSKLogic_openCSK((struct o_10190980_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
