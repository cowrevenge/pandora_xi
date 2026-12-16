/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_UpdateFrame_step_OpenMyroomMenu_10097af0.h"
#include "YkMyroom_fn_101d6110_101d6110.h"

void Acter_UpdateFrame_step_OpenMyroomMenu(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (YkMyroom_fn_101d6110(0u, 0u, 0u, in_edx, 0u, 0u, in_edx, &pnx_callee_edx), 0u);
    XI_GLOBAL(uint8_t, 0x1047faaeu) = (uint8_t)(0u);
;
    return;
L_10097b1d: ;
    if ((uint8_t)eax == 0u)
    {
        if ((XI_GLOBAL(uint8_t, 0x1047faaeu)) != 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047faaeu));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (YkMyroom_fn_101d6110(1u, 0u, 0u, in_edx, 0u, 0u, in_edx, &pnx_callee_edx), 0u);
            XI_GLOBAL(uint8_t, 0x1047faaeu) = (uint8_t)(0u);
;
        }
    }
L_10097b3b: ;
    return;
}
