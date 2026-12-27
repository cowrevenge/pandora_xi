/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f36d0 */
#define XI_TYPED
#include "YkWndItemSubI_OnDrawCalc_101f36d0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

/* not converted yet: CTkItemInfo_show_for_item_shared_step */
#ifdef XI_JUDGE32
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#define CTkItemInfo_show_for_item_shared_step(a0, a1) (CTkItemInfo_show_for_item_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkItemInfo_show_for_item_shared_step(uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkMenuCtrlData_GetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonStatus(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CTkMenuCtrlData_GetButtonStatus(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetButtonStatus(sp, ...) (CTkMenuCtrlData_GetButtonStatus)(__VA_ARGS__)
#endif
/* not converted yet: YkWndItem_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndItem_GetCurData_101f1120.h"
#ifdef XI_STACK
#define YkWndItem_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndItem_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndItem_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndItem_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndItem_GetCurData(uintptr_t);
#define YkWndItem_GetCurData(sp, ...) (YkWndItem_GetCurData)(__VA_ARGS__)
#endif
void YkWndItemSubI_OnDrawCalc(struct o_101f36d0_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1014db10_v3 *t13;
    struct o_1005e2a0_0 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_10663740;
    t2 = ((struct o_1005e2a0_0 *)YkWndItem_GetCurData(-4, t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkItemInfo_show_for_item_shared_step((uintptr_t)t2, out_eax), (*out_eax));
    t6 = (*out_edx);
    if (t5 != 3u)
    {
        eax = t5;
        edx = t6;
        goto L_101f3701;
    }
    edx = t6;
    *out_edx = edx;
    t7 = CTkMenuCtrlData_GetButtonStatus(-12, (uintptr_t)self->f_8, 2u, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    if (t7 == 5u)
    {
        eax = t7;
        edx = t8;
        goto L_101f3721;
    }
    eax = t7;
    edx = t8;
    loc_c = 5u;
L_101f3719:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, loc_c, 2u, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101f3721:;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101f3734;
    }
    t13 = self->f_8;
    t13->f_63 = (uint8_t)1u;
    *out_edx = edx;
    return;
L_101f3701:;
    if (eax == 0x12u)
    {
        goto L_101f3721;
    }
    *out_edx = edx;
    t9 = CTkMenuCtrlData_GetButtonStatus(-12, (uintptr_t)self->f_8, 2u, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t10 = (*out_edx);
    if (t9 != 5u)
    {
        eax = t9;
        edx = t10;
        goto L_101f3721;
    }
    eax = t9;
    edx = t10;
    loc_c = 0xbu;
    goto L_101f3719;
L_101f3734:;
    self->f_8->f_63 = (uint8_t)0u;
    *out_edx = edx;
    return;
}

#undef CTkItemInfo_show_for_item_shared_step
#undef CTkMenuCtrlData_GetButtonStatus
#undef YkWndItem_GetCurData

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubI_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndItemSubI_OnDrawCalc((struct o_101f36d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
