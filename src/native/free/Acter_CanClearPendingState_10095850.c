/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_CanClearPendingState_10095850.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"

uint32_t Acter_CanClearPendingState(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(self + (238)) == 7u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (238));
        goto L_100958f9;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (238));
    if ((uint8_t)eax == 6u) goto L_100958f9;
    if ((uint8_t)eax == 8u) goto L_100958f9;
    if (xi_ld32(self + (304)) >> 0x11u & 1u)
    {
        eax = xi_ld32(self + (304)) >> 0x11u;
        goto L_100958f9;
    }
    eax = xi_ld32(self + (304)) >> 0x11u;
    if (xi_ld16(self + (284)) != 0u) goto L_100958f5;
    if ((int16_t)xi_ld16(self + (242)) > 0) goto L_100958f5;
    t1 = xi_ld32(self + (288));
    if (t1 >> 8u & 1u)
    {
        eax = t1;
        goto L_100958f5;
    }
    eax = t1;
    if (eax >> 7u & 1u)
    {
        eax = eax >> 7u;
        goto L_100958f5;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((XiAtelBuff_fn_100956c0((uint32_t)(uintptr_t)(self), XI_CAST(uint32_t *, 0xffu), &pnx_callee_ecx, &pnx_callee_edx), 0u));
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        goto L_100958f5;
    }
    if (xi_ld32(self + (368)) == 4u)
    {
        eax = xi_ld32(self + (368));
        goto L_100958f5;
    }
    eax = xi_ld32(self + (368));
    if (eax == 0x1au) goto L_100958f5;
    if (eax == 0x1bu) goto L_100958f5;
    if (eax == 0x1cu) goto L_100958f5;
    if (eax == 0x1du) goto L_100958f5;
    if (eax == 0x1eu) goto L_100958f5;
    if (eax == 0x1fu) goto L_100958f5;
    if (eax == 0x2cu) goto L_100958f5;
    if (eax == 0x31u) goto L_100958f5;
    if ((xi_ld8(self + (300)) & 0x20u) == 0u) goto L_100958f9;
L_100958f5: ;
    return eax & 0xffffff00u;
L_100958f9: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
