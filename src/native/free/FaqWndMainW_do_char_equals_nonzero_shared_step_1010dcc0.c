/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010dcc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_do_char_equals_nonzero_shared_step_1010dcc0.h"

uint32_t FaqWndMainW_do_char_equals_nonzero_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(self + (20));
    ecx = t1;
    ebp = arg_0x8;
    loc_4 = t1;
L_1010dcd2: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u) goto L_1010dd8b;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    arg_0x8 = (uint32_t)(t2);
    if (t3 == 0u) goto L_1010dd8b;
    eax = arg1;
    ebx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    esi = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) - arg1;
L_1010dcf8: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010dd8b;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (cf) goto L_1010dd10;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010dcf8;
    }
L_1010dd10: ;
    eax = arg1;
    esi = 0u;
    edi = ebx - arg1;
L_1010dd1a: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010dd2e;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (cf) goto L_1010dd7c;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010dd1a;
    }
L_1010dd2e: ;
    eax = ebp;
    esi = 0u;
    edi = ebx + 0xcu - ebp;
    ebx = ebx + 0xcu;
L_1010dd39: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010dd8b;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (cf) goto L_1010dd4d;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010dd39;
    }
L_1010dd4d: ;
    eax = ebp;
    esi = 0u;
    edi = ebx - ebp;
L_1010dd55: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010dd69;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (cf) goto L_1010dd7c;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010dd55;
    }
L_1010dd69: ;
    return xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x18u;
L_1010dd7c: ;
    t4 = arg_0x8;
    ecx = t4;
    loc_4 = t4;
    goto L_1010dcd2;
L_1010dd8b: ;
    return 0u;
    return eax;
}
