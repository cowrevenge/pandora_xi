/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103054c2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_d_post_controller_103054c2.h"

void D3DX_jinit_d_post_controller(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 1u, 0x1cu));
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (392), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0x1030541cu));
    xi_st32(XI_PTR(unsigned char *, t2) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (12), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (74)) == 0u)
    {
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
        edi = t2;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (272));
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(t5));
        if ((uint8_t)arg2 == 0u)
        {
            eax = t5;
            t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
            *out_eax = t13;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (8))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4))), (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(eax));
            t15 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(t14));
            edx = t15;
        }
        else
        {
            eax = t5;
            t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
            *out_eax = eax;
            *out_edx = edx;
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t8 = pnx_gcall(0x102f58ddu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(in_ebp));
            t9 = machine_edx;
            t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
            *out_eax = t10;
            *out_edx = t9;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
            t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (16))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), 1u, 0u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t8));
            t12 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(t11));
            edx = t12;
        }
    }
    *out_edx = edx;
    return;
}
