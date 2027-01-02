/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267cd0 */
#define XI_TYPED
#include "CRendererPosPassThru_GetMediaTime_10267cd0.h"

uintptr_t CRendererPosPassThru_GetMediaTime(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_1002a3b0_v535 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_1002a3b0_v535 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            self = machine_ebx - 0x1cu;
            *out_ebx = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10267d08;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10267d27;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10267d4c;
        case 4:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10267d50;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            self = machine_ebx - 0x1cu;
            goto E_10267d68;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327ef8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = self;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = self + 0x1cu;
    l_10.f_0 = self + 0x1cu;
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x1cu));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (((struct o_10267cd0_1 *)self)->f_48 != 1u)
    {
        goto L_10267d27;
    }
    eax = ((struct o_10267cd0_1 *)self)->f_48;
    ecx = t2;
    edx = t3;
E_10267d08:;
    l_1c.f_0 = self + 0x1cu;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x1cu));
    t4 = (uint32_t)(*out_edx);
    t5 = l_c.f_0;
    in_fs_base->f_0 = t5;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return 0x80004005u;
L_10267d27:;
E_10267d27:;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&g_1033f148);
    t6 = ((struct o_10267cd0_1 *)self)->f_3c;
    l_24.f_0 = t6;
    t7 = ((struct o_10267cd0_1 *)self)->f_38;
    l_28.f_0 = t7;
    l_2c.f_0 = 0u;
    l_30.f_0 = arg1;
    l_34.f_0 = self;
    *out_eax = (uintptr_t)((struct o_10267cd0_1 *)self)->f_0;
    *out_edx = t7;
    t8 = ((struct o_10267cd0_1 *)self)->f_0;
    t9 = XI_CALL_AT(-28, (uintptr_t)t8->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 6u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)(&g_1033f148));
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (arg2 == 0u)
    {
        eax = arg2;
        ecx = t10;
        edx = t11;
        edi = t9;
    }
    else
    {
        ecx = t10;
        edx = t11;
        edi = t9;
    E_10267d4c:;
        if (((int32_t)edi) < 0)
        {
            eax = arg2;
        }
        else
        {
        E_10267d50:;
            l_20.f_0 = (uintptr_t)(&g_1033f148);
            t12 = ((struct o_10267cd0_1 *)self)->f_44;
            l_24.f_0 = t12;
            t13 = ((struct o_10267cd0_1 *)self)->f_40;
            l_28.f_0 = t13;
            l_2c.f_0 = 0u;
            l_30.f_0 = arg2;
            l_34.f_0 = self;
            *out_eax = arg2;
            *out_edx = (uintptr_t)((struct o_10267cd0_1 *)self)->f_0;
            t14 = ((struct o_10267cd0_1 *)self)->f_0;
            t15 = XI_CALL_AT(-28, (uintptr_t)t14->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 6u, (uintptr_t)self, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)t12, (uintptr_t)(&g_1033f148));
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
            edi = t15;
        }
    }
E_10267d68:;
    l_20.f_0 = self + 0x1cu;
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x1cu));
    t18 = (*out_edx);
    t19 = l_c.f_0;
    t20 = l_14.f_0;
    t21 = l_18.f_0;
    t22 = l_1c.f_0;
    in_fs_base->f_0 = t19;
    *out_ebx = t20;
    *out_esi = t21;
    *out_edi = t22;
    *out_edx = t18;
    return edi;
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
#define CRendererPosPassThru_GetMediaTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) CRendererPosPassThru_GetMediaTime(((a0) == 0x10267d08u ? 1u : (a0) == 0x10267d27u ? 2u : (a0) == 0x10267d4cu ? 3u : (a0) == 0x10267d50u ? 4u : (a0) == 0x10267d68u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
