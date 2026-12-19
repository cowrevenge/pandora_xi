/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "map_format_grid_position_101f7600.h"
#include "CheckFloorNumber_101811d0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWindows_GetEntryPosition_101f74f0.h"
#include "fn_10312031_10312031.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uint32_t map_format_grid_position(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101f7725;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-20)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u) goto L_101f7725;
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint8_t)arg1 == 0u) goto L_101f763c;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = player_in_mog_house_or_nomad(0u, edx, edx, &pnx_callee_edx);
    t5 = machine_edx;
    if ((uint8_t)t4 != 0u) goto L_101f7725;
    edx = t5;
L_101f763c: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t6 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t7 = machine_edx;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));
    t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
    *out_eax = t12;
    t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));
    t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    t15 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));
    t16 = machine_edx;
    t17 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t18));
    t19 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t19));
    t20 = CheckFloorNumber(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t19, t18, t17, edx, 0u, &pnx_callee_eax, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-18))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t21));
    *out_ecx = t21;
    t22 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t23 = YkWindows_GetEntryPosition(t21, t20, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-18)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), t19, in_eax, in_ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-18)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-18)), &pnx_callee_ecx, &pnx_callee_edx);
    t24 = in_ecx;
    t25 = machine_edx;
    if ((uint8_t)t23 == 0u)
    {
        ecx = t24;
        edx = t25;
        goto L_101f770a;
    }
    ecx = t24;
    t26 = (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-20)) + ((uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-20)) - 0x10u) >> 0x1fu) & 0x1fu) - 0x10u) >> 5u) + 1u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t26));
    t27 = (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-18)) + ((uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-18)) - 0x10u) >> 0x1fu) & 0x1fu) - 0x10u) >> 5u) + 0x41u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10384fecu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10663798u));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    fn_10312031(0u, XI_CAST(unsigned char *, 0x10663798u), 0x10384fecu, t27, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return 0x10663798u;
L_101f770a: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10384fe4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10663798u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    fn_10312031(0u, XI_CAST(unsigned char *, 0x10663798u), 0x10384fe4u, xi_ld32(pnx_sp0 + (-20)), eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return 0x10663798u;
L_101f7725: ;
    return 0u;
    return eax;
}
