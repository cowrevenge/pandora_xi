/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ease_do_Start_10055b90.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiActorHandle_GetActor_10081550.h"

void ease_do_Start(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4au));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-28)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10074310u)((XI_GLOBAL(uint32_t, 0x1047d128u)), 0x4au, 0u, 0xffffffffu);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t1;
    t2 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    if (t2 == 0u)
    {
        edx = t3;
        goto L_10055bd3;
    }
    eax = t2;
    edx = t3;
L_10055bb7: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffff8080u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10055ea0u)(0xffff8080u);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t4;
    t5 = (ResourceIter_FindNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, edx, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10055bb7;
    }
    edx = t6;
L_10055bd3: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t7 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t8 = machine_edx;
    *out_edx = t8;
    return;
}
