/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_wraps_DeleteLowPriority_10014c60.h"
#include "YmMcb_DeleteLowPriority_10029390.h"

void Camera_wraps_DeleteLowPriority(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x104570b0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104570b0u));
        edx = in_edx;
        esi = 0x103501f8u;
L_10014c6f: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t1 = (YmMcb_DeleteLowPriority(esi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        t2 = (*out_edx);
        if ((int32_t)(esi + 8u) < (int32_t)0x10350210u)
        {
            eax = t1;
            edx = t2;
            esi = esi + 8u;
            goto L_10014c6f;
        }
    }
    return;
}
