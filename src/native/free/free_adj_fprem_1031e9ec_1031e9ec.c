/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031e9ec.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_adj_fprem_1031e9ec_1031e9ec.h"

uint32_t free_adj_fprem_1031e9ec(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
double d1;
    double d2;
    double d4;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax = in_eax;
    uint32_t edx;
    double loc_34_t;
    uint32_t t3;
    uint32_t t6;
    double x0;
    double x1;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
;
    switch (pnx_entry)
    {
    case 0x1031ea04u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = xi_ld32(pnx_sp0 + (-4)); goto E_1031ea04;
    case 0x1031ea09u: eax = in_eax; edx = (*out_edx); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_1031ea09;
    case 0x1031ea1eu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = xi_ld32(pnx_sp0 + (-4)); xin0 = xi_st(pnx_st, pnx_top, 0); xin1 = xi_st(pnx_st, pnx_top, 1); goto E_1031ea1e;
    case 0x1031ea51u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = xi_ld32(pnx_sp0 + (-4)); xin0 = xi_st(pnx_st, pnx_top, 0); xin1 = xi_st(pnx_st, pnx_top, 1); goto E_1031ea51;
    case 0x1031ea69u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = xi_ld32(pnx_sp0 + (-4)); xin0 = xi_st(pnx_st, pnx_top, 0); xin1 = xi_st(pnx_st, pnx_top, 1); goto E_1031ea69;
    case 0x1031ea89u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edx = xi_ld32(pnx_sp0 + (-4)); goto E_1031ea89;
    case 0x1031ea92u: eax = in_eax; edx = (*out_edx); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_1031ea92;
    case 0x1031ea97u: eax = in_eax; edx = (*out_edx); in_edx = xi_ld32(pnx_sp0 + (-4)); xin0 = xi_st(pnx_st, pnx_top, 0); xin1 = xi_st(pnx_st, pnx_top, 1); goto E_1031ea97;
    default: break;
    }
E_1031e9ec:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edx));
    xi_st80(pnx_sp0 + (-28), (double)(xin0));
    xi_st80(pnx_sp0 + (-52), (double)(xin1));
    if ((xi_ld32(pnx_sp0 + (-46)) & 0x7fff0000u) == 0u) goto L_1031ea0e;
    eax = xi_ld32(pnx_sp0 + (-46));
E_1031ea04:
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    pnx_gcall_at(pnx_esp, 0x1031e7e6u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))));
    d1 = xi_fpop(pnx_st, pnx_top);
    d2 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    x1 = d1;
    x0 = d2;
E_1031ea09:
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    return eax;
L_1031ea0e: ;
E_1031ea0e:
    if ((xi_ld32(pnx_sp0 + (-52)) | xi_ld32(pnx_sp0 + (-48))) == 0u) goto L_1031ea97;
E_1031ea1e:
    xi_st80(pnx_sp0 + (-40), (double)(xin1));
    xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)pnx_fcw));
    t3 = xi_ld32(pnx_sp0 + (-16)) | 0x33fu;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
    pnx_fcw = (uint16_t)t3;
    if ((xi_ld32(pnx_sp0 + (-20)) & 0x7fffu) > 0x7fbeu)
    {
E_1031ea69:
        xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)pnx_fcw));
        t6 = xi_ld32(pnx_sp0 + (-16)) | 0x300u;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
        pnx_fcw = (uint16_t)t6;
        d7 = xi_fr(pnx_fcw, xin1 * (XI_GLOBAL(double, 0x103d2ae4u)));
        xi_st80(pnx_sp0 + (-52), (double)(d7));
        eax = t6;
        edx = 2u;
        loc_34_t = d7;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-20)) & 0x7fffu;
E_1031ea51:
        d4 = xi_fr(pnx_fcw, xin0 * (XI_GLOBAL(double, 0x103d2ae4u)));
        xi_st80(pnx_sp0 + (-28), (double)(d4));
        d5 = xi_fr(pnx_fcw, xin1 * (XI_GLOBAL(double, 0x103d2ae4u)));
        xi_st80(pnx_sp0 + (-52), (double)(d5));
        edx = 3u;
        loc_34_t = d5;
    }
E_1031ea89:
    pnx_fcw = xi_ld16(pnx_sp0 + (-16));
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    pnx_gcall_at(pnx_esp, 0x1031e7e6u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))));
    d8 = xi_fpop(pnx_st, pnx_top);
    d9 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    x1 = d8;
    x0 = d9;
E_1031ea92:
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    return eax;
L_1031ea97: ;
E_1031ea97:
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, fmod(xin0, xin1)));
    return eax;
    return eax;
}
