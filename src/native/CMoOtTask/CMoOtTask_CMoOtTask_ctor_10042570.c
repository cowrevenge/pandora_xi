/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10042570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOtTask_CMoOtTask_ctor_10042570.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoOtTask_CMoOtTask_ctor_step_SetCaster_10042530.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmElem_fn_10055570_10055570.h"
#include "YmTask_fn_100748f0_100748f0.h"

void CMoOtTask_CMoOtTask_ctor(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100425de;
    }
    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100425de;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0xbcu, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t1 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100425d4;
    }
    eax = t3;
    edx = t4;
    esi = t1;
    pnx_esp = pnx_sp0_src - 0xcu;
    (YmElem_fn_10055570(esi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (CMoAttachments_Construct(esi + 0x54u, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(0x1032ae94u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032ae64u));
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = (CMoOtTask_CMoOtTask_ctor_step_SetCaster(esi, arg1, arg2, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_100425d4: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = (CMoOtTask_CMoOtTask_ctor_step_SetCaster(0u, arg1, arg2, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_100425de: ;
    *out_edx = edx;
    return;
}
