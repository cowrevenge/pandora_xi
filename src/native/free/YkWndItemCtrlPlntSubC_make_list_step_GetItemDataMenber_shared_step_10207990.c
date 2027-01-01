/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207990 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step_10207990.h"
#include "menu_statpup_OnDrawCalc_shared_step_10207960.h"

/* not converted yet: CheckUse_i_shared_step_a */
#ifdef XI_JUDGE32
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#define CheckUse_i_shared_step_a(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CheckUse_i_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t CheckUse_i_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step(uintptr_t self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    if (((struct o_10207990_0 *)self)->f_8 == 0)
    {
        goto L_102079bd;
    }
    eax = ((struct o_10207990_0 *)self)->f_8;
    t1 = (uint32_t)((int16_t)((struct o_100c3160_0 *)eax)->f_4c);
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = menu_statpup_OnDrawCalc_shared_step(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = ((uint32_t)t3 & 0xffffff00u) | ((struct o_10207990_0 *)self)->f_1c;
    t6 = ((uint32_t)CheckUse_i_shared_step_a(t5, 0x1200u, t2, reg_eax));
    return (uint8_t)t6;
L_102079bd:;
    return 0u;
}

#undef CheckUse_i_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step(a0, a1, a2, a3, a4) YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
