/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_in_file_sqskSkeleton_c_1027c610.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"

uint32_t SqskSkeleton_in_file_sqskSkeleton_c(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        XI_GLOBAL(uint32_t, 0x1099d20cu) = (uint32_t)(0u);
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); pnx_callee_eax = reg_eax; t1 = (SqMem_AllocZeroed(arg1, 4u, 0x103b40ecu, 0x290u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1099d20cu) = (uint32_t)(t1);
        if ((int32_t)arg1 <= 0)
        {
            eax = t1;
            edx = t3;
            goto L_1027c665;
        }
        ecx = t2;
        edx = t3;
        esi = 0u;
L_1027c640: ;
        *out_edx = edx;
        t4 = sqMemPoolAlloc_wrapper(0x103b4494u, 0x103b40ecu, 0x292u, 0u, reg_ebp, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
        t5 = (*out_edx);
        t6 = (XI_GLOBAL(uint32_t, 0x1099d20cu));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t6), (uint32_t)(t4));
        if ((int32_t)(esi + 1u) < (int32_t)arg1)
        {
            ecx = t6;
            edx = t5;
            esi = esi + 1u;
            goto L_1027c640;
        }
        eax = t4;
        edx = t5;
    }
L_1027c665: ;
    *out_edx = edx;
    return eax;
}
