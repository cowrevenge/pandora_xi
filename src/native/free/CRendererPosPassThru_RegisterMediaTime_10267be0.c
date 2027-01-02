/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267be0 */
#define XI_TYPED
#include "CRendererPosPassThru_RegisterMediaTime_10267be0.h"

uintptr_t CRendererPosPassThru_RegisterMediaTime(uint32_t pnx_entry, uintptr_t self, struct o_10028cd0_v255 **arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    uint32_t l_20;
    struct o_1006bba0_0 l_1c;
    struct o_1006bba0_0 l_14;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_10028cd0_v255 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            self = (uint32_t)l_30.f_0 - 0x1cu;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10267c2e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10267c4a;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327ed8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_30.f_0 = self + 0x1cu;
    l_20 = (uint32_t)(self + 0x1cu);
    XI_CALL_AT(-44, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x1cu));
    l_30.f_0 = (uintptr_t)(&l_14);
    l_34.f_0 = (uintptr_t)(&l_1c);
    l_38.f_0 = (uintptr_t)arg1;
    l_4.f_0 = 0u;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(&l_1c);
    t2 = *arg1;
    t3 = XI_CALL_AT(-44, (uintptr_t)t2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)(&l_1c), (uintptr_t)(&l_14));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_30.f_0 = self + 0x1cu;
    if (((int32_t)t3) >= 0)
    {
        goto L_10267c4a;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = t3;
E_10267c2e:;
    XI_CALL_AT(-44, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x1cu));
    t6 = l_c.f_0;
    in_fs_base->f_0 = t6;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ebx;
L_10267c4a:;
E_10267c4a:;
    t7 = l_1c.f_0;
    t8 = ((struct o_100013c0_t3 *)&l_1c.p_4)->f_0;
    t9 = l_14.f_0;
    ((struct o_10267be0_1 *)self)->f_38 = t7;
    t10 = ((struct o_100013c0_t3 *)&l_14.p_4)->f_0;
    ((struct o_10267be0_1 *)self)->f_3c = t8;
    ((struct o_10267be0_1 *)self)->f_40 = t9;
    ((struct o_10267be0_1 *)self)->f_44 = t10;
    ((struct o_10267be0_1 *)self)->f_48 = 0u;
    XI_CALL_AT(-44, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x1cu));
    t11 = l_c.f_0;
    in_fs_base->f_0 = t11;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}

#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererPosPassThru_RegisterMediaTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CRendererPosPassThru_RegisterMediaTime(((a0) == 0x10267c2eu ? 1u : (a0) == 0x10267c4au ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10028cd0_v255 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
