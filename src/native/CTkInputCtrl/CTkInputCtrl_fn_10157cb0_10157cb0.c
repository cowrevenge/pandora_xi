/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10157cb0_10157cb0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"

void CTkInputCtrl_fn_10157cb0(uint32_t *param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x59u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x59u));
        goto L_10157cd3;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x59u));
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u) goto L_10157ce0;
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t1 = (TargetMenu_wraps_GetSelectedActer(0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t1;
    if (eax == 0u) goto L_10157ce0;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x70u));
L_10157cd8: ;
    if (eax == 0u) goto L_10157ce0;
    { *out_eax = eax + 0x74u; return; }
L_10157cd3: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t2 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(param_1)), &pnx_callee_eax), pnx_callee_eax); }
    eax = t2;
    goto L_10157cd8;
L_10157ce0: ;
    { *out_eax = 0u; return; }
}
