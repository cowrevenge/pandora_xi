/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ac40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexMgr_GetField8_wrapper_b_1003ac40.h"
#include "TexMgr_GetField8_1003aab0.h"

uint32_t TexMgr_GetField8_wrapper_b(unsigned char *self, uint32_t in_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((TexMgr_GetField8((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = in_ecx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = t1;
        goto L_1003ac6a;
    }
    eax = t1;
    ecx = t2;
    edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
L_1003ac53: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (60)) == 1u) goto L_1003ac6e;
    esi = xi_ld32(XI_PTR(unsigned char *, edx) + (60));
    if (esi == 2u) goto L_1003ac77;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (56)) != 0u)
    {
        eax = edx + 0x38u;
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (56));
        goto L_1003ac53;
    }
    eax = edx + 0x38u;
L_1003ac6a: ;
    return eax & 0xffffff00u;
L_1003ac6e: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t3));
    return (t3 & 0xffffff00u) | 1u;
L_1003ac77: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
