/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_ClearPendingState_10095dd0.h"
#include "Acter_CanClearPendingState_10095850.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void Acter_ClearPendingState(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Acter_CanClearPendingState(XI_CAST(unsigned char *, arg1), in_eax, (pnx_sp0_src - 0x8u));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        if (xi_ld16(XI_PTR(unsigned char *, arg1) + (244)) != 0u) goto L_10095df3;
        if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (288)) & 1u)) goto L_10095e22;
L_10095df3: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (304)) & 0xfffdffffu;
        xi_st32(XI_PTR(unsigned char *, arg1) + (304), (uint32_t)(t3));
        pnx_esp = pnx_sp0_src - 0x4u;
        (XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, arg1), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288));
        xi_st16(XI_PTR(unsigned char *, arg1) + (244), (uint16_t)(0u));
        t5 = (t4 & 0xffffff00u) | (t4 & 0xfeu);
        xi_st32(XI_PTR(unsigned char *, arg1) + (288), (uint32_t)(t5));
    }
L_10095e22: ;
    return;
}
