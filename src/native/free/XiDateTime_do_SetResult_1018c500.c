/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c500 */
#define XI_TYPED
#include "XiDateTime_do_SetResult_1018c500.h"
#include "CXiMainToCalc_SetResult_1018c550.h"

uintptr_t XiDateTime_do_SetResult(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax = in_eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            goto E_1018c508;
        case 2:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1018c510;
        case 3:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1018c538;
        case 4:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1018c545;
        case 5:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1018c54a;
        case 6:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            goto E_1018c54c;
        default:
            break;
    }
E_1018c500:;
    if (arg2 == 0u)
    {
        eax = arg2;
        edx = in_edx;
    }
    else
    {
    E_1018c508:;
        edx = in_edx;
        ebx = arg1;
        esi = arg2;
    L_1018c510:;
    E_1018c510:;
        t1 = g_10662688;
        t2 = *((uint8_t *)g_10662684);
        *((uint8_t *)g_10662684) = (uint8_t)((uint8_t)(t2 | (uint32_t)(((t1 & 0x1fu) != 0u) ? (uint8_t)((ebx & 1u) << (t1 & 0x1fu)) : ebx & 1u)));
        t3 = g_10662688 + 1u;
        t4 = g_10662688;
        g_10662688 = t3;
        if ((t4 + 1u) != 8u)
        {
            eax = t3;
            edx = (edx & 0xffffff00u) | ((uint8_t)(((t1 & 0x1fu) != 0u) ? (uint8_t)((ebx & 1u) << (t1 & 0x1fu)) : ebx & 1u));
        }
        else
        {
            eax = t3;
            ecx = (t1 & 0xffffff00u) | ((uint8_t)(t2 | (uint32_t)(((t1 & 0x1fu) != 0u) ? (uint8_t)((ebx & 1u) << (t1 & 0x1fu)) : ebx & 1u)));
            edx = (edx & 0xffffff00u) | ((uint8_t)(((t1 & 0x1fu) != 0u) ? (uint8_t)((ebx & 1u) << (t1 & 0x1fu)) : ebx & 1u));
        E_1018c538:;
            *out_edx = edx;
            (CXiMainToCalc_SetResult(), 0u);
            t5 = (uint32_t)(*out_edx);
            t6 = g_10662684;
            *((uint8_t *)t6) = (uint8_t)0u;
            eax = t6;
            edx = t5;
        }
    E_1018c545:;
        if (esi != 1u)
        {
            ebx = ebx >> 1u;
            esi = esi - 1u;
            goto L_1018c510;
        }
    E_1018c54a:;
    }
E_1018c54c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_do_SetResult(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) XiDateTime_do_SetResult(((a0) == 0x1018c508u ? 1u : (a0) == 0x1018c510u ? 2u : (a0) == 0x1018c538u ? 3u : (a0) == 0x1018c545u ? 4u : (a0) == 0x1018c54au ? 5u : (a0) == 0x1018c54cu ? 6u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
