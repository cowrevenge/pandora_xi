/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_wraps_DeleteLowPriority_10014c60.h"
#include "YmMcb_DeleteLowPriority_10029390.h"

void Camera_wraps_DeleteLowPriority(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (YmMcb_DeleteLowPriority(esi, eax, 0u, edx, esi), 0u);
        t2 = machine_edx;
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
