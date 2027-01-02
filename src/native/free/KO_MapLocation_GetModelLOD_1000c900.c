/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000c900 */
#define XI_TYPED
#include "KO_MapLocation_GetModelLOD_1000c900.h"
#include "D3DXCreateTexture_102d2fd9.h"

uint32_t KO_MapLocation_GetModelLOD(uint32_t pnx_entry, struct o_1000c900_1 *self, uintptr_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1000c900_1 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_1000c900_1 *l_c;
    struct o_1007e220_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_c;
    struct o_10025860_0 ***t1;
    uintptr_t t10;
    struct o_10003890_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_10025860_0 **t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1000c91d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c92d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1000c931;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c955;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c968;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c977;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c980;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c983;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c990;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c9aa;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c9b6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c9bc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1000c9dd;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1000c9e9;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_c = self;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((struct o_1000bb90_v17 *)g_104566e8)->f_18 == 0u)
    {
        eax = g_104566e8;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1000c9dd;
    }
    eax = g_104566e8;
E_1000c91d:;
    t1 = ((struct o_10025860_0 ***)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    ebp = (uintptr_t)t1;
    esi = 0u;
    loc_10 = in_ebx;
    loc_c = (uintptr_t)self;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_1000c931:;
E_1000c931:;
    l_20.f_0 = ebp;
    l_24.f_0 = 1u;
    l_28.f_0 = 0x15u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 1u;
    l_34.f_0 = 2u;
    l_38.f_0 = 0x400u;
    t2 = ((struct o_1000c900_v86 *)loc_c)->f_c;
    l_3c.f_0 = (uintptr_t)t2;
    *out_eax = eax;
    t3 = (XI_AT(-64) D3DXCreateTexture(((void *)(*out_ecx)), 1u, 0u, 0x15u, 1u, ebp, t2, 0x400u, 2u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        goto L_1000c9e9;
    }
E_1000c955:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = (uintptr_t)(&l_8);
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)(*((struct o_10025860_0 ***)ebp));
    XI_CALL_AT(-28, (uintptr_t)(*(*((struct o_10025860_0 ***)ebp)))->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)(*(*((struct o_10025860_0 ***)ebp))), (uintptr_t)0u, 5u, (uintptr_t)(*((struct o_10025860_0 ***)ebp)), (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, (uintptr_t)0u);
    ebp = 0u;
L_1000c968:;
E_1000c968:;
    eax = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0 + (l_8.f_0 * (uint32_t)ebp);
    edx = 0u;
L_1000c977:;
E_1000c977:;
    if (!((uint32_t)edx & 1u))
    {
        ecx = (uint32_t)edx & 1u;
    E_1000c990:;
        t4 = *(uint8_t *)(arg2 + esi);
        ((struct o_1000c900_v111 *)eax)->f_0 = (uint8_t)((uint8_t)t4);
        t5 = *(uint8_t *)(arg2 + esi + 1);
        ((struct o_1000c900_v111 *)eax)->f_1 = (uint8_t)((uint8_t)t5);
        t6 = *(uint8_t *)(arg2 + esi + 2);
        ((struct o_1000c900_v111 *)eax)->f_2 = (uint8_t)((uint8_t)t6);
        t7 = *(uint8_t *)(arg2 + esi + 3);
        ((struct o_1000c900_v111 *)eax)->f_3 = (uint8_t)((uint8_t)t7);
        ecx = (((((uint32_t)ecx | t4) | t5) | t6) & 0xffffff00u) | t7;
    }
    else
    {
        ecx = (uint32_t)edx & 1u;
    E_1000c980:;
        if (ecx != 1u)
        {
            ecx = (uint32_t)ecx - 1u;
        }
        else
        {
            ecx = (uint32_t)ecx - 1u;
        E_1000c983:;
            ((struct o_1000c900_v111 *)eax)->f_0 = (uint8_t)0u;
            ((struct o_1000c900_v111 *)eax)->f_1 = (uint8_t)0u;
            ((struct o_1000c900_v111 *)eax)->f_2 = (uint8_t)0u;
            ((struct o_1000c900_v111 *)eax)->f_3 = (uint8_t)0u;
        }
    }
E_1000c9aa:;
    if (((int32_t)((uint32_t)edx + 1u)) < 1024)
    {
        eax = (uint32_t)eax + 4u;
        edx = (uint32_t)edx + 1u;
        goto L_1000c977;
    }
E_1000c9b6:;
    if (((int32_t)((uint32_t)ebp + 1u)) < 2)
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_1000c968;
    }
E_1000c9bc:;
    l_20.f_0 = 0u;
    t8 = *((struct o_10025860_0 ***)arg_0x4);
    l_24.f_0 = (uintptr_t)t8;
    *out_eax = (uintptr_t)t8;
    t9 = (uintptr_t)((struct o_10025860_0 ***)arg_0x4);
    t10 = XI_CALL_AT(-28, (uintptr_t)(*t8)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)0u);
    arg_0x4 = (uint32_t)t9 + 4u;
    if (((int32_t)((uint32_t)esi + 4u)) < 8)
    {
        eax = t10;
        esi = (uint32_t)esi + 4u;
        goto L_1000c92d;
    }
    eax = t10;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_1000c9dd:;
E_1000c9dd:;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1000c92d:;
E_1000c92d:;
    ebp = (uintptr_t)((struct o_10025860_0 ***)arg_0x4);
    loc_10 = l_10.f_0;
    loc_c = (uintptr_t)l_c;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1000c931;
L_1000c9e9:;
E_1000c9e9:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return (uint32_t)eax & 0xffffff00u;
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
#undef l_38
#undef l_3c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_GetModelLOD(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) KO_MapLocation_GetModelLOD(((a0) == 0x1000c91du ? 1u : (a0) == 0x1000c92du ? 2u : (a0) == 0x1000c931u ? 3u : (a0) == 0x1000c955u ? 4u : (a0) == 0x1000c968u ? 5u : (a0) == 0x1000c977u ? 6u : (a0) == 0x1000c980u ? 7u : (a0) == 0x1000c983u ? 8u : (a0) == 0x1000c990u ? 9u : (a0) == 0x1000c9aau ? 10u : (a0) == 0x1000c9b6u ? 11u : (a0) == 0x1000c9bcu ? 12u : (a0) == 0x1000c9ddu ? 13u : (a0) == 0x1000c9e9u ? 14u : 0u), (struct o_1000c900_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
