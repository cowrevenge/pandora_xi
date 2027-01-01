/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101304d0 */
#define XI_TYPED
#include "CTkMenuMng_preload_item_data_101304d0.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkItemData_LoadItemDataNow_NOICON */
#ifdef XI_JUDGE32
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#ifdef XI_STACK
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkItemData_LoadItemDataNow_NOICON(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_LoadItemDataNow_NOICON(sp, ...) (CTkItemData_LoadItemDataNow_NOICON)(__VA_ARGS__)
#endif
uintptr_t CTkMenuMng_preload_item_data(uintptr_t self, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint16_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10001e70_v187 *t8;
    struct o_101304d0_v36 *t9;
    ecx = self;
    ebp = 0x10u;
    esi = self + 0xcu;
    edi = in_edi;
    loc_4 = self;
L_101304dc:;
    if (((struct o_101304d0_v2 *)esi)[-1].f_4 & 1u)
    {
        t1 = ((uint32_t)loc_4 & 0xffffff00u) | ((struct o_101304d0_v2 *)esi)->f_0_1;
        t2 = ((struct o_101304d0_v2 *)esi)[-1].f_8;
        *out_ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101304d0_v2 *)esi)->f_0_1;
        *out_edx = t1;
        t3 = ((struct o_101304d0_v2 *)esi)->f_0_1;
        t4 = ((uint16_t *)CTkInspect_fn_100eb490(t2, t1, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            ecx = t5;
            loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | t3;
        }
        else
        {
            eax = (uintptr_t)t4;
            edx = t6;
            loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | t3;
            t7 = (edi & 0xffff0000u) | (*((uint16_t *)eax));
            t8 = g_10621808;
            {
                pnx_callee_eax = reg_eax;
                t9 = ((struct o_101304d0_v36 *)CTkItemData_LoadItemDataNow_NOICON(-24, 0x0u, (uintptr_t)t8, (uint16_t)t7, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t10 = (*out_ecx);
            if (t9 == 0)
            {
                ecx = t10;
                edi = t7;
            }
            else
            {
                eax = (uintptr_t)t9;
                ecx = t10;
                edi = t7;
                t11 = ((struct o_101304d0_v2 *)esi)[-1].f_4;
                t12 = ((struct o_101304d0_v36 *)eax)->f_46;
                ((struct o_101304d0_v2 *)esi)->f_1_1 = (uint8_t)((uint8_t)t12);
                ((struct o_101304d0_v2 *)esi)->f_2_2 = (uint16_t)((uint16_t)edi);
                ((struct o_101304d0_v2 *)esi)[-1].f_4 = (uint8_t)(t11 & 0xfeu);
                ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
            }
        }
    }
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = (uintptr_t)((((struct o_101304d0_v2 *)esi) + (1)));
        goto L_101304dc;
    }
    return reg_eax;
}

#undef CTkInspect_fn_100eb490
#undef CTkItemData_LoadItemDataNow_NOICON

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_preload_item_data(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuMng_preload_item_data((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
