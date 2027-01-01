/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102079d0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_inner_step_102079d0.h"
#include "menu_statpup_OnDrawCalc_shared_step_10207960.h"

/* not converted yet: CheckUse_i_shared_step_a */
#ifdef XI_JUDGE32
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#define CheckUse_i_shared_step_a(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CheckUse_i_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t CheckUse_i_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_inner_step(uintptr_t self, uint32_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (((struct o_102079d0_0 *)self)->f_8 == 0)
    {
        goto L_10207a2c;
    }
    eax = (uintptr_t)((struct o_102079d0_0 *)self)->f_8;
    t1 = (uint32_t)((int16_t)((struct o_100c3160_0 *)eax)->f_4c);
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = menu_statpup_OnDrawCalc_shared_step(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = ((uint32_t)t3 & 0xffffff00u) | ((struct o_102079d0_0 *)self)->f_1c;
    *out_edi = t2;
    *out_ecx = t5;
    t6 = ((uint32_t)CheckUse_i_shared_step_a(t5, 0x1200u, t2, (uintptr_t)((struct o_100c3160_0 *)eax)));
    t7 = (*out_ecx);
    if (((uint8_t)t6) == 0u)
    {
        goto L_10207a25;
    }
    eax = (uint8_t)t6;
    ecx = t7;
    edi = t2;
    if (edi == 0)
    {
        goto L_10207a13;
    }
    if (edi == 1u)
    {
        goto L_10207a13;
    }
    *out_edi = in_edi;
    return ((uint32_t)eax) + 0x2100u;
L_10207a13:;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_10207a25;
    }
    *out_edi = in_edi;
    return ((uint32_t)eax) + 0x2000u;
L_10207a25:;
    *out_edi = in_edi;
    return 0u;
L_10207a2c:;
    *out_edi = in_edi;
    return 0u;
    return eax;
}

#undef CheckUse_i_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
