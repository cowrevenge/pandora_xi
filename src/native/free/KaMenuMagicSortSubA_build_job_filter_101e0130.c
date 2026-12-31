/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubA_build_job_filter_101e0130.h"
#include "operator_delete_10311bf0.h"

uint32_t KaMenuMagicSortSubA_build_job_filter(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) != 0x10u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u)));
        if ((XI_GLOBAL(uint8_t, 0x10485642u)) != 0x10u)
        {
            xi_st8(self + (29), (uint8_t)(0u));
        }
        else
        {
            xi_st8(self + (28), (uint8_t)(1u));
            t1 = (XI_GLOBAL(uint8_t, 0x10485643u));
            xi_st8(self + (29), (uint8_t)((uint8_t)t1));
            ecx = (ecx & 0xffffff00u) | t1;
        }
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u)));
        xi_st8(self + (28), (uint8_t)(0u));
        xi_st8(XI_PTRP(unsigned char *, self) + (29), (uint8_t)((XI_GLOBAL(uint8_t, 0x10485641u))));
    }
    t2 = xi_ld32(self + (12));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0xffffffffu));
    if (t2 == 0u)
    {
        eax = t2;
        edx = in_edx;
    }
    else
    {
        eax = t2;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = operator_delete(eax, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        t4 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}
