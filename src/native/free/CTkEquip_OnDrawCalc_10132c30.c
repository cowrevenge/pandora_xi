/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132c30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkEquip_OnDrawCalc_10132c30.h"
#include "CTkEquip_CTkEquip_is_item_menu_open_10131b40.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "gcEquipLookNext_100e52c0.h"
#include "gcEquipLookStart_100e5290.h"

uintptr_t CTkEquip_OnDrawCalc(struct o_10132c30_0 *self, uint32_t arg1, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10024a70_8 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10));
        edx = in_edx;
        edi = in_edi;
    }
    else
    {
        if (g_104dfd98 == 0)
        {
            eax = g_104dfd98;
            edx = in_edx;
            edi = in_edi;
        }
        else
        {
            eax = g_104dfd98;
            if (((uint8_t)arg1) == 0u)
            {
                edx = in_edx;
                goto L_10132c63;
            }
            *out_edx = in_edx;
            t1 = (XI_AT(-16) CTkEquip_CTkEquip_is_item_menu_open((struct o_10074e60_v26 *)self, (*out_edx), &pnx_callee_eax));
            t2 = (*out_edx);
            if (((uint8_t)t1) == 0u)
            {
                eax = t1;
                edx = t2;
                edi = in_edi;
                goto L_10132da7;
            }
            edx = t2;
        L_10132c63:;
            l_10.f_0 = in_edi;
            *(uint32_t *)((unsigned char *)self + XI_BY(0x22, 0x42)) = 0u;
            *(uint32_t *)((unsigned char *)self + XI_BY(0x26, 0x4a)) = 0u;
            *(uint32_t *)((unsigned char *)self + XI_BY(0x2a, 0x52)) = 0u;
            *(uint32_t *)((unsigned char *)self + XI_BY(0x2e, 0x5a)) = 0u;
            edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x34, 0x68)));
            eax = 0u;
            ecx = 0x10u;
            while (ecx)
            {
                ((struct o_10132c30_v18 *)edi)->a_0[0].f_0 = eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            *out_ecx = ecx;
            *out_edx = edx;
            t3 = gcEquipLookStart((*out_edx), &pnx_callee_eax);
            t4 = (uint32_t)(*out_ecx);
            t5 = (*out_edx);
            eax = (uintptr_t)t3;
            ecx = t4;
            edx = t5;
            edi = 0u;
        L_10132c85:;
            if (((struct o_101303e0_v16 *)eax) == 0)
            {
                goto L_10132ca8;
            }
            t6 = ((struct o_101303e0_v16 *)eax)->f_4;
            *(uint8_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)(((struct o_101303e0_v16 *)eax)->f_0))) = (uint8_t)((uint8_t)t6);
            t7 = ((struct o_101303e0_v16 *)eax)->f_5;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68) + ((int32_t)(((struct o_101303e0_v16 *)eax)->f_0)) * XI_BY(4, 8)) = t7;
            *out_ecx = (ecx & 0xffffff00u) | t6;
            *out_edx = t7;
            t8 = ((struct o_101303e0_v16 *)eax)->f_0;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t9 = (gcEquipLookNext(&pnx_callee_eax), pnx_callee_eax);
            }
            t10 = (uint32_t)(*out_ecx);
            t11 = (*out_edx);
            if (((int32_t)(((uint32_t)edi) + 1u)) < 16)
            {
                eax = t9;
                ecx = t10;
                edx = t11;
                edi = ((uint32_t)edi) + 1u;
                goto L_10132c85;
            }
            eax = t9;
            ecx = t10;
            edx = t11;
        L_10132ca8:;
            t12 = g_10485668.f_0_2;
            t13 = l_10.f_0;
            *(uint16_t *)((unsigned char *)self + XI_BY(0xa6, 0x14a)) = (uint16_t)((uint16_t)t12);
            t14 = g_1048566a;
            *(uint16_t *)((unsigned char *)self + XI_BY(0xc6, 0x18a)) = (uint16_t)((uint16_t)t14);
            t15 = g_1048566c;
            *(uint16_t *)((unsigned char *)self + XI_BY(0xe6, 0x1ca)) = (uint16_t)((uint16_t)t15);
            t16 = g_1048566e;
            *(uint16_t *)((unsigned char *)self + XI_BY(0x106, 0x20a)) = (uint16_t)((uint16_t)t16);
            t17 = g_10485670;
            *(uint16_t *)((unsigned char *)self + XI_BY(0x126, 0x24a)) = (uint16_t)((uint16_t)t17);
            t18 = g_10485672;
            *(uint16_t *)((unsigned char *)self + XI_BY(0x146, 0x28a)) = (uint16_t)((uint16_t)t18);
            t19 = g_10485674;
            *(uint16_t *)((unsigned char *)self + XI_BY(0x166, 0x2ca)) = (uint16_t)((uint16_t)t19);
            t20 = g_10485676;
            *(uint16_t *)((unsigned char *)self + XI_BY(0x186, 0x30a)) = (uint16_t)((uint16_t)t20);
            t21 = g_10485664;
            *(uint16_t *)((unsigned char *)self + XI_BY(0x1a6, 0x34a)) = (uint16_t)((uint16_t)t21);
            *(uint16_t *)((unsigned char *)self + XI_BY(0x1c6, 0x38a)) = (uint16_t)g_10485666;
            if (((uint8_t)arg1) == 0u)
            {
                eax = ((((((uint32_t)eax | t15) | t18) & 0xffff0000u) | t21) & 0xffffff00u) | ((uint8_t)arg1);
                edx = ((((uint32_t)edx | t14) | t17) & 0xffff0000u) | t20;
                edi = t13;
            }
            else
            {
                eax = ((((((uint32_t)eax | t15) | t18) & 0xffff0000u) | t21) & 0xffffff00u) | ((uint8_t)arg1);
                edi = t13;
                l_10.f_0 = 0u;
                *out_edx = *(uintptr_t *)((unsigned char *)self);
                t22 = *(uintptr_t *)((unsigned char *)self);
                XI_CALL_AT(-12, (uintptr_t)((struct o_10132c30_v81 *)t22)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
                t23 = (*out_edx);
                if (((struct o_10130a80_v322 *)g_10663740)->f_8 == 0)
                {
                    eax = g_10663740;
                    edx = t23;
                }
                else
                {
                    eax = g_10663740;
                    edx = t23;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = eax;
                        t24 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
                    }
                    t25 = (*out_edx);
                    if (((uint8_t)t24) == 0u)
                    {
                        eax = t24;
                        edx = t25;
                    }
                    else
                    {
                        edx = t25;
                        l_8.f_0 = 0u;
                        l_4.f_0 = 0u;
                        if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                        {
                            eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                            t26 = ((struct o_100016c0_v725 *)eax)->f_4;
                            l_8.f_0 = t26;
                            t27 = ((struct o_100016c0_v725 *)eax)->f_8;
                            l_4.f_0 = t27;
                            edx = t27;
                        }
                        l_10.f_0 = (uintptr_t)(&l_8);
                        *out_edx = edx;
                        t28 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_10130a80_v322 *)g_10663740)->f_8, (struct o_10056160_v50 *)(&l_8));
                        t29 = (*out_edx);
                        if (((uint8_t)t28) == 0u)
                        {
                            eax = t28;
                            edx = t29;
                        }
                        else
                        {
                            eax = t28;
                            l_10.f_0 = 0u;
                            l_14.f_0 = 8u;
                            *out_eax = eax;
                            *out_edx = *(uintptr_t *)((unsigned char *)self);
                            t30 = *(uintptr_t *)((unsigned char *)self);
                            t31 = XI_CALL_AT(-12, (uintptr_t)((struct o_10132c30_v81 *)t30)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                            t32 = (*out_edx);
                            eax = t31;
                            edx = t32;
                        }
                    }
                }
            }
        }
    }
L_10132da7:;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkEquip_OnDrawCalc((struct o_10132c30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
