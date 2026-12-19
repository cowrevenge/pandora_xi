/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_ClearPendingState_10095dd0.h"
#include "Acter_CanClearPendingState_10095850.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void Acter_ClearPendingState(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Acter_CanClearPendingState(XI_CAST(unsigned char *, arg1), in_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        if (xi_ld16(XI_PTR(unsigned char *, arg1) + (244)) != 0u) goto L_10095df3;
        if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (288)) & 1u)) goto L_10095e22;
L_10095df3: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (304)) & 0xfffdffffu;
        xi_st32(XI_PTR(unsigned char *, arg1) + (304), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, arg1), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288));
        xi_st16(XI_PTR(unsigned char *, arg1) + (244), (uint16_t)(0u));
        t5 = (t4 & 0xffffff00u) | (t4 & 0xfeu);
        xi_st32(XI_PTR(unsigned char *, arg1) + (288), (uint32_t)(t5));
    }
L_10095e22: ;
    return;
}
