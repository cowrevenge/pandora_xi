/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_wrapper_a_102b3c70.h"
#include "game_in_file_sqStructArray_e_102b3b20.h"
#include "game_in_file_sqStructArray_e_wrapper_a_shared_step_102b3c30.h"

void game_in_file_sqStructArray_e_wrapper_a(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (24)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        t1 = eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_ecx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        game_in_file_sqStructArray_e(arg1, t1, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu));
        t2 = (*out_ecx);
        ecx = t2;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    (game_in_file_sqStructArray_e_wrapper_a_shared_step(arg1, t3, arg2, ecx, &pnx_callee_eax, &pnx_callee_edi), pnx_callee_eax);
    t4 = (*out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t5));
    *out_edx = t4;
    return;
}
