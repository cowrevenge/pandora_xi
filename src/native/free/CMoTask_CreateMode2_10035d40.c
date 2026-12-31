/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_CreateMode2_10035d40.h"
#include "CMoTask_CtorByMode_10035a00.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

uint32_t CMoTask_CreateMode2(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x10035d63u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10035d63;
    case 0x10035d7au: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10035d7a;
    case 0x10035d83u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10035d83;
    default: break;
    }
E_10035d40:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x48u, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t1 == 0u)
    {
        eax = t3;
    }
    else
    {
        edx = t4;
        esi = t1;
E_10035d63:
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = CMoTask_CtorByMode(XI_CAST(unsigned char *, esi), arg1, arg2, 2u, arg2, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
            edx = t6;
E_10035d7a:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x4u;
            t7 = (glow_tasks_walk(eax, 5u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            eax = t7;
        }
    }
E_10035d83:
    *out_esi = in_esi;
    return eax;
}
