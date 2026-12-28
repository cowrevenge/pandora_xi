/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_AddTimerTask_10084e70.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t CXiActor_AddTimerTask(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x10084e96u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10084e96;
    case 0x10084ee7u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10084ee7;
    default: break;
    }
E_10084e70:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x7cu, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t1 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        esi = t1;
E_10084e96:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t5 = CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        *out_edx = t6;
        (CMoAttachments_Construct(esi + 0x34u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032d400u));
        xi_st32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0x1032d3e4u));
        xi_stf32(XI_PTR(unsigned char *, esi) + (116), (float)((float)(double)(int64_t)cow_i64(arg1, 0u)));
        *out_eax = arg1;
        *out_edx = t7;
        t8 = (CMoAttachments_SetCaster(XI_CAST(unsigned char *, esi + 0x34u), arg3, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = (CMoAttachments_SetTarget(XI_CAST(unsigned char *, esi + 0x34u), arg3, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_10084ee7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
