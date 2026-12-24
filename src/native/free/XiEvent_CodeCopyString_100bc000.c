/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bc000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCopyString_100bc000.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeCopyString(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        edx = t2;
        if ((int32_t)eax < 8)
        {
            *out_eax = eax * 5u;
            pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_work_wrapper((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t4 = 0x10488210u + eax * 0x14u;
            xi_st32(XI_PTR(unsigned char *, t4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))));
            t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
            xi_st32(XI_PTR(unsigned char *, t4) + (4), (uint32_t)(t5));
            t6 = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
            xi_st32(XI_PTR(unsigned char *, t4) + (8), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, t3) + (12));
            xi_st32(XI_PTR(unsigned char *, t4) + (12), (uint32_t)(t7));
            *out_eax = t7;
    t8 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            xi_st32(XI_PTR(unsigned char *, t4) + (16), (uint32_t)(t8));
            xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
        }
    }
    return;
}
