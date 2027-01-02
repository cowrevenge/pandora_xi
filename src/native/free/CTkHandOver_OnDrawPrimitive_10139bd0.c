/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139bd0 */
#define XI_TYPED
#include "CTkHandOver_OnDrawPrimitive_10139bd0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"

uintptr_t CTkHandOver_OnDrawPrimitive(uintptr_t self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_101359c0_v40 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_edi;
    t1 = ((struct o_10139bd0_0 *)self)->a_0[0].f_8_4;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        ecx = t1;
        l_14.f_0 = in_ebp;
        l_18.f_0 = in_esi;
        l_1c.f_0 = 1u;
        l_20.f_0 = 1u;
        l_24.f_0 = 0xbu;
        l_28.f_0 = (uintptr_t)(&l_8);
        *out_ebx = self;
        *out_edi = 0u;
        (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ecx, 1u, (uintptr_t)(&l_8), 0xbu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        l_1c.f_0 = 1u;
        t2 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 1u;
        l_20.f_0 = t2;
        t3 = l_4.f_0_4 + 8u;
        l_24.f_0 = t3;
        t4 = ((struct o_10139bd0_0 *)self)->a_0[0].f_3c_4;
        l_28.f_0 = t4;
        *out_ebx = self;
        *out_eax = t4;
        *out_edx = t3;
        t5 = (XI_AT(-44) CTkMoney_DrawMoneyStringRA(1u, t4, t3, t2, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        ebp = 0u;
        esi = self + 0x18u;
    L_10139c2f:;
        if (((struct o_10139bd0_v30 *)esi)->f_0_2 == 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10139bd0_v30 *)esi)->f_0_2;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10139bd0_v30 *)esi)->f_0_2;
            l_1c.f_0 = (uint32_t)((uint16_t)((uint32_t)eax));
            *out_eax = (uint16_t)((uint32_t)eax);
            *out_edx = edx;
            t7 = (XI_AT(-32) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, (uint16_t)((uint32_t)eax), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t8 = (*out_edx);
            if (t7 == 0)
            {
                eax = t7;
                edx = t8;
            }
            else
            {
                eax = t7;
                edi = t7;
                l_1c.f_0 = 1u;
                l_20.f_0 = 1u;
                l_24.f_0 = (uint32_t)(ebp + 1u);
                l_28.f_0 = (uintptr_t)(&l_8);
                *out_ebx = self;
                *out_edi = edi;
                (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_10139bd0_0 *)self)->a_0[0].f_8_4, 1u, (uintptr_t)(&l_8), ebp + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
                if (((struct o_10139bd0_v56 *)edi)->f_14c0 == 0)
                {
                    eax = ((struct o_10139bd0_v56 *)edi)->f_14c0;
                    goto L_10139c87;
                }
                eax = ((struct o_10139bd0_v56 *)edi)->f_14c0;
                if ((*((uint16_t *)eax)) <= 1u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)eax)) > 1u);
                    goto L_10139c87;
                }
                l_1c.f_0 = 0u;
                l_20.f_0 = 0x80808080u;
                t9 = ((struct o_10139bd0_v30 *)esi)->f_3_1;
                l_24.f_0 = t9;
                eax = t9;
                loc_24 = t9;
            L_10139c90:;
                l_28.f_0 = 0x3f800000u;
                t10 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                l_2c.f_0 = t10;
                t11 = l_8.f_0_4;
                l_30.f_0 = t11;
                t12 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10139bd0_v30 *)esi)->f_0_2;
                l_34.f_0 = t12;
                *out_eax = t12;
                *out_edx = t11;
                {
                    pnx_callee_eax = (*out_eax);
                    reg_ecx = (uintptr_t)g_10621808;
                    t13 = ((XI_AT(-56) CTkItemData_IsLoaded(t12, t11, t10, 0x3f800000u, loc_24, 0x80808080u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                }
                t14 = (*out_edx);
                eax = t13;
                edx = t14;
            }
        }
        if (((int32_t)(ebp + 1u)) < 8)
        {
            ebp = ebp + 1u;
            esi = (uintptr_t)(&((struct o_10139bd0_v30 *)esi)->p_4);
            goto L_10139c2d;
        }
        ebp = l_14.f_0;
        esi = l_18.f_0;
    }
    *out_ebx = in_ebx;
    *out_esi = (uint32_t)esi;
    *out_edi = in_edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10139c2d:;
    goto L_10139c2f;
L_10139c87:;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x80808080u;
    l_24.f_0 = 0u;
    loc_24 = 0u;
    goto L_10139c90;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkHandOver_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
