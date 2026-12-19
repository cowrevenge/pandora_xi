/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMcb_CreateElemMcb_wrapper_10074db0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t YmMcb_CreateElemMcb_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (3416))) + (12));
    t2 = xi_ld32(self + (3416));
    xi_st32(self + (3416), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t2), in_edx, &pnx_callee_edx), 0u);
    t3 = (*out_ecx);
    t4 = xi_ld32(self + (3408));
    xi_st32(XI_PTR(unsigned char *, t3) + (12), (uint32_t)(t4));
    xi_st32(self + (3408), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)(arg1));
    t5 = xi_ld32(self + (3396)) + 1u;
    xi_st32(self + (3396), (uint32_t)(t5));
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
    return 0u;
}
