/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventCtrl_OnKeyDown_10126840.h"
#include "CTkEventCtrl_CTkEventCtrl_on_cancel_key_10126880.h"

void CTkEventCtrl_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((CTkEventCtrl_CTkEventCtrl_on_cancel_key((uint32_t)(uintptr_t)(self), arg1, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    if ((uint32_t)(uintptr_t)(self) != (XI_GLOBAL(uint32_t, 0x104e2150u)))
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x104e2150u));
        edx = t2;
        goto L_10126869;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CTkEventCtrl_CTkEventCtrl_on_cancel_key((XI_GLOBAL(uint32_t, 0x104e2154u)), arg1, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_10126869: ;
    if ((uint32_t)(uintptr_t)(self) == (XI_GLOBAL(uint32_t, 0x104e2154u)))
    {
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (CTkEventCtrl_CTkEventCtrl_on_cancel_key(ecx, arg1, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
