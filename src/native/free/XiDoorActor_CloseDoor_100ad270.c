/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad270 */
#define XI_TYPED
#include "XiDoorActor_CloseDoor_100ad270.h"
#include "Scheduler_Execute_10056c70.h"
#include "VCalibrate2_fn_1017ac40_1017ac40.h"

/* not converted yet: YmScheduler_CalcTotalFrame */
#ifdef XI_JUDGE32
#include "YmScheduler_CalcTotalFrame_10056ae0.h"
#define YmScheduler_CalcTotalFrame(a0) ((uintptr_t)(uint32_t)(YmScheduler_CalcTotalFrame)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t YmScheduler_CalcTotalFrame(uintptr_t);
#endif
/* not converted yet: XiDoorActor_ActivateEntModel */
#ifdef XI_JUDGE32
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#ifdef XI_STACK
#define XiDoorActor_ActivateEntModel(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiDoorActor_ActivateEntModel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiDoorActor_ActivateEntModel(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiDoorActor_ActivateEntModel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiDoorActor_ActivateEntModel(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiDoorActor_ActivateEntModel(sp, ...) (XiDoorActor_ActivateEntModel)(__VA_ARGS__)
#endif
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
            t1 = (XI_AT(-28) Scheduler_Execute((struct o_10056b80_1 *)((struct o_100ad060_v23 *)edi), 0, (uintptr_t)self, (uintptr_t)self, 0u, eax, &pnx_callee_eax, out_edx));
            t2 = (*out_edx);
            *out_edx = t2;
            YmScheduler_CalcTotalFrame((uintptr_t)((struct o_100ad060_v23 *)edi));
            t3 = (*out_edx);
            t4 = ((struct o_100ad060_v23 *)edi)->f_7c;
            self->f_87c = t4;
            *out_eax = t4;
            *out_edx = t3;
            t5 = XiDoorActor_ActivateEntModel(-16, (uintptr_t)self, 0u, (*out_edx), &reg_ecx, out_edx);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
E_100ad2b4:;
    t7 = self->f_86c;
    VCalibrate2_fn_1017ac40((struct o_1017ac40_0 *)g_10631f24, t7, 1u, out_edx);
    self->f_878 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef YmScheduler_CalcTotalFrame
#undef XiDoorActor_ActivateEntModel
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_CloseDoor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiDoorActor_CloseDoor(((a0) == 0x100ad27du ? 1u : (a0) == 0x100ad282u ? 2u : (a0) == 0x100ad287u ? 3u : (a0) == 0x100ad28bu ? 4u : (a0) == 0x100ad28du ? 5u : (a0) == 0x100ad2b4u ? 6u : 0u), (struct o_100ad270_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100ad270_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
