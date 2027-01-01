/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030529b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_post_process_1pass_1030529b.h"

uint32_t D3DX_post_process_1pass(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (arg7 - xi_ld32(XI_PTR(unsigned char *, arg6)) <= xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x188u)) + 0x10u)))
    {
        eax = arg7 - xi_ld32(XI_PTR(unsigned char *, arg6));
        ebx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x188u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x188u)) + 0x10u));
        ebx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x188u));
        eax = ecx;
    }
    arg_0x4 = 0u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x19cu)) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, ebx + 0x19cu)), 0u, 7u, ebx, arg2, arg3, arg4, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax);
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    t3 = arg5 + xi_ld32(XI_PTR(unsigned char *, arg6)) * 4u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    *out_edx = arg5;
    pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x1a4u)) + 4u)), 0x12u, 0u, t3, 0u, 4u, ebx, t4, t3, t2);
    t5 = (*out_edx);
    t6 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg6)) + t6));
    *out_edx = t5;
    return t6;
}
