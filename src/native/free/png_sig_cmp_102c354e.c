/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c354e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_sig_cmp_102c354e.h"
#include "fn_10317270_10317270.h"

uint32_t png_sig_cmp(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(8u));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(0x89u));
    xi_st8(pnx_sp0 + (-11), (uint8_t)(0x50u));
    xi_st8(pnx_sp0 + (-10), (uint8_t)(0x4eu));
    xi_st8(pnx_sp0 + (-9), (uint8_t)(0x47u));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0xdu));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(0xau));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(0x1au));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0xau));
    if (arg3 <= 8u) goto L_102c3581;
    eax = 8u;
L_102c3586: ;
    if (arg2 <= 7u) goto L_102c3592;
L_102c358e: ;
    return 0u;
L_102c3581: ;
    if (arg3 < 1u) goto L_102c358e;
    eax = arg3;
    goto L_102c3586;
L_102c3592: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (arg2 + eax > 8u)
    {
        eax = 8u - arg2;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    t1 = arg2 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + arg2));
    *out_eax = arg1 + arg2;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t2 = fn_10317270(XI_CAST(unsigned char *, arg2), arg1 + arg2, t1, eax, 0u, 0u, &pnx_callee_edx);
    return t2;
    return eax;
}
