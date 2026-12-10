/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029bcf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_CopyBlockToContext_1029bcf0.h"

void Sqgx_CopyBlockToContext(uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(0x10u);
    eax = t1 + 8u;
    edx = 0x18u - t1;
    esi = 0xfffffff8u - t1;
L_1029bd11: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (-8));
    xi_st32(XI_PTR(unsigned char *, eax + esi + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1cu), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
    xi_st32(XI_PTR(unsigned char *, eax + edx + (XI_GLOBAL(uint32_t, 0x1099d200u))), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, eax + esi + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x24u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, eax + esi + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x28u), (uint32_t)(t4));
    t5 = arg_0x4 - 1u;
    t6 = arg_0x4;
    arg_0x4 = (uint32_t)(t5);
    if (t6 != 1u)
    {
        eax = eax + 0x10u;
        goto L_1029bd11;
    }
    return;
}
