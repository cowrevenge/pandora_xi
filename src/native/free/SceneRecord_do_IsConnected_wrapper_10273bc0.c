/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneRecord_do_IsConnected_wrapper_10273bc0.h"

void SceneRecord_do_IsConnected_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)))
        {
            edx = in_edx;
        }
        else
        {
            t1 = eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 8u;
            *out_eax = eax * 0x1bu;
            *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            *out_edx = t1;
            t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            t3 = pnx_gcall(0x10273c00u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            t6 = eax * 0xd8u + t2 + 0x70u;
            *out_edx = t5;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t7 = pnx_gcall(0x10273c00u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t1));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return;
}
