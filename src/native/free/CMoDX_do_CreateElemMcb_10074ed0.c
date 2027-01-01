/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_do_CreateElemMcb_10074ed0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t CMoDX_do_CreateElemMcb(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd58u)) + 0xcu));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd58u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd58u), (uint32_t)(t1));
    YmTask_fn_100748f0(XI_CAST(struct YmTask *, t2), in_edx, out_edx);
    t3 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, t3 + 0xcu), (uint32_t)(arg1));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
    xi_st32(XI_PTR(unsigned char *, t3 + 8u), (uint32_t)(t4));
    if (t5 != 0u)
    {
        ecx = t3;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(XI_PTR(unsigned char *, t6 + 0xcu), (uint32_t)(ecx));
        edx = t6;
    }
    else
    {
        ecx = t3;
        edx = t4;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd50u), (uint32_t)(ecx));
    }
    xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(arg2));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd44u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd44u), (uint32_t)(t7));
    *out_edx = edx;
    return ecx;
}
