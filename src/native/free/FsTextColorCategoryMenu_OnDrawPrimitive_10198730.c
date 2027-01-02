/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198730 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextColorCategoryMenu_OnDrawPrimitive_10198730.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmDrawString_wrapper_101907e0.h"

uintptr_t FsTextColorCategoryMenu_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10076ff0_v2252 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10198769;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10198775;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1019877c;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10198783;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101987d4;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101987f1;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c;
            goto E_101987f3;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    t1 = ((struct o_10198730_1 *)self)->f_18;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    l_c = 0u;
    l_1c.f_0 = ((struct o_10198730_v41 *)t1)->a_0[0].f_0;
    l_20.f_0 = 0xbu;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = StringPageDestroyAll(((void *)(*out_ecx)), ((struct o_10198730_v41 *)t1)->a_0[0].f_0, (*out_edx), 0xbu, ((struct o_10198730_v41 *)t1)->a_0[0].f_0, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
        edx = t3;
    E_10198769:;
        l_1c.f_0 = in_ebx;
        l_20.f_0 = in_ebp;
        l_10.f_0 = 1u;
        ebx = in_ebx;
        ebp = 0u;
        esi = 0u;
        loc_c = 0u;
        loc_10 = 1u;
    L_10198775:;
    E_10198775:;
        if (((int32_t)((struct o_10198730_1 *)self)->f_28) <= ((int32_t)esi))
        {
            eax = ((struct o_10198730_1 *)self)->f_28;
        E_1019877c:;
            if (((int32_t)esi) < ((int32_t)((uint32_t)eax + 0xbu)))
            {
            E_10198783:;
                l_24.f_0 = 1u;
                l_28.f_0 = 1u;
                l_2c.f_0 = loc_10;
                l_30.f_0 = (uintptr_t)(&l_8);
                *out_ebx = ebx;
                *out_edi = self;
                *out_eax = (uintptr_t)(&l_8);
                t4 = (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_10198730_1 *)self)->f_8, 1u, (uintptr_t)(&l_8), loc_10, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
                l_24.f_0 = 0x80808080u;
                t5 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_10198730_1 *)self)->f_18) + ((int32_t)ebp) * XI_BY(1, 5)));
                l_28.f_0 = t5;
                l_2c.f_0 = 0xbu;
                *out_ecx = ((struct o_10198730_1 *)self)->f_18;
                *out_edx = t5;
                t6 = ((struct o_10198730_1 *)self)->f_18;
                t7 = l_6;
                t8 = l_8;
                t9 = ((struct o_10076ff0_v2252 *)StringPageDestroyAll((void *)(*out_ecx), t5, (*out_edx), 0xbu, t5, &pnx_callee_eax, out_ecx, out_edx));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                l_28.f_0 = (uintptr_t)t9;
                l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)t7));
                t12 = ((uint32_t)((int16_t)t8)) + 0x1eu;
                l_30.f_0 = t12;
                *out_edx = t11;
                {
                    l_20.f_0 = in_ebp;
                    l_1c.f_0 = in_ebx;
                    l_18.f_0 = in_edi;
                    l_14.f_0 = in_esi;
                    l_10.f_0 = l_10.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-52) YmDrawString_wrapper(t12, (uint32_t)((int16_t)t7), t9, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t13 = (*out_edx);
                t14 = (uint32_t)l_10.f_0 + 1u;
                l_10.f_0 = t14;
                edx = t13;
                ebx = (uint32_t)((int16_t)t7);
                esi = l_c;
                loc_10 = t14;
            }
        }
    E_101987d4:;
        l_c = (uint32_t)(esi + 1u);
        t15 = *(uint32_t *)&((struct o_10198730_v41 *)((struct o_10198730_1 *)self)->f_18)->a_10[(int32_t)ebp];
        l_24.f_0 = t15;
        l_28.f_0 = 0xbu;
        *out_eax = ((struct o_10198730_1 *)self)->f_18;
        *out_edx = edx;
        t16 = ((struct o_10198730_1 *)self)->f_18;
        t17 = StringPageDestroyAll(((void *)(*out_ecx)), t15, (*out_edx), 0xbu, t15, &pnx_callee_eax, out_ecx, out_edx);
        t18 = (*out_edx);
        if (t17 != 0)
        {
            edx = t18;
            ebp = ebp + 0x10u;
            esi = esi + 1u;
            loc_c = l_c;
            loc_10 = l_10.f_0;
            goto L_10198775;
        }
        eax = t17;
        edx = t18;
    E_101987f1:;
        ebx = l_1c.f_0;
        ebp = l_20.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
E_101987f3:;
    *out_ebx = ebx;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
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
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorCategoryMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) FsTextColorCategoryMenu_OnDrawPrimitive(((a0) == 0x10198769u ? 1u : (a0) == 0x10198775u ? 2u : (a0) == 0x1019877cu ? 3u : (a0) == 0x10198783u ? 4u : (a0) == 0x101987d4u ? 5u : (a0) == 0x101987f1u ? 6u : (a0) == 0x101987f3u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
