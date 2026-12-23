/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aecc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventCharReqDec_Fv_native_100aecc0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "event_flag_bitmap_clear_100aece0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void EventCharReqDec_Fv_native(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    t7 = (XI_GLOBAL(uint32_t, 0x104886f0u)) - t5;
    t8 = (XI_GLOBAL(uint32_t, 0x104886f0u));
    XI_GLOBAL(uint32_t, 0x104886f0u) = (uint32_t)(t7);
;
    if ((int32_t)(t8 - t5) >= 0) goto L_100aecdf;
    eax = t5;
    ecx = t7;
    edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    event_flag_bitmap_clear(); return;
    return;
L_100aecdf: ;
    return;
}
