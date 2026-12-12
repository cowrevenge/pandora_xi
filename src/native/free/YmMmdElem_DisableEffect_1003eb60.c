/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003eb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMmdElem_DisableEffect_1003eb60.h"

void YmMmdElem_DisableEffect(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (260));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if ((int32_t)xi_ld16(self + (368)) < (int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (50)))
    {
        edx = xi_ld16(self + (368));
    }
    else
    {
        edx = xi_ld16(self + (368));
        xi_st16(self + (368), (uint16_t)(0u));
    }
    if ((int32_t)xi_ld16(self + (368)) <= 0)
    {
        esi = eax + 0x48u;
        eax = xi_ld16(self + (368));
        goto L_1003ebb0;
    }
    esi = eax + 0x48u;
    eax = xi_ld16(self + (368));
L_1003eb9e: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        esi = esi + xi_ld8(XI_PTR(unsigned char *, esi) + (2)) * 0x90u + 4u;
        goto L_1003eb9e;
    }
    eax = eax - 1u;
    esi = esi + xi_ld8(XI_PTR(unsigned char *, esi) + (2)) * 0x90u + 4u;
L_1003ebb0: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(void))(uintptr_t)0x10045d40u)();
    t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (2)) * 6u;
    *out_eax = t1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t3 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (144))))((XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0x1047bbc8u, esi + 4u, 0x18u, t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u)));
    t4 = in_edx;
    *out_edx = t4;
    return;
}
