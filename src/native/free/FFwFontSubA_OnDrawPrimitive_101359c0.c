/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101359c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFwFontSubA_OnDrawPrimitive_101359c0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "equip_slot_index_from_id_10131680.h"

uintptr_t FFwFontSubA_OnDrawPrimitive(struct o_101359c0_0 *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_101359c0_v40 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    if (((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88))) < 1)
    {
        eax = in_eax;
        edx = in_edx;
        edi = in_edi;
    }
    else
    {
        ebx = self->a_0[0].f_8;
        l_18.f_0 = in_edi;
        edx = in_edx;
        ebp = 1u;
    L_101359db:;
        l_1c.f_0 = ebp;
        *out_edx = (uint32_t)edx;
        t1 = equip_slot_index_from_id(ebp, out_edx);
        t2 = (uint32_t)(*out_edx);
        if (((int16_t)t1) < 0)
        {
            eax = t1;
        }
        else
        {
            edx = t2;
            edi = (uint32_t)((int16_t)t1);
            l_1c.f_0 = 1u;
            l_20.f_0 = 1u;
            l_24.f_0 = ebp;
            l_28.f_0 = (uintptr_t)(&l_8);
            *out_ebx = ebx;
            *out_edi = edi;
            *out_eax = (uintptr_t)(&l_8);
            *out_edx = (uint32_t)edx;
            t3 = (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ebx, 1u, (uintptr_t)(&l_8), ebp, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            t4 = (*out_edx);
            if ((self->a_78[(int32_t)((uint32_t)edi)].f_0_1 & 3u) == 0u)
            {
                eax = ((uint32_t)t3 & 0xffffff00u) | (self->a_78[(int32_t)((uint32_t)edi)].f_0_1 & 3u);
            }
            else
            {
                eax = ((uint32_t)t3 & 0xffffff00u) | (self->a_78[(int32_t)((uint32_t)edi)].f_0_1 & 3u);
                edx = t4;
                if (((uint8_t)eax) != 2u)
                {
                    if (((uint8_t)eax) == 1u)
                    {
                        t8 = self->a_78[(int32_t)((uint32_t)edi)].f_2_2;
                        l_1c.f_0 = t8;
                        t9 = (uintptr_t)g_10621808;
                        t10 = (uint32_t)(XI_AT(-32) CTkItemData_GetItemDataMenber(0u, t9, t8, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, reg_ebp, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        t11 = (*out_ecx);
                        if (t10 == 0u)
                        {
                            eax = t10;
                        }
                        else
                        {
                            ecx = t11;
                            edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x7a, 0xf2) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)));
                            l_1c.f_0 = 0u;
                            l_20.f_0 = 0x80808080u;
                            l_24.f_0 = 0u;
                            l_28.f_0 = 0x3f800000u;
                            t12 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                            l_2c.f_0 = t12;
                            t13 = l_8.f_0_4;
                            l_30.f_0 = t13;
                            t14 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)edi));
                            l_34.f_0 = t14;
                            *out_eax = t13;
                            {
                                pnx_callee_eax = (*out_eax);
                                *out_ecx = (uintptr_t)g_10621808;
                                t15 = ((XI_AT(-56) CTkItemData_IsLoaded(t14, t13, t12, 0x3f800000u, 0u, 0x80808080u, 0u, reg_ebp, (*out_ebx), (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                            }
                            eax = t15;
                        }
                    }
                }
                else
                {
                    if (self->f_b8 != 0u)
                    {
                        ecx = self->f_b8;
                        l_1c.f_0 = 0u;
                        l_20.f_0 = 0u;
                        l_24.f_0 = 0x80808080u;
                        t5 = (uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
                        l_28.f_0 = t5;
                        t6 = ((uint32_t)((int16_t)l_8.f_0_2)) + 1u;
                        l_2c.f_0 = t6;
                        *out_eax = t6;
                        {
                            pnx_callee_eax = (*out_eax);
                            t7 = (XI_AT(-48) YmMenuShape_Draw(0u, ecx, 0u, t6, t5, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), (*out_edi), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        eax = t7;
                    }
                }
            }
        }
        if (((int32_t)((uint32_t)ebp + 1u)) <= ((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88))))
        {
            edx = (uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88)));
            ebx = self->a_0[0].f_8;
            ebp = (uint32_t)ebp + 1u;
            loc_8 = 0u;
            loc_4 = 0u;
            goto L_101359db;
        }
        edx = (uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88)));
        edi = l_18.f_0;
    }
    *out_ebx = in_ebx;
    *out_edi = (uint32_t)edi;
    *out_edx = (uint32_t)edx;
    return eax;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) FFwFontSubA_OnDrawPrimitive((struct o_101359c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
