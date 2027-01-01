/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b040 */
#define XI_TYPED
#include "YNCallBack_send_scenario_item_1022b040.h"
#include "MenuPanels_GetBitIndexForId_1022afb0.h"

/* not converted yet: SendScenarioItem */
#ifdef XI_JUDGE32
#include "SendScenarioItem_10097f10.h"
#ifdef XI_STACK
#define SendScenarioItem(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(SendScenarioItem)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define SendScenarioItem(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(SendScenarioItem)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t SendScenarioItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SendScenarioItem(sp, ...) (SendScenarioItem)(__VA_ARGS__)
#endif
uint32_t YNCallBack_send_scenario_item(void *self, uintptr_t arg0, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10004ed0_0 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = (uintptr_t)(&a_4);
    l_c.f_0 = (uintptr_t)(&l_4);
    t1 = arg0;
    l_10.f_0 = t1;
    (XI_AT(-20) MenuPanels_GetBitIndexForId(0u, (void *)(&l_4), t1, &l_4, (struct o_100013c0_t3 *)(&a_4), t1, in_of, in_pf, in_sf, in_zf, out_ecx, &reg_edx));
    t2 = reg_edx;
    edx = t2;
    t3 = arg0;
    l_14.f_0 = t3;
    l_18.f_0 = (uintptr_t)self;
    reg_eax = t3;
    t4 = ((uint32_t)SendScenarioItem(-28, (uintptr_t)self, t3, reg_eax, reg_edx, &pnx_callee_eax, out_ecx, &reg_edx));
    eax = t4;
    return eax;
}

#undef SendScenarioItem
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_send_scenario_item(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YNCallBack_send_scenario_item((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
