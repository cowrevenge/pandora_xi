/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_ctor_wrapper_a_step__shareData_1010a720.h"
#include "GNString__shareData_10109260.h"

uint32_t text_ctor_wrapper_a_step__shareData(unsigned char *self, uint32_t arg1)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint32_t)(uintptr_t)(self) != arg1)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = 3u;
L_1010a738: ;
        t1 = xi_ld32(XI_PTRP(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self)));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1));
        if (edx != 1u)
        {
            eax = eax + 4u;
            edx = edx - 1u;
            goto L_1010a738;
        }
        edx = edx - 1u;
        if (self + 0xcu != arg1 + 0xcu)
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
            edx = 3u;
L_1010a754: ;
            t2 = xi_ld32(XI_PTRP(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self)));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t2));
            if (edx != 1u)
            {
                eax = eax + 4u;
                edx = edx - 1u;
                goto L_1010a754;
            }
            edx = edx - 1u;
        }
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        xi_st32(self + (24), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(self + (28), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        GNString__shareData((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x20u), arg1 + 0x20u, (uint32_t)(uintptr_t)(self + 0x20u), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
