/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_Copy_step_sq_vec3_copy_1026e020.h"
#include "sq_vec3_copy_10274670.h"
#include "sqxfXformMNew_shared_step_1028a040.h"
#include "vec4_copy_1027a720.h"

void sqxfXformTD_Copy_step_sq_vec3_copy(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (sqxfXformMNew_shared_step(arg1, arg2, (pnx_esp - 0xcu), arg1, arg2), 0u);
    t1 = (*out_edx);
    *out_ecx = arg1 + 0x5cu;
    pnx_esp = pnx_sp0_src - 0x8u;
    (sq_vec3_copy(XI_CAST(uint32_t *, arg1 + 0x5cu), XI_CAST(uint32_t *, arg2 + 0x5cu)), 0u);
    t2 = (*out_ecx);
    pnx_esp = pnx_sp0_src - 0x10u;
    (vec4_copy(XI_CAST(uint32_t *, arg1 + 0x68u), XI_CAST(uint32_t *, arg2 + 0x68u)), 0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (120));
    xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(t3));
    return;
}
