/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ce60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnDrawCalc_1012ce60.h"
#include "CTkChat_SetChatMode_1012cc20.h"

void CTkChat_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld8(self + (24)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (24));
        edx = in_edx;
    }
    else
    {
        *out_eax = xi_ld32(self + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t3 = (*out_edx);
        xi_st8(self + (24), (uint8_t)(1u));
        eax = t2;
        edx = t3;
    }
    t4 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    *out_eax = eax;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (CTkChat_SetChatMode(t4), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return;
}
