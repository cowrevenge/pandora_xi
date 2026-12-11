/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103212ab.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TypeMatch_103212ab.h"
#include "fn_10320960_10320960.h"

uint32_t TypeMatch(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_edi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u) goto L_10321302;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_10321302;
    edx = eax + 8u;
    if (eax == xi_ld32(XI_PTR(unsigned char *, arg2) + (4))) goto L_103212dc;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = fn_10320960(0u, edx, ecx + 8u, 0u, eax, in_ecx, in_edx, eax, &pnx_callee_edx);
    if (t1 != 0u) goto L_103212fe;
L_103212dc: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) & 2u) == 0u) goto L_103212e6;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 8u) == 0u) goto L_103212fe;
L_103212e6: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        goto L_103212f5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)) goto L_103212fe;
L_103212f5: ;
    if ((eax & 2u) == 0u) goto L_10321302;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 2u) != 0u) goto L_10321302;
L_103212fe: ;
    eax = 0u;
L_10321305: ;
    *out_edi = in_edi;
    return eax;
L_10321302: ;
    eax = 1u;
    goto L_10321305;
    return eax;
}
