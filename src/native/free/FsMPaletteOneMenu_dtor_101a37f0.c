/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a37f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_dtor_101a37f0.h"
#include "CTkObject_dtor_10126330.h"

void FsMPaletteOneMenu_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    xi_st32(self + (0), (uint32_t)(0x10337320u));
    xi_st32(self + (20), (uint32_t)(0x1033731cu));
    xi_st32(self + (28), (uint32_t)(0x10337318u));
    xi_st32(self + (28), (uint32_t)(0x10337364u));
    t1 = xi_ld32(self + (24));
    xi_st32(self + (20), (uint32_t)(0x10337368u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
