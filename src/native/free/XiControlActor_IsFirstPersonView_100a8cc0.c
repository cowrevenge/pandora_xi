/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t XiControlActor_IsFirstPersonView(uint32_t arg1, uint32_t in_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    XI_GLOBAL(uint32_t, 0x10487f80u) = (uint8_t)((uint8_t)arg1);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_ecx;
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        if ((XI_GLOBAL(uint32_t, 0x10487f80u)) == 0u)
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (178), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (178)) & 0xfbu));
        }
    }
    return (eax & 0xffffff00u) | (uint8_t)arg1;
    return eax;
}
