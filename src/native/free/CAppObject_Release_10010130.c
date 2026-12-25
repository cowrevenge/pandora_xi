/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10010130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAppObject_Release_10010130.h"
#include "operator_delete_10311bf0.h"

uint32_t CAppObject_Release(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) - 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    if (t1 != 0u)
    {
        edx = in_edx;
        edi = t1;
    }
    else
    {
        ecx = t1;
        edi = t1;
        if (arg1 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x10329ba0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(1u));
            *out_eax = in_eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x10456704u);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            operator_delete(arg1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t5 = (*out_edx);
            edx = t5;
        }
    }
    *out_edx = edx;
    return edi;
    return 0u;
}
