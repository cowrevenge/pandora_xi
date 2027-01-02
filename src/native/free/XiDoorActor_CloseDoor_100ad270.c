/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad270 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_CloseDoor_100ad270.h"
#include "Scheduler_Execute_10056c70.h"
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

void XiDoorActor_CloseDoor(uint32_t pnx_entry, struct o_100ad270_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_100ad270_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad27d;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad282;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad287;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad28b;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad28d;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ad2b4;
        default:
            break;
    }
    if (self->f_888 == 0u)
    {
        eax = self->f_888;
        edx = in_edx;
    }
    else
    {
        eax = self->f_888;
    E_100ad27d:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            edx = in_edx;
        }
        else
        {
        E_100ad282:;
            if (eax == 0)
            {
            E_100ad28b:;
                edi = 0u;
            }
            else
            {
            E_100ad287:;
                edi = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_100ad28d:;
            *out_edx = in_edx;
            t1 = (XI_AT(-28) Scheduler_Execute((struct o_10056c70_0 *)((struct o_10056bb0_0 *)edi), 0, (uintptr_t)self, (uintptr_t)self, 0u, eax, &pnx_callee_eax, out_edx));
            t2 = (*out_edx);
            *out_edx = t2;
            YmScheduler_CalcTotalFrame((struct o_10056ae0_0 *)((struct o_10056bb0_0 *)edi));
            t3 = (*out_edx);
            t4 = ((struct o_10056bb0_0 *)edi)->f_7c;
            self->f_87c = t4;
            *out_eax = t4;
            *out_edx = t3;
            t5 = (XI_AT(-16) XiDoorActor_ActivateEntModel((struct o_100acd30_0 *)self, 0u, (*out_edx), &reg_ecx, out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
E_100ad2b4:;
    t7 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x86c, 0x10cc));
    VCalibrate2_fn_1017ac40((struct o_1017ac40_0 *)g_10631f24, t7, 1u, out_edx);
    self->f_878 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_CloseDoor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiDoorActor_CloseDoor(((a0) == 0x100ad27du ? 1u : (a0) == 0x100ad282u ? 2u : (a0) == 0x100ad287u ? 3u : (a0) == 0x100ad28bu ? 4u : (a0) == 0x100ad28du ? 5u : (a0) == 0x100ad2b4u ? 6u : 0u), (struct o_100ad270_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100ad270_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
