/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b10f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEntityName_100b10f0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"

void XiEvent_CodeSetEntityName(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u)) == 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
            edx = xi_ld16(self + (2));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_work_wrapper((uint32_t)(uintptr_t)(self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t2 = (*out_edx);
            (Acter_CopySixDwordsTo7C((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))), t1), 0u);
        }
        xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    }
    xi_st8(self + (602), (uint8_t)(1u));
    return;
}
