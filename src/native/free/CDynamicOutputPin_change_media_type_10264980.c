/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264980 */
#define XI_TYPED
#include "CDynamicOutputPin_change_media_type_10264980.h"
#include "CDynamicOutputPin_ChangeMediaTypeHelper_10264a60.h"
#include "CDynamicOutputPin_DynamicReconnect_10264b30.h"

uintptr_t CDynamicOutputPin_change_media_type(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_edi, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22624 ***)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_n22624 **l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102649a1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102649b9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102649d8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102649e4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102649eb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102649ef;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102649f7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10264a09;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10264a0d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10264a13;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10264a28;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10264a30;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10264a3e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10264a42;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10264a48;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327cd8;
    l_c.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10 = (struct o_n22624 **)self;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((struct o_10264980_1 *)self)->f_18 != 0)
    {
        eax = (uintptr_t)((struct o_10264980_1 *)self)->f_18;
        goto L_102649b9;
    }
E_102649a1:;
    t1 = l_c.f_0;
    in_fs_base->f_0 = t1;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80040209u;
L_102649b9:;
E_102649b9:;
    l_10 = 0;
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(&g_1033e2b8);
    l_24.f_0 = (uintptr_t)((struct o_n22624 **)eax);
    l_4.f_0 = 0u;
    *out_edx = (uintptr_t)(&l_10);
    XI_CALL_AT(-24, (uintptr_t)(*((struct o_n22624 **)eax))->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22624 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_n22624 **)eax), (uintptr_t)(&g_1033e2b8), (uintptr_t)(&l_10));
    t2 = (*out_edx);
    edx = t2;
E_102649d8:;
    if (l_10 == 0)
    {
        eax = (uintptr_t)l_10;
        goto L_10264a28;
    }
    eax = (uintptr_t)l_10;
E_102649e4:;
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)((struct o_n22624 **)eax);
    *out_eax = (uintptr_t)((struct o_n22624 **)eax);
    *out_edx = edx;
    t3 = XI_CALL_AT(-24, (uintptr_t)(*((struct o_n22624 **)eax))->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22624 **)eax)), (uintptr_t)0u, 2u, (uintptr_t)((struct o_n22624 **)eax), (uintptr_t)arg1);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_102649eb:;
    if (eax != 0)
    {
        goto L_10264a28;
    }
E_102649ef:;
    l_1c.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-32) CDynamicOutputPin_ChangeMediaTypeHelper((struct o_10264a60_0 *)self, arg1, reg_ebx, (uint32_t)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102649f7:;
    l_4.f_0 = 0xffffffffu;
    if (((int32_t)eax) < 0)
    {
        esi = eax;
        eax = (uintptr_t)l_10;
        goto L_10264a3e;
    }
    eax = (uintptr_t)l_10;
E_10264a09:;
    if (eax != 0)
    {
    E_10264a0d:;
        l_1c.f_0 = (uintptr_t)((struct o_n22624 **)eax);
        XI_CALL_AT(-24, (uintptr_t)(*((struct o_n22624 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22624 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_n22624 **)eax));
    }
E_10264a13:;
    t8 = l_c.f_0;
    t9 = l_14.f_0;
    t10 = l_18.f_0;
    in_fs_base->f_0 = t8;
    *out_esi = t9;
    *out_edi = t10;
    return 0u;
L_10264a28:;
E_10264a28:;
    l_1c.f_0 = arg1;
    *out_eax = eax;
    t11 = (XI_AT(-32) CDynamicOutputPin_DynamicReconnect((struct o_10264b30_0 *)self, arg1, &pnx_callee_eax));
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_10264a30:;
    l_4.f_0 = 0xffffffffu;
    esi = eax;
    eax = (uintptr_t)l_10;
L_10264a3e:;
E_10264a3e:;
    if (eax != 0)
    {
    E_10264a42:;
        l_1c.f_0 = (uintptr_t)((struct o_n22624 **)eax);
        XI_CALL_AT(-24, (uintptr_t)(*((struct o_n22624 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_n22624 **)eax));
    }
E_10264a48:;
    t13 = l_c.f_0;
    t14 = l_14.f_0;
    t15 = l_18.f_0;
    in_fs_base->f_0 = t13;
    *out_esi = t14;
    *out_edi = t15;
    return esi;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_change_media_type(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CDynamicOutputPin_change_media_type(((a0) == 0x102649a1u ? 1u : (a0) == 0x102649b9u ? 2u : (a0) == 0x102649d8u ? 3u : (a0) == 0x102649e4u ? 4u : (a0) == 0x102649ebu ? 5u : (a0) == 0x102649efu ? 6u : (a0) == 0x102649f7u ? 7u : (a0) == 0x10264a09u ? 8u : (a0) == 0x10264a0du ? 9u : (a0) == 0x10264a13u ? 10u : (a0) == 0x10264a28u ? 11u : (a0) == 0x10264a30u ? 12u : (a0) == 0x10264a3eu ? 13u : (a0) == 0x10264a42u ? 14u : (a0) == 0x10264a48u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
