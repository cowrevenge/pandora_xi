/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cd00 */
#define XI_TYPED
#include "YkWndSearchMenuSubA_OnKeyDown_1020cd00.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uintptr_t YkWndSearchMenuSubA_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020cd0b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020cd13;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020cd1b;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020cd26;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020cd52;
        default:
            break;
    }
E_1020cd00:;
    if (g_10664494 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10664494;
    E_1020cd0b:;
        if (((uint16_t)arg1) != 5u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
        E_1020cd13:;
            if (((uint32_t)((int16_t)arg2)) != 1u)
            {
                eax = ((uint32_t)((int16_t)arg2)) - 1u;
                edx = in_edx;
            }
            else
            {
            E_1020cd1b:;
                *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
                *out_edx = in_edx;
                t1 = (uintptr_t)YkWndSearchList_GetCurData(((void *)ecx));
                t2 = (uintptr_t)((void *)(*out_ecx));
                t3 = (*out_edx);
                if (t1 == 0)
                {
                    eax = t1;
                    edx = t3;
                }
                else
                {
                    eax = t1;
                    ecx = t2;
                    edx = t3;
                    esi = t1;
                E_1020cd26:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t4 = StringPageDestroyAll(0, 0x41au, 0u, 0xeu, 0x41au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t5 = (*out_edx);
                    *out_edx = t5;
                    t6 = (uint32_t)(XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_1020cd60, (uint32_t)esi + 8u, t4, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
                    t7 = (*out_edx);
                    eax = t6;
                    edx = t7;
                }
            }
        }
    }
E_1020cd52:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndSearchMenuSubA_OnKeyDown(((a0) == 0x1020cd0bu ? 1u : (a0) == 0x1020cd13u ? 2u : (a0) == 0x1020cd1bu ? 3u : (a0) == 0x1020cd26u ? 4u : (a0) == 0x1020cd52u ? 5u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
