/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_Copy_step_sq_vec3_copy_1026e020.h"
#include "sq_vec3_copy_10274670.h"
#include "vec4_copy_1027a720.h"

void sqxfXformTD_Copy_step_sq_vec3_copy(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028a040u)(arg1, arg2);
    t1 = machine_edx;
    *out_ecx = arg1 + 0x5cu;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg1 + 0x5cu), XI_CAST(uint32_t *, arg2 + 0x5cu)), 0u);
    t2 = in_ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    (vec4_copy(XI_CAST(uint32_t *, arg1 + 0x68u), XI_CAST(uint32_t *, arg2 + 0x68u)), 0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (120));
    xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(t3));
    return;
}
