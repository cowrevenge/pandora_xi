/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef121.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_reset_error_mgr_102ef121.h"

uint32_t D3DX_reset_error_mgr(uint32_t *param_1)
{
uint32_t p;
    uint32_t q;
    uint32_t a;
    uint32_t b;

    p = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
    a = xi_ld32(XI_PTR(unsigned char *, p) + (108));
    xi_st32(XI_PTR(unsigned char *, p) + (108), (uint32_t)(a & 0u));

    q = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
    b = xi_ld32(XI_PTR(unsigned char *, q) + (20));
    xi_st32(XI_PTR(unsigned char *, q) + (20), (uint32_t)(b & 0u));

    return q;
    return 0u;
}
