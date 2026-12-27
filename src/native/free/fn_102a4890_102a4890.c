/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a4890_102a4890.h"
#include "fn_102a3dc0_102a3dc0.h"

uint32_t fn_102a4890(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;

    t1 = fn_102a3dc0((pnx_esp - 0x4u));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, t1) + (36), (uint32_t)(arg2));
    xi_st8(XI_PTR(unsigned char *, t1) + (40), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (44), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2858u))));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109a2858u))) + (60))) + (32));
    xi_st32(XI_PTR(unsigned char *, t1) + (32), (uint32_t)(t2));
    *out_edx = t2;
    return t1;
    return 0u;
}
