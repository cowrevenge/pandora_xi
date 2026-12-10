/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100842d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_DisableUserControlCamera_100842d0.h"
#include "XiActorHandle_GetActor_10081550.h"

void XiActor_DisableUserControlCamera(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        if ((XI_GLOBAL(uint32_t, 0x10487f80u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487f80u));
        }
        else
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
            xi_st8(XI_PTR(unsigned char *, t3) + (178), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t3) + (178)) & 0xfbu));
            eax = t3;
        }
    }
    XI_GLOBAL(uint32_t, 0x10351220u) = (uint8_t)(0u);
;
    return;
}
