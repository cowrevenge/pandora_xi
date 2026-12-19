/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102b3d20_102b3d20.h"
#include "game_in_file_sqStructArray_e_102b3b20.h"
#include "game_in_file_sqStructArray_e_wrapper_a_shared_step_102b3c30.h"

void fn_102b3d20(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (24)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        t1 = eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_ecx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        game_in_file_sqStructArray_e(arg1, t1, 0u, 0u, 0u, ecx, 0u, edx, 0u);
        t2 = (*out_ecx);
        ecx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) == arg2)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) - arg2;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) - arg2;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        t4 = t3 * arg2 + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + (arg2 + 1u) * t3;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        *out_edx = t5;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall(0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3 * edx), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (game_in_file_sqStructArray_e_wrapper_a_shared_step(XI_CAST(uint32_t *, arg1), arg2, arg3), 0u);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t9));
    return;
}
