/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_update_scroll_10220e90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void KaHelpMes_update_scroll(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d1;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u) goto L_10220ee0;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    d1 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d5);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t7));
    if ((int32_t)t7 > 0) goto L_10220ee0;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, t8 * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) == 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_10220ed3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    ecx = t8;
    t9 = xi_ld32(XI_PTR(unsigned char *, eax + ecx * 8u + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t9));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return;
L_10220ed3: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t10));
L_10220ee0: ;
    return;
}
