/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c5410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100c5410_100c5410.h"
#include "XiActorHandle_GetActor_10081550.h"

void XiSkeletonActor_fn_100c5410(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (820))))(eax, 1u);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    XI_GLOBAL(uint32_t, 0x10456dacu) = (uint32_t)(0u);
;
    *out_edx = edx;
    return;
}
