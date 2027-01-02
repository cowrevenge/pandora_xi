/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8bf7 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_BeginCube_102e8bf7.h"
#include "CD3DXRenderToEnvMap_Begin_102e8984.h"

uint32_t CD3DXRenderToEnvMap_BeginCube(uint32_t pnx_entry, struct o_102e8bf7_1 *arg1, struct o_n22843 **arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100165b0_v495 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100165b0_v495 l_24;
#endif
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = l_28.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_edi = l_28.f_0;
            goto E_102e8c05;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = l_28.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_edi = l_28.f_0;
            goto E_102e8c0c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_2c.f_0;
            in_edi = l_28.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_2c.f_0;
            goto E_102e8c19;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102e8c2d;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102e8c35;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102e8c3a;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102e8c45;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            goto E_102e8c5c;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            goto E_102e8c61;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            goto E_102e8c62;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_24.p_20)->f_0 = in_ebp;
    l_28.f_0 = in_edi;
    if (arg2 != 0)
    {
    E_102e8c0c:;
        l_2c.f_0 = in_esi;
        if (arg1->f_460 != 0u)
        {
            edx = in_edx;
            loc_4 = in_ebp;
            loc_28 = in_edi;
            loc_2c = in_esi;
            goto L_102e8c5c;
        }
    E_102e8c19:;
        l_30.f_0 = (uintptr_t)(&l_24);
        l_34.f_0 = 0u;
        l_38.f_0 = (uintptr_t)arg2;
        *out_edx = in_edx;
        XI_CALL_AT(-44, (uintptr_t)(*arg2)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_24), (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)(&l_24));
        t1 = (uint32_t)(*out_edx);
        if (l_24.f_0 != arg1->f_10)
        {
            edx = t1;
            loc_4 = in_ebp;
            loc_28 = in_edi;
            loc_2c = in_esi;
            goto L_102e8c5c;
        }
        edx = t1;
    E_102e8c2d:;
        if (((struct o_100013c0_t3 *)&l_24.p_18)->f_0 != arg1->f_c)
        {
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            goto L_102e8c5c;
        }
        eax = arg1->f_c;
    E_102e8c35:;
        if (((struct o_100013c0_t3 *)&l_24.p_1c)->f_0 != eax)
        {
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            goto L_102e8c5c;
        }
    E_102e8c3a:;
        *out_eax = eax;
        t2 = (XI_AT(-48) CD3DXRenderToEnvMap_Begin((struct o_102e8984_0 *)arg1, (uint32_t)edx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        if (((int32_t)t2) < 0)
        {
            eax = t2;
            edx = t4;
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
        }
        else
        {
            ecx = t3;
            edx = t4;
        E_102e8c45:;
            arg1->f_34 = (uintptr_t)arg2;
            l_30.f_0 = (uintptr_t)arg2;
            *out_edx = edx;
            XI_CALL_AT(-44, (uintptr_t)(*arg2)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg2);
            t5 = (*out_edx);
            arg1->f_460 = 1u;
            eax = 0u;
            edx = t5;
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
        }
    L_102e8c61:;
    E_102e8c61:;
        esi = loc_2c;
    }
    else
    {
    E_102e8c05:;
        eax = 0x8876086cu;
        edx = in_edx;
        esi = in_esi;
        loc_4 = in_ebp;
        loc_28 = in_edi;
    }
E_102e8c62:;
    *out_esi = esi;
    *out_edi = loc_28;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e8c5c:;
E_102e8c5c:;
    eax = 0x8876086cu;
    goto L_102e8c61;
    return 0u;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_BeginCube(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CD3DXRenderToEnvMap_BeginCube(((a0) == 0x102e8c05u ? 1u : (a0) == 0x102e8c0cu ? 2u : (a0) == 0x102e8c19u ? 3u : (a0) == 0x102e8c2du ? 4u : (a0) == 0x102e8c35u ? 5u : (a0) == 0x102e8c3au ? 6u : (a0) == 0x102e8c45u ? 7u : (a0) == 0x102e8c5cu ? 8u : (a0) == 0x102e8c61u ? 9u : (a0) == 0x102e8c62u ? 10u : 0u), (struct o_102e8bf7_1 *)(uintptr_t)(a1), (struct o_n22843 **)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
