/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d5ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper_100d5ef0.h"
#include "XiSkeletonActor_ShowWeapon_100d5f10.h"

void XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_100d5efb: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (XiSkeletonActor_ShowWeapon(XI_PTRP(unsigned char *, self), esi, arg1, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((int32_t)(esi + 1u) < 9)
    {
        eax = t1;
        edx = t2;
        esi = esi + 1u;
        goto L_100d5efb;
    }
    eax = t1;
    return;
}
