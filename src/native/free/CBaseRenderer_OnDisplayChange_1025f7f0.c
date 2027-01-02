/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f7f0 */
#define XI_TYPED
#include "CBaseRenderer_OnDisplayChange_1025f7f0.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"

uint32_t CBaseRenderer_OnDisplayChange(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    uint32_t l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10025260_v42 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_1002c990_v205 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1025f7f0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            self = machine_edi - 0x94u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025f82d;
        case 2:
            eax = (uintptr_t)((struct o_1025f7f0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025f847;
        case 3:
            eax = (uintptr_t)((struct o_1025f7f0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_1c;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebx = l_1c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025f84c;
        case 4:
            eax = (uintptr_t)((struct o_1025f7f0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_1c;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebx = l_1c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025f851;
        case 5:
            eax = (uintptr_t)((struct o_1025f7f0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_ebx = l_1c;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_ebx = l_1c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1025f853;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_103277b8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = self;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c = (uint32_t)(self + 0x94u);
    l_10.f_0 = self + 0x94u;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t2 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (((struct o_1025f7f0_1 *)self)->f_78->f_18 != 0u)
    {
        eax = (uintptr_t)((struct o_1025f7f0_1 *)self)->f_78;
        edx = t2;
        goto L_1025f847;
    }
    eax = (uintptr_t)((struct o_1025f7f0_1 *)self)->f_78;
    ecx = ((struct o_1025f7f0_1 *)self)->f_78->f_18;
    edx = t2;
E_1025f82d:;
    l_1c = (uint32_t)(self + 0x94u);
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t3 = (uint32_t)(*out_edx);
    t4 = l_c.f_0;
    in_fs_base->f_0 = t4;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return 0u;
L_1025f847:;
E_1025f847:;
    l_1c = in_ebx;
    if (eax == 0)
    {
    E_1025f851:;
        ebx = 0u;
    }
    else
    {
    E_1025f84c:;
        ebx = (uint32_t)eax + 0xcu;
    }
E_1025f853:;
    l_20.f_0 = (uintptr_t)(&((struct o_1025f7f0_v44 *)eax)->f_c);
    *out_eax = (uintptr_t)(&((struct o_1025f7f0_v44 *)eax)->f_c);
    *out_edx = edx;
    t5 = XI_CALL_AT(-28, (uintptr_t)((struct o_1025f7f0_v44 *)eax)->f_c->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025f7f0_v44 *)eax)->f_c, (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_1025f7f0_v44 *)eax)->f_c));
    t6 = (uint32_t)(*out_edx);
    l_20.f_0 = 0u;
    l_24.f_0 = ebx;
    l_28.f_0 = 0x16u;
    t7 = (XI_AT(-44) CBaseFilter_NotifyEvent((struct o_10261a00_0 *)self, 0x16u, ebx, 0u, &pnx_callee_eax));
    t8 = ((struct o_1025f7f0_1 *)self)->f_0;
    ((struct o_1025f7f0_1 *)self)->f_60 = 1u;
    *out_edx = (uintptr_t)t8;
    XI_CALL_AT(-28, (uintptr_t)t8->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    t10 = (uintptr_t)(&((struct o_1025f7f0_1 *)self)->f_78->f_c);
    l_20.f_0 = t10;
    *out_eax = t10;
    *out_edx = t9;
    t11 = ((struct o_1025f7f0_1 *)self)->f_78->f_c;
    t12 = XI_CALL_AT(-28, (uintptr_t)t11->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)t10);
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    l_20.f_0 = self + 0x94u;
    *out_edx = t14;
    XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t15 = (*out_edx);
    t16 = l_c.f_0;
    in_fs_base->f_0 = t16;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_OnDisplayChange(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) CBaseRenderer_OnDisplayChange(((a0) == 0x1025f82du ? 1u : (a0) == 0x1025f847u ? 2u : (a0) == 0x1025f84cu ? 3u : (a0) == 0x1025f851u ? 4u : (a0) == 0x1025f853u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
