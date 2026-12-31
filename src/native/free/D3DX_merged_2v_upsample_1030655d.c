/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030655d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_merged_2v_upsample_1030655d.h"

uint32_t D3DX_merged_2v_upsample(unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x1c, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (412))) + (36)) == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (412));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) >= 2u)
        {
            edi = 2u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
            edi = eax;
        }
        t5 = xi_ld32(XI_PTR(unsigned char *, arg6) + (0));
        arg_0x1c = (uint32_t)(arg_0x1c - t5);
        if (edi <= arg_0x1c)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
            edi = arg_0x1c;
        }
        t6 = xi_ld32(XI_PTR(unsigned char *, arg5 + eax * 4u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
        if (edi <= 1u)
        {
            edx = t6;
            t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
            xi_st8(XI_PTR(unsigned char *, esi) + (36), (uint8_t)(1u));
        }
        else
        {
            eax = arg5 + eax * 4u;
            edx = t6;
            t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
        }
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = arg3;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (412));
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        t2 = arg5 + xi_ld32(XI_PTR(unsigned char *, arg6) + (0)) * 4u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x20u));
        *out_eax = esi + 0x20u;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        t3 = pnx_gcall_at(pnx_esp, 0x102f58f5u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi + 0x20u), 0u, (uint32_t)(uintptr_t)(t2), 0u, 1u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edi));
        t4 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, esi) + (36), (uint8_t)(0u));
        eax = t3;
        edx = t4;
        edi = 1u;
    }
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, arg6) + (0))));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (44)) - edi));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (36)) != 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-16));
        esi = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-16));
        esi = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(pnx_sp0 + (-24));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) + 1u));
        eax = arg3;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
}
