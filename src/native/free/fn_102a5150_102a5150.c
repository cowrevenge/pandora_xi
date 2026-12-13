/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a5150_102a5150.h"
#include "fn_102a5080_102a5080.h"
#include "fn_102b3d20_102b3d20.h"

void fn_102a5150(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102a5080u)(arg1, t1);
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (fn_102b3d20(arg1 + 0x40u, t2, arg2, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}
