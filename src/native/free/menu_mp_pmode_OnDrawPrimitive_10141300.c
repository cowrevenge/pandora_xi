/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141300 */
#define XI_TYPED
#include "menu_mp_pmode_OnDrawPrimitive_10141300.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uintptr_t menu_mp_pmode_OnDrawPrimitive(struct o_10141300_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint16_t l_c;
    struct o_101359c0_v40 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = in_edx;
        ebp = in_ebp;
        edi = in_edi;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = self->f_8;
        t1 = ((struct o_1013ff90_v14 *)eax)->f_4c;
        l_8.f_0_2 = (uint16_t)0u;
        l_c = (uint16_t)((uint16_t)t1);
        t2 = self->f_14;
        ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        if (((uint8_t)t2) == 0u)
        {
            eax = ((((uint32_t)eax & 0xffff0000u) | t1) & 0xffffff00u) | t2;
            edx = in_edx;
            ebp = in_ebp;
            edi = in_edi;
            loc_10 = in_ebx;
            loc_14 = in_esi;
        }
        else
        {
            eax = ((((uint32_t)eax & 0xffff0000u) | t1) & 0xffffff00u) | t2;
            l_18.f_0 = in_ebp;
            l_1c.f_0 = in_edi;
            edx = in_edx;
            ebp = (uintptr_t)(&self->a_1c[0]);
            edi = 1u;
            loc_10 = in_ebx;
            loc_14 = in_esi;
            loc_18 = in_ebp;
            loc_1c = in_edi;
        L_10141346:;
            l_20.f_0 = 1u;
            l_24.f_0 = 1u;
            l_28.f_0 = edi;
            l_2c.f_0 = (uintptr_t)(&l_8);
            *out_ebx = 0u;
            *out_edi = edi;
            *out_edx = edx;
            (XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), edi, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            t3 = (*out_edx);
            if ((*((uint32_t *)ebp)) == 0u)
            {
                edx = t3;
            }
            else
            {
                ecx = *((uint32_t *)ebp);
                if ((uint32_t)((int16_t)l_c) != edi)
                {
                    l_20.f_0 = 0u;
                    l_24.f_0 = 0u;
                    l_28.f_0 = 0x80808080u;
                    t10 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
                    l_2c.f_0 = t10;
                    t11 = (uint32_t)((int16_t)l_8.f_0_2);
                    l_30.f_0 = t11;
                    *out_edx = t11;
                    {
                        pnx_callee_eax = reg_eax;
                        (XI_AT(-52) YmMenuShape_Draw(0u, ecx, 0u, t11, t10, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t12 = (*out_edx);
                    edx = t12;
                }
                else
                {
                    edx = (uint32_t)((int16_t)l_c);
                    if (((int16_t)((struct o_1013ff90_v14 *)self->f_8)->f_5e) <= 0)
                    {
                        l_20.f_0 = 0u;
                        l_24.f_0 = 0u;
                        l_28.f_0 = 0u;
                        l_2c.f_0 = 0x80805020u;
                        l_30.f_0 = 0x3f800000u;
                        l_34.f_0 = 0x3f800000u;
                        t7 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
                        l_38.f_0 = t7;
                        t8 = (uint32_t)((int16_t)l_8.f_0_2);
                        l_3c.f_0 = t8;
                        *out_edx = t8;
                        {
                            pnx_callee_eax = reg_eax;
                            (XI_AT(-64) YmMenuShape_ExtraDraw(0u, ecx, 0x3f800000u, 0x80805020u, 0u, 0u, t8, t7, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t9 = (*out_edx);
                        edx = t9;
                    }
                    else
                    {
                        eax = self->f_8;
                        edx = (((uint32_t)edx) & 0xffff0000u) | ((struct o_1013ff90_v14 *)self->f_8)->f_5e;
                        l_20.f_0 = edx;
                        l_24.f_0 = 0x1eu;
                        t4 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                        l_28.f_0 = t4;
                        t5 = l_8.f_0_4;
                        l_2c.f_0 = t5;
                        l_30.f_0 = ecx;
                        *out_edx = t5;
                        {
                            pnx_callee_eax = reg_eax;
                            reg_ecx = eax;
                            ((XI_AT(-52) CTkMenuCtrlData_Blur4Draw(ecx, t5, t4, 0x1eu, edx, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                        }
                        t6 = (*out_edx);
                        edx = t6;
                    }
                }
            }
            if (((int32_t)edi) < ((int32_t)self->f_14))
            {
                eax = edi;
                ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
                edi = (uint32_t)edi + 1u;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                goto L_10141346;
            }
            eax = edi;
            ebp = l_18.f_0;
            edi = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    }
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = (uint32_t)edi;
    *out_ebp = (uint32_t)ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_mp_pmode_OnDrawPrimitive((struct o_10141300_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
