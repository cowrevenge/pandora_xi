/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_OnDeleteActor_100aa870.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"

void XiControlActor_OnDeleteActor(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    if (arg1 != t1)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x1047d600u), 0u, edx, &pnx_callee_edx), 0u);
        t3 = machine_edx;
        edx = t3;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ActorHandle_ResolveObject(XI_CAST(unsigned char *, 0x10487f58u), edx, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t5 = machine_edx;
    if (arg1 == t4)
    {
        eax = t4;
        edx = t5;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x10487f58u), 0u, edx, &pnx_callee_edx), 0u);
    }
    return;
}
