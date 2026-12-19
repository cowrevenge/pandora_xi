/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10217560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_dtor_10217560.h"
#include "CTkObject_dtor_10126330.h"

void FaqWndMainW_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(self + (0), (uint32_t)(0x1033bd58u));
    eax = in_eax;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2c4u);
    edi = 0x20u;
L_10217576: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    if (edi != 1u)
    {
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_10217576;
    }
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
