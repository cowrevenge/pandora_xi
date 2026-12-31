/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_OpenDoor_100ad1e0.h"
#include "Scheduler_Execute_10056c70.h"
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

uint32_t XiDoorActor_OpenDoor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100ad1edu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad1ed;
    case 0x100ad1f2u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad1f2;
    case 0x100ad1f7u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad1f7;
    case 0x100ad1fbu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad1fb;
    case 0x100ad1fdu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad1fd;
    case 0x100ad224u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad224;
    case 0x100ad232u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad232;
    case 0x100ad23cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad23c;
    case 0x100ad24bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad24b;
    case 0x100ad25fu: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ad25f;
    default: break;
    }
E_100ad1e0:
    if (xi_ld32(self + (2180)) == 0u)
    {
        eax = xi_ld32(self + (2180));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (2180));
E_100ad1ed:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_100ad1f2:
            if (eax == 0u)
            {
E_100ad1fb:
                edi = 0u;
            }
            else
            {
E_100ad1f7:
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_100ad1fd:
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(Scheduler_Execute(XI_CAST(unsigned char *, edi), 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
            t2 = (*out_edx);
            *out_edx = t2;
            (YmScheduler_CalcTotalFrame(XI_CAST(unsigned char *, edi)), 0u);
            t3 = (*out_edx);
            t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (124));
            xi_st32(self + (2172), (uint32_t)(t4));
            *out_eax = t4;
            *out_edx = t3;
    t5 = (uint32_t)(uintptr_t)(XiDoorActor_ActivateEntModel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
E_100ad224:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
E_100ad232:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (384))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_100ad23c:
    xi_st8(self + (2168), (uint8_t)(1u));
    if ((uint8_t)arg1 != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    }
    else
    {
E_100ad24b:
        t12 = xi_ld32(self + (2156));
        *out_eax = t12;
        pnx_esp = pnx_sp0_src - 0x4u;
        t13 = VCalibrate2_fn_1017ac40(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t12, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        eax = t13;
    }
E_100ad25f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}
