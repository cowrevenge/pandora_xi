/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_XiDancerActor_allocate_furniture_actor_100ab2a0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiDancerActor_XiDancerActor_ctor_with_model_100ab360.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t XiDancerActor_XiDancerActor_allocate_furniture_actor(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100ab2c6u: esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab2c6;
    case 0x100ab2e3u: esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ab2e3;
    default: break;
    }
E_100ab2a0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xcbcu, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t1 == 0u) goto L_100ab2e3;
    esi = t1;
E_100ab2c6:
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (XiDancerActor_XiDancerActor_ctor_with_model(esi, arg1, arg2, arg3, arg4, 0u, 0u, esi, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_esi = in_esi;
    return t3;
L_100ab2e3: ;
E_100ab2e3:
    *out_esi = in_esi;
    return 0u;
    return 0u;
}
