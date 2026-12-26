/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_UpdateFrame_step_OpenMyroomMenu_10097af0.h"
#include "YkMyroom_fn_101d6110_101d6110.h"

void Acter_UpdateFrame_step_OpenMyroomMenu(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((XI_GLOBAL(uint8_t, 0x10482f44u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
        goto L_10097b1d;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
    if ((uint8_t)eax != 0u) goto L_10097b3b;
    if ((XI_GLOBAL(uint8_t, 0x1047faaeu)) == 0u) goto L_10097b3b;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047faaeu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkMyroom_fn_101d6110(0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_GLOBAL(uint8_t, 0x1047faaeu) = (uint8_t)(0u);
;
    return;
L_10097b1d: ;
    if ((uint8_t)eax == 0u)
    {
        if ((XI_GLOBAL(uint8_t, 0x1047faaeu)) != 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047faaeu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (YkMyroom_fn_101d6110(1u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            XI_GLOBAL(uint8_t, 0x1047faaeu) = (uint8_t)(0u);
;
        }
    }
L_10097b3b: ;
    return;
}
