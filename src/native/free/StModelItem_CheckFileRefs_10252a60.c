/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252a60 */
#define XI_TYPED
#include "StModelItem_CheckFileRefs_10252a60.h"
#include "XiFileManager_fn_101c4a30_101c4a30.h"

uint32_t StModelItem_CheckFileRefs(uint32_t pnx_entry, struct o_10252a60_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252a6a;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252a71;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10252a85;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10252a8b;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252a9c;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252aa2;
        default:
            break;
    }
    if (arg1->f_0_1 & 1u)
    {
    E_10252a6a:;
        if (((int32_t)arg1->f_4) >= 0)
        {
            eax = arg1->f_4;
        E_10252a71:;
            *out_eax = eax;
            *out_edx = in_edx;
            {
                l_c.f_0 = eax;
                reg_ecx = g_10662dcc;
                (XI_AT(-16) XiFileManager_fn_101c4a30((*out_eax), &reg_ecx, out_edx));
                t1 = 0u;
            }
            t2 = (*out_edx);
            if (((uint8_t)t1) == 0u)
            {
                edx = t2;
                edi = (uint32_t)eax + 1u;
                eax = t1;
            }
            else
            {
                edx = t2;
                edi = (uint32_t)eax + 1u;
            E_10252a85:;
                t3 = ((uint32_t)arg1->f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_0_4 | 0x10u));
                arg1->f_0_4 = t3;
                eax = t3;
            }
        E_10252a8b:;
            *out_eax = eax;
            {
                l_c.f_0 = edi;
                reg_ecx = g_10662dcc;
                (XI_AT(-16) XiFileManager_fn_101c4a30((*out_eax), &reg_ecx, out_edx));
                t4 = 0u;
            }
            if (((uint8_t)t4) != 0u)
            {
            E_10252a9c:;
                t5 = ((uint32_t)arg1->f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_0_4 | 0x10u));
                arg1->f_0_4 = t5;
            }
        }
    }
E_10252aa2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_CheckFileRefs(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) StModelItem_CheckFileRefs(((a0) == 0x10252a6au ? 1u : (a0) == 0x10252a71u ? 2u : (a0) == 0x10252a85u ? 3u : (a0) == 0x10252a8bu ? 4u : (a0) == 0x10252a9cu ? 5u : (a0) == 0x10252aa2u ? 6u : 0u), (struct o_10252a60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
