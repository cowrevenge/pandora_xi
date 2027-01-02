/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101455e0 */
#define XI_TYPED
#include "CTkMyRoom2_OnInitialUpdatePrimitive_101455e0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcZoneActIndex_100fc2e0.h"

uintptr_t CTkMyRoom2_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_101455e0_1 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_101455e0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101455e0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_101455ec;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101455e0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101455f9;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101455e0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10145610;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101455e0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10145626;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101455e0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10145659;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101455e0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10145665;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
    }
    else
    {
        eax = g_104dfd98;
    E_101455ec:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (gcZoneActIndex(&pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint16_t)t1) == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = t1;
        }
        else
        {
            eax = t1;
            edx = t3;
            esi = t1;
        E_101455f9:;
            if (g_10480af0.a_0[(uint16_t)eax] == 0)
            {
                ecx = g_10480af0.a_0[(uint16_t)eax];
                eax = (uintptr_t)(&g_10480af0.a_0[(uint16_t)eax]);
            }
            else
            {
                ecx = g_10480af0.a_0[(uint16_t)eax];
                eax = (uintptr_t)(&g_10480af0.a_0[(uint16_t)eax]);
            E_10145610:;
                t4 = ((struct o_1000d400_0 *)ecx)->f_4;
                self->f_1c = t4;
                t5 = ((struct o_100a2dd0_v187 *)(*((uintptr_t *)eax)))->f_8;
                self->f_20 = t5;
                t6 = ((struct o_100a2dd0_v187 *)(*((uintptr_t *)eax)))->f_c;
                t7 = *((uintptr_t *)eax);
                self->f_24 = t6;
                eax = t6;
                ecx = t5;
                edx = t7;
            }
        }
    E_10145626:;
        *out_eax = eax;
        *out_edx = edx;
        t8 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2bu, (*out_edx), 0xeu, 0x2bu, &pnx_callee_eax, out_ecx, out_edx);
        t9 = (*out_edx);
        *out_edi = (uintptr_t)self;
        {
            pnx_callee_eax = (*out_eax);
            t10 = ((XI_AT(-20) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, 3u, t8, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        if (!(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)esi])->f_13c_4 >> 0x1cu) & 1u))
        {
            eax = t10;
            edx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)esi])->f_13c_4 >> 0x1cu;
        }
        else
        {
            eax = t10;
            edx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)esi])->f_13c_4 >> 0x1cu;
        E_10145659:;
            *out_eax = eax;
            *out_edx = edx;
            t11 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
E_10145665:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom2_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkMyRoom2_OnInitialUpdatePrimitive(((a0) == 0x101455ecu ? 1u : (a0) == 0x101455f9u ? 2u : (a0) == 0x10145610u ? 3u : (a0) == 0x10145626u ? 4u : (a0) == 0x10145659u ? 5u : (a0) == 0x10145665u ? 6u : 0u), (struct o_101455e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_101455e0_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
