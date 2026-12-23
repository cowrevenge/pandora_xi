/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101576f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_101576f0_101576f0.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t CTkInputCtrl_fn_101576f0(uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t t1;

    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10157718;
    }
    eax = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
        goto L_10157718;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (368)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
        goto L_10157718;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
    if (eax == 3u) goto L_10157718;
    return eax & 0xffffff00u;
L_10157718: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
