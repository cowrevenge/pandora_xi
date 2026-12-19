/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a5dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_UserControl_100a5dc0.h"
#include "ControlActorView_CallUnlessFlag_100a5ec0.h"
#include "XiActorHandle_GetActor_10081550.h"

void XiControlActor_UserControl(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (112)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (112));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall(0x100024f0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t1 = (*out_edx);
        edx = t1;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    if (t2 == 0u)
    {
        eax = t2;
        goto L_100a5e08;
    }
    eax = t2;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
        goto L_100a5e01;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (288)) >> 7u & 1u) goto L_100a5e08;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (300)) >> 0xdu & 1u) goto L_100a5e08;
    edx = xi_ld32(XI_PTR(unsigned char *, edx) + (300)) >> 0xdu;
L_100a5e01: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    ControlActorView_CallUnlessFlag(eax, edx, eax, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)); return;
L_100a5e08: ;
    return;
}
