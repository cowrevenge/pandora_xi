/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_GetTargetGroundKindByte_10181930.h"
#include "VCalibrate2_fn_10181210_10181210.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "ZoneMap_GetTargetGroundKindByte_get_member_helper_10168fc0.h"

uint32_t ZoneMap_GetTargetGroundKindByte(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x10181944u: eax = in_eax; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10181944;
    case 0x1018194bu: eax = in_eax; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1018194b;
    case 0x1018198cu: eax = in_eax; edx = in_edx; goto E_1018198c;
    case 0x10181991u: eax = in_eax; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10181991;
    default: break;
    }
E_10181930:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_1018194b;
    }
    eax = t1;
E_10181944:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_1018194b: ;
E_1018194b:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (444))))(eax);
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (4)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x41200000u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d3));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    t6 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10181210((struct VCalibrate2 *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, cow_f2bits((double)(float)d3), t4, 0x41200000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, 0u, edx, 0u, 0u, cow_f2bits((double)(float)d3), 0x41200000u, &pnx_callee_st, &pnx_callee_top, 0u));
    t7 = in_edx;
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_10181991;
    }
    eax = t6;
E_1018198c:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    return eax;
L_10181991: ;
E_10181991:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t8 = (uint32_t)(uintptr_t)((ZoneMap_GetTargetGroundKindByte_get_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), &pnx_callee_eax), 0u));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    return (t8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10377328u + t8));
    return eax;
}
