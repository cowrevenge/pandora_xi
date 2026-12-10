/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistIter__fixCurrentPos_shared_step_1010d8e0.h"

uint32_t FDtHistIter__fixCurrentPos_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = xi_ld32(self + (52));
    esi = 0u;
L_1010d8ec: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010d905;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1010d905;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if ((uint16_t)esi >= xi_ld16(self + (68))) goto L_1010d905;
    eax = edx;
    esi = esi + 1u;
    goto L_1010d8ec;
L_1010d905: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010da05;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1010da05;
    ebp = arg_0x8;
L_1010d91f: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010da05;
    loc_10 = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1010da05;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (24));
    eax = t2;
    loc_4 = t2;
L_1010d945: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010d9fc;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    arg_0x8 = (uint32_t)(t3);
    if (t4 == 0u) goto L_1010d9fc;
    ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    esi = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - arg1;
    eax = arg1;
L_1010d96b: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010d9fc;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (cf) goto L_1010d983;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010d96b;
    }
L_1010d983: ;
    eax = arg1;
    esi = 0u;
    edi = ebx - arg1;
L_1010d98d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010d9a1;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (cf) goto L_1010d9ef;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010d98d;
    }
L_1010d9a1: ;
    eax = ebp;
    esi = 0u;
    edi = ebx + 0xcu - ebp;
    ebx = ebx + 0xcu;
L_1010d9ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010d9fc;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (cf) goto L_1010d9c0;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010d9ac;
    }
L_1010d9c0: ;
    eax = ebp;
    esi = 0u;
    edi = ebx - ebp;
L_1010d9c8: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010d9dc;
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (cf) goto L_1010d9ef;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010d9c8;
    }
L_1010d9dc: ;
    return xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)) + 0x18u;
L_1010d9ef: ;
    t5 = arg_0x8;
    eax = t5;
    loc_4 = t5;
    goto L_1010d945;
L_1010d9fc: ;
    eax = loc_10;
    goto L_1010d91f;
L_1010da05: ;
    return 0u;
    return eax;
}
