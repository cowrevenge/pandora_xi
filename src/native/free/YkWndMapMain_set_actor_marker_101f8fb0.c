/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_set_actor_marker_101f8fb0.h"
#include "XiActorHandle_GetActor_10081550.h"

void YkWndMapMain_set_actor_marker(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u) goto L_101f8ff9;
    edx = t2;
    esi = t1;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (444))))(esi);
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))))(esi);
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101f7570u)(arg1, arg2, arg3);
    return;
L_101f8ff9: ;
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(0u));
    return;
}
