/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9200 */
#define XI_TYPED
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_101d9200.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: CTkMenuCtrlData_set_button_state */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_set_button_state(sp, a0, a1, a2, a4, a5, a6) (CTkMenuCtrlData_set_button_state)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CTkMenuCtrlData_set_button_state(sp, a0, a1, a2, a4, a5, a6) (CTkMenuCtrlData_set_button_state)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CTkMenuCtrlData_set_button_state(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_set_button_state(sp, ...) (CTkMenuCtrlData_set_button_state)(__VA_ARGS__)
#endif
/* not converted yet: YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step */
#ifdef XI_JUDGE32
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_101d7760.h"
#define YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndSearchList_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndSearchList_GetCurData_1020a420.h"
#ifdef XI_STACK
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndSearchList_GetCurData(uintptr_t);
#define YkWndSearchList_GetCurData(sp, ...) (YkWndSearchList_GetCurData)(__VA_ARGS__)
#endif
uintptr_t YkWndAuctionMain_OnInitialUpdatePrimitive(struct o_101d9200_0 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t *ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_101d9200_v5 *t2;
    void *t3;
    uintptr_t t4;
    uintptr_t *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_10663428;
    t2 = ((struct o_101d9200_v5 *)YkWndSearchList_GetCurData(-16, t1));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    if (((int32_t)((struct o_101d9200_v1 *)g_10663428)->f_8c8) < 1)
    {
        eax = g_10663428;
        ecx = (uintptr_t)t3;
        edx = t4;
        ebx = (uintptr_t)t2;
        esi = ((struct o_101d9200_v1 *)g_10663428)->f_8c8;
        goto L_101d922a;
    }
    eax = g_10663428;
    ecx = (uintptr_t)t3;
    edx = t4;
    ebx = (uintptr_t)t2;
    esi = ((struct o_101d9200_v1 *)g_10663428)->f_8c8;
    if (((int32_t)esi) <= 14)
    {
        goto L_101d9287;
    }
L_101d922a:;
    if (esi == 0xfu)
    {
        goto L_101d9287;
    }
    if (esi == 0x30u)
    {
        goto L_101d9287;
    }
    if (((int32_t)esi) < 16)
    {
        goto L_101d9244;
    }
    if (((int32_t)esi) > 26)
    {
        goto L_101d9244;
    }
    self->f_15 = (uint8_t)1u;
L_101d928b:;
    if (((struct o_101d9200_v13 *)ebx) == 0)
    {
        goto L_101d92c1;
    }
    if (((struct o_101d9200_v13 *)ebx)->f_0 != 3u)
    {
        eax = ((struct o_101d9200_v13 *)ebx)->f_0;
        goto L_101d929d;
    }
    eax = ((struct o_101d9200_v13 *)ebx)->f_0;
    if (((struct o_101d9200_v13 *)ebx)->f_8 != 0)
    {
        goto L_101d92a9;
    }
L_101d929d:;
    if (eax != 4u)
    {
        goto L_101d92b1;
    }
    if (((struct o_101d9200_v13 *)ebx)->f_c == 0u)
    {
        eax = ((struct o_101d9200_v13 *)ebx)->f_c;
        goto L_101d92b1;
    }
    eax = ((struct o_101d9200_v13 *)ebx)->f_c;
L_101d92a9:;
    self->f_14 = (uint8_t)1u;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101d9244:;
    *out_edx = edx;
    t5 = (get_font_by_index(1u, out_eax), ((uintptr_t *)(*out_eax)));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = ((uint32_t)YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step((uintptr_t)((void *)(*out_ecx)), esi, out_ecx, out_edx));
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        ebp = t5;
        eax = ((struct o_n18471 *)(*ebp))->f_864;
        edx = *ebp;
    }
    else
    {
        edx = t8;
        ebp = t5;
        eax = ((struct o_n18471 *)(*ebp))->f_25c;
    }
    *out_edi = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (CTkMenuCtrlData_set_button_state(-28, self->f_8, 3u, eax, out_eax, out_ecx, out_edx), (*out_eax));
    t10 = (*out_edx);
    self->f_15 = (uint8_t)2u;
    eax = t9;
    edx = t10;
    goto L_101d928b;
L_101d9287:;
    self->f_15 = (uint8_t)0u;
    goto L_101d928b;
L_101d92b1:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 2u, 0u, edx, esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    self->f_14 = (uint8_t)0u;
    eax = t11;
    edx = t12;
L_101d92c1:;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_set_button_state
#undef YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step
#undef YkWndSearchList_GetCurData

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndAuctionMain_OnInitialUpdatePrimitive((struct o_101d9200_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
