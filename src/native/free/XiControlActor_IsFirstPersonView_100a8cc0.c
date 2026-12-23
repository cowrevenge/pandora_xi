/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t XiControlActor_IsFirstPersonView(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    XI_GLOBAL(uint8_t, 0x10487f80u) = (uint8_t)((uint8_t)arg1);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
    t2 = (*out_ecx);
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u)
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (178), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (178)) & 0xfbu));
        }
    }
    return (eax & 0xffffff00u) | (uint8_t)arg1;
    return eax;
}
