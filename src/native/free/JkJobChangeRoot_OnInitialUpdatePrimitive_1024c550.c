/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c550 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "JkJobChangeRoot_OnInitialUpdatePrimitive_1024c550.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "gcZoneNameGet_100fc4e0.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t JkJobChangeRoot_OnInitialUpdatePrimitive(struct o_1024c550_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10071270_v407 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10071270_v407 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t **t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1024c550_v93 *t19;
    struct x_XiDateTime *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10146c60_v17 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10071270_v407 *t4;
    uintptr_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (struct o_100013c0_t3 *)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    t1 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x74, 0xe8));
    self->a_0[0].f_14_4 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
    self->a_0[0].f_1c_4 = 1u;
    self->a_0[0].f_20_4 = 0u;
    if (t1 != 0)
    {
        eax = t1;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        l_10.f_0 = 1u;
        *out_eax = eax;
        t2 = ((struct x_XiDateTime *)Scene_GetTableValue(1u, in_edx, out_edx));
        t3 = (uint32_t)(*out_edx);
        l_10.f_0 = (uintptr_t)t2;
        l_14.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = t3;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((struct o_10071270_v407 *)(XI_AT(-24) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&l_4), (uintptr_t)t2, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)reg_ebp, (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t5 = (*out_edx);
        t6 = t4->f_0;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x74, 0xe8)) = (uintptr_t)t6;
        *out_edx = t5;
        t7 = t6->f_0;
        t8 = (YmResource_AddRef(t7, (uintptr_t)t6, t7, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    l_10.f_0 = 6u;
    *out_eax = eax;
    t11 = (get_font_by_index(6u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    self->a_0[0].f_24_4 = 0x10u;
    self->a_0[0].f_28_4 = 0u;
    self->a_0[0].f_2c_4 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = 0u;
    eax = (uintptr_t)t11;
    ecx = 0u;
L_1024c5b7:;
    if ((*((uint32_t **)eax))[(int32_t)((uint32_t)ecx)] == 0u)
    {
        edx = (*((uint32_t **)eax))[(int32_t)((uint32_t)ecx)];
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)) = 0u;
        self->a_0[0].f_24_4 = ecx;
        ecx = 0x10u;
    }
    else
    {
        edx = (*((uint32_t **)eax))[(int32_t)((uint32_t)ecx)];
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)) = edx;
    }
    if (((int32_t)((uint32_t)ecx + 1u)) < 16)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_1024c5b7;
    }
    l_10.f_0 = in_edi;
    l_14.f_0 = 0u;
    l_18.f_0 = 1u;
    t12 = self->a_0[0].f_8_4;
    ((struct o_1024c550_v64 *)t12)->f_69 = (uint8_t)0u;
    l_1c.f_0 = (uintptr_t)(&g_10388cc8);
    *(uint8_t *)((unsigned char *)(self->a_0[0].f_8_4) + XI_BY(0x62, 0xc2)) = (uint8_t)0u;
    *out_eax = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388cc8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_ecx);
    t15 = g_106643a8;
    ((struct o_10076ab0_v1965 *)t15)->f_40 = (uint8_t)1u;
    *out_ecx = t14;
    *out_edx = t15;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (gcZoneNameGet(&pnx_callee_eax), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (gcMyroomDancerGet(&pnx_callee_eax), ((struct o_1024c550_v93 *)pnx_callee_eax));
    }
    t20 = (*out_edx);
    if (t19 == 0)
    {
        edx = t20;
    }
    else
    {
        eax = (uintptr_t)t19;
        edx = t20;
        edi = t16;
        if (edi != 0)
        {
            l_14.f_0 = in_ebp;
            t21 = g_106643a8;
            t22 = ((struct o_1024c550_v93 *)eax)->f_3c;
            ((struct o_10076ab0_v1965 *)t21)->f_44 = (uint16_t)((struct o_1024c550_v93 *)eax)->f_38;
            ((struct o_10076ab0_v1965 *)t21)->f_48 = edi;
            ((struct o_10076ab0_v1965 *)t21)->f_46 = (uint16_t)((uint16_t)t22);
            ((struct o_10076ab0_v1965 *)t21)->f_42 = (uint8_t)0u;
            ((struct o_10076ab0_v1965 *)t21)->f_41 = (uint8_t)0u;
        }
        t23 = ((struct o_1024c550_v93 *)eax)->f_4;
        ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_4 = t23;
        t24 = ((struct o_1024c550_v93 *)eax)->f_7;
        t25 = g_105783ec;
        ((struct o_1066913c *)&g_10668c78.a_0[0].p_4c4)->f_0_4 = t24;
        if (t25 == 0)
        {
            edx = t24;
        }
        else
        {
            eax = (uintptr_t)t25;
            ecx = t23;
            edx = t24;
            ((struct o_10146c60_v17 *)eax)->f_18 = (uint8_t)1u;
            ((struct o_10146c60_v17 *)eax)->f_15 = (uint8_t)((uint8_t)ecx);
            ((struct o_10146c60_v17 *)eax)->f_16 = (uint8_t)((uint8_t)edx);
        }
    }
    t26 = g_10578478;
    t27 = l_10.f_0;
    ((struct o_100b0a00_v133 *)t26)->f_65 = (uint8_t)1u;
    ((struct o_100b0a00_v133 *)t26)->f_68 = 0x80808080u;
    if (self->a_0[0].f_1c_4 == 0)
    {
        eax = t26;
        edi = t27;
    }
    else
    {
        eax = t26;
        edi = t27;
        if (g_105783ec != 0)
        {
            l_10.f_0 = 0u;
            l_14.f_0 = 1u;
            l_18.f_0 = (uintptr_t)(&g_103718d8);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103718d8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t28 = (*out_edx);
            l_10.f_0 = 1u;
            *out_eax = g_105783ec->f_0;
            *out_edx = t28;
            t29 = g_105783ec->f_0;
            t30 = XI_CALL_AT(-12, (uintptr_t)((struct o_10146c60_v20 *)t29)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)g_105783ec, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) JkJobChangeRoot_OnInitialUpdatePrimitive((struct o_1024c550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
