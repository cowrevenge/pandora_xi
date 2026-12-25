/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_do_Create_1029a2a0.h"
#include "SqdfShape_Create_102aeeb0.h"

void SqinSkin_do_Create(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (arg3 == 0u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = SqdfShape_Create(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t1));
            xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(arg7));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (40), (uint32_t)(arg2));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (24), (uint32_t)(arg3));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (32), (uint32_t)(arg4));
            t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            xi_st32(XI_PTR(unsigned char *, t2) + (52), (uint32_t)(arg8 & 0xffffffedu));
            xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(arg5));
            xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(arg6));
            eax = arg5;
            edx = t2;
        }
    }
    *out_edx = edx;
    return;
}
