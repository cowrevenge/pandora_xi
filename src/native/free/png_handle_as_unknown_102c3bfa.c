/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3bfa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_as_unknown_102c3bfa.h"
#include "fn_10317270_10317270.h"

uint32_t png_handle_as_unknown(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u) goto L_102c3c0a;
    if (arg2 == arg1) goto L_102c3c40;
L_102c3c0a: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (544)) <= 0) goto L_102c3c40;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (544));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (548));
    edx = eax * 5u;
    esi = eax * 5u + xi_ld32(XI_PTR(unsigned char *, arg1) + (548)) - 5u;
    edi = eax;
L_102c3c3c: ;
    if (edi != 0u) goto L_102c3c25;
L_102c3c40: ;
    eax = 0u;
L_102c3c42: ;
    return eax;
L_102c3c25: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = fn_10317270(XI_CAST(unsigned char *, ecx), arg2, esi, 4u, 0u, edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = in_edx;
    if (t1 == 0u) goto L_102c3c45;
    ecx = t2;
    edx = t3;
    esi = esi - 5u;
    edi = edi - 1u;
    goto L_102c3c3c;
L_102c3c45: ;
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (4));
    goto L_102c3c42;
    return eax;
}
