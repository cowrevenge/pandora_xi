/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073b20 */
#define XI_TYPED
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "CMoResource_Destroy_100721f0.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

uintptr_t YmResourceFile_fn_10073b20(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b32;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b3c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b49;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b50;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b54;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b56;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b5a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10073b5b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10073b62;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10073b66;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10073b68;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10073b73;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b74;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b76;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10073b7b;
        default:
            break;
    }
    if (((*((struct o_100446a0_v238 **)arg1))->f_18 & 0x7fffu) != 0u)
    {
        eax = arg1;
        edx = 0x7fffu;
    }
    else
    {
        ecx = (uintptr_t)(*((struct o_100446a0_v238 **)arg1));
    E_10073b32:;
        if ((((struct o_100446a0_v232 *)ecx)->f_1a >> 2u) & 1u)
        {
            eax = ((uint32_t)arg1 & 0xffffff00u) | (((struct o_100446a0_v232 *)ecx)->f_1a >> 2u);
            edx = 0x7fffu;
            goto L_10073b76;
        }
        eax = ((uint32_t)arg1 & 0xffffff00u) | (((struct o_100446a0_v232 *)ecx)->f_1a >> 2u);
    E_10073b3c:;
        *out_eax = eax;
        *out_edx = 0x7fffu;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_edx);
        if ((((struct o_100446a0_v238 *)t1)->f_18 & ((uint16_t)t2)) != 0u)
        {
            eax = t1;
            edx = t2;
            goto L_10073b7b;
        }
        edx = t2;
        edi = t1;
    E_10073b49:;
        if (((struct o_10021680_v65 *)edi)->f_8 == 0)
        {
            eax = ((struct o_10021680_v65 *)edi)->f_8;
        E_10073b54:;
            ecx = 0u;
        }
        else
        {
            eax = ((struct o_10021680_v65 *)edi)->f_8;
        E_10073b50:;
            ecx = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_10073b56:;
        if (ecx != 0)
        {
        E_10073b5a:;
        L_10073b5b:;
        E_10073b5b:;
            if (((struct o_10021680_v65 *)ecx)->f_8 == 0)
            {
                eax = ((struct o_10021680_v65 *)ecx)->f_8;
            E_10073b66:;
                esi = 0u;
            }
            else
            {
                eax = ((struct o_10021680_v65 *)ecx)->f_8;
            E_10073b62:;
                esi = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_10073b68:;
            *out_edx = edx;
            t3 = (XI_AT(-12) CMoResource_Destroy((struct o_100721f0_0 *)ecx, eax, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
            t4 = (*out_edx);
            if (esi != 0)
            {
                ecx = esi;
                edx = t4;
                goto L_10073b5b;
            }
            eax = t3;
            edx = t4;
        E_10073b73:;
        }
    E_10073b74:;
        ecx = edi;
    L_10073b76:;
    E_10073b76:;
        *out_edx = edx;
        t5 = (XI_AT(-8) CMoResource_Destroy((struct o_100721f0_0 *)ecx, eax, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
L_10073b7b:;
E_10073b7b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_fn_10073b20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) YmResourceFile_fn_10073b20(((a0) == 0x10073b32u ? 1u : (a0) == 0x10073b3cu ? 2u : (a0) == 0x10073b49u ? 3u : (a0) == 0x10073b50u ? 4u : (a0) == 0x10073b54u ? 5u : (a0) == 0x10073b56u ? 6u : (a0) == 0x10073b5au ? 7u : (a0) == 0x10073b5bu ? 8u : (a0) == 0x10073b62u ? 9u : (a0) == 0x10073b66u ? 10u : (a0) == 0x10073b68u ? 11u : (a0) == 0x10073b73u ? 12u : (a0) == 0x10073b74u ? 13u : (a0) == 0x10073b76u ? 14u : (a0) == 0x10073b7bu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
