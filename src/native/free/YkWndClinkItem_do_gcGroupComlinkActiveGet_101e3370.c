/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_do_gcGroupComlinkActiveGet_101e3370.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndClinkItem_do_gcGroupComlinkActiveGet(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t t1;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(self + (4)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (4));
        goto L_101e33dd;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (4));
    if (xi_ld8(self + (13)) == 0u) goto L_101e33d1;
    if ((uint8_t)eax < 1u) goto L_101e33dd;
    if ((uint8_t)eax > 2u) goto L_101e33dd;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(gcGroupComlinkActiveGet((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0u, 0u, eax, eax, &pnx_callee_edx));
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101e33a4;
    }
    eax = t1;
    zf = xi_ld8(self + (12)) == 0u;
L_101e33bd: ;
    if (zf) goto L_101e33d1;
L_101e33bf: ;
    if (xi_ld8(self + (13)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (13));
        goto L_101e33d1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (13));
    xi_st8(self + (13), (uint8_t)((uint8_t)((uint8_t)eax - 1u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_101e33a4: ;
    if ((uint8_t)eax != 1u) goto L_101e33bf;
    if (xi_ld8(self + (12)) != 1u) goto L_101e33bf;
    if (xi_ld32(pnx_sp0 + (-4)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        goto L_101e33bf;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    zf = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == xi_ld32(self + (8));
    eax = xi_ld32(self + (8));
    goto L_101e33bd;
L_101e33d1: ;
    xi_st8(self + (4), (uint8_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(0u));
    xi_st8(self + (13), (uint8_t)(0u));
L_101e33dd: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
