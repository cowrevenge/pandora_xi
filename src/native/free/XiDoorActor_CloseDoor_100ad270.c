/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_CloseDoor_100ad270.h"
#include "Scheduler_Execute_10056c70.h"
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

void XiDoorActor_CloseDoor(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x100ad27du: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad27d;
    case 0x100ad282u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad282;
    case 0x100ad287u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad287;
    case 0x100ad28bu: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad28b;
    case 0x100ad28du: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad28d;
    case 0x100ad2b4u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad2b4;
    default: break;
    }
E_100ad270:
    if (xi_ld32(self + (2184)) == 0u)
    {
        eax = xi_ld32(self + (2184));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (2184));
E_100ad27d:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_100ad282:
            if (eax == 0u)
            {
E_100ad28b:
                edi = 0u;
            }
            else
            {
E_100ad287:
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_100ad28d:
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(Scheduler_Execute(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, 0u, eax, machine_edx, &pnx_callee_eax, &pnx_callee_edx));
            t2 = machine_edx;
            *out_edx = t2;
            (YmScheduler_CalcTotalFrame(XI_CAST(unsigned char *, edi)), 0u);
            t3 = machine_edx;
            t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (124));
            xi_st32(self + (2172), (uint32_t)(t4));
            *out_eax = t4;
            *out_edx = t3;
    t5 = (uint32_t)(uintptr_t)((XiDoorActor_ActivateEntModel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx), 0u));
            t6 = machine_edx;
            eax = t5;
            edx = t6;
        }
    }
E_100ad2b4:
    t7 = xi_ld32(self + (2156));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    VCalibrate2_fn_1017ac40(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t7, 1u, edx, &pnx_callee_edx);
    xi_st8(self + (2168), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
