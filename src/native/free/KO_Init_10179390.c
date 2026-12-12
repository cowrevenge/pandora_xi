/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10179390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_Init_10179390.h"
#include "ZoneMap_GetHitCount_1016c150.h"

void KO_Init(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((ZoneMap_GetHitCount((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(self + (233772), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = ((uint32_t (*)(void))(uintptr_t)0x10015250u)();
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0u) goto L_101793f5;
    ecx = t5;
    edx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = ((uint32_t (*)(void))(uintptr_t)0x10015250u)();
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7 + 0x44u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10026eb0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), t7 + 0x44u);
    t10 = xi_ld32(pnx_sp0 + (-12));
    t11 = xi_ld32(pnx_sp0 + (-4));
    t12 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(self + (232780), (uint32_t)(t10));
    t13 = xi_ld32(self + (233772));
    xi_st32(self + (232784), (uint32_t)(t12));
    xi_st32(self + (232788), (uint32_t)(t11));
    xi_st32(self + (232792), (uint32_t)(t13));
    return;
L_101793f5: ;
    t14 = xi_ld32(self + (233772));
    xi_st32(self + (232792), (uint32_t)(t14));
    return;
}
