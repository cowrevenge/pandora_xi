/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f31e0 */
#define XI_TYPED
#include "YkWndItemUse_UseCallBack_101f31e0.h"

/* not converted yet: CTkItemInfo_show_for_item_shared_step */
#ifdef XI_JUDGE32
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#define CTkItemInfo_show_for_item_shared_step(a0, a1) (CTkItemInfo_show_for_item_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkItemInfo_show_for_item_shared_step(uintptr_t, uintptr_t *);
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
/* not converted yet: YkWndItemUse_UseCancelCallBack */
#ifdef XI_JUDGE32
#include "YkWndItemUse_UseCancelCallBack_101f3230.h"
#ifdef XI_STACK
#define YkWndItemUse_UseCancelCallBack(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(YkWndItemUse_UseCancelCallBack)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define YkWndItemUse_UseCancelCallBack(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(YkWndItemUse_UseCancelCallBack)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t YkWndItemUse_UseCancelCallBack(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndItemUse_UseCancelCallBack(sp, ...) (YkWndItemUse_UseCancelCallBack)(__VA_ARGS__)
#endif
uintptr_t YkWndItemUse_UseCallBack(uintptr_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_1005e2a0_0 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_10663740;
    t2 = ((struct o_1005e2a0_0 *)YkWndItem_GetCurData(-12, t1));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    if (arg_0x8 == 0u)
    {
        eax = (uintptr_t)t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t2;
        ecx = t3;
        edx = t4;
        esi = (uintptr_t)t2;
        edi = arg_0x8;
        if (((struct o_1005e2a0_0 *)esi) != 0)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t5 = (CTkItemInfo_show_for_item_shared_step((uintptr_t)((struct o_1005e2a0_0 *)esi), out_eax), (uint32_t)(*out_eax));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            if (t5 == 0x12u)
            {
                eax = t5;
                ecx = t6;
                edx = t7;
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                t8 = (ecx & 0xffffff00u) | ((struct o_1005e2a0_0 *)esi)->f_2;
                *out_eax = (uint32_t)eax;
                *out_ecx = t8;
                *out_edx = edx;
                t9 = XI_CALL_AT(-8, (uintptr_t)c_101f0260, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)eax), (uintptr_t)t8, (uintptr_t)edi);
                t10 = (uint32_t)(*out_ecx);
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
            }
        }
    }
    arg_0x8 = 0u;
    arg_0x4 = 0u;
    *out_edx = edx;
    return YkWndItemUse_UseCancelCallBack(-8, 0u, 0u, edi, edx, esi, out_ecx, out_edx);
}

#undef CTkItemInfo_show_for_item_shared_step
#undef YkWndItem_GetCurData
#undef YkWndItemUse_UseCancelCallBack

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_UseCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndItemUse_UseCallBack((uintptr_t)(uintptr_t)(a0), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
