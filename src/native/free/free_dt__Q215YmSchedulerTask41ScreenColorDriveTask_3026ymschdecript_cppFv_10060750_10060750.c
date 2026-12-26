/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_10060750_10060750.h"
#include "CMoTask_Destructor_100747c0.h"
#include "OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_shared_step_10015050.h"
#include "camera_manager_set_scheduler_caster_10014ef0.h"
#include "camera_manager_set_scheduler_target_10014f20.h"

uint32_t free_dt__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_10060750(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x10060761u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10060761;
    case 0x10060766u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10060766;
    case 0x1006076bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006076b;
    case 0x10060773u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10060773;
    case 0x10060788u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10060788;
    case 0x10060790u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10060790;
    case 0x100607a5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100607a5;
    case 0x100607adu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100607ad;
    case 0x100607c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100607c0;
    case 0x100607c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100607c3;
    case 0x100607d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100607d1;
    case 0x100607dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100607da;
    default: break;
    }
E_10060750:
    t1 = xi_ld32(self + (72));
    xi_st32(self + (0), (uint32_t)(0x1032b8bcu));
    if (t1 == 0xfu)
    {
        eax = t1;
        goto L_100607a5;
    }
    eax = t1;
E_10060761:
    if (eax == 0x51u) goto L_10060788;
E_10060766:
    if (eax != 0x72u)
    {
        edx = in_edx;
        goto L_100607c3;
    }
E_1006076b:
    if ((XI_GLOBAL(uint32_t, 0x1047bf30u)) != (uint32_t)(uintptr_t)(self))
    {
        edx = in_edx;
        goto L_100607c3;
    }
E_10060773:
    t2 = xi_ld32(self + (68));
    *out_eax = t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (OnMove__Q215YmSchedulerTask41ScreenColorDriveTask_3026ymschdecript_cppFv_shared_step(t2), 0u);
    t4 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047bf30u) = (uint32_t)(0u);
;
    eax = t3;
    edx = t4;
L_100607c0: ;
E_100607c0:
L_100607c3: ;
E_100607c3:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (uint32_t)(uintptr_t)((CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t13;
    }
    else
    {
        eax = t11;
        ecx = t12;
        edx = t13;
E_100607d1:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, 0x10028710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t14 = (*out_edx);
        edx = t14;
    }
E_100607da:
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
L_10060788: ;
E_10060788:
    if ((XI_GLOBAL(uint32_t, 0x1047bf2cu)) != (uint32_t)(uintptr_t)(self))
    {
        edx = in_edx;
        goto L_100607c3;
    }
E_10060790:
    t5 = xi_ld32(self + (68));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = (camera_manager_set_scheduler_caster(t5, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t7 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047bf2cu) = (uint32_t)(0u);
;
    eax = t6;
    edx = t7;
    goto L_100607c0;
L_100607a5: ;
E_100607a5:
    if ((XI_GLOBAL(uint32_t, 0x1047bf28u)) != (uint32_t)(uintptr_t)(self))
    {
        edx = in_edx;
        goto L_100607c3;
    }
E_100607ad:
    t8 = xi_ld32(self + (68));
    *out_eax = eax;
    *out_edx = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = (camera_manager_set_scheduler_target(t8), 0u);
    t10 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047bf28u) = (uint32_t)(0u);
;
    eax = t9;
    edx = t10;
    goto L_100607c0;
    return eax;
}
