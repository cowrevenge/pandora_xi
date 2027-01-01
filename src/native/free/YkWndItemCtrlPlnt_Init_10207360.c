/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207360 */
#define XI_TYPED
#include "YkWndItemCtrlPlnt_Init_10207360.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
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
uintptr_t YkWndItemCtrlPlnt_Init(uintptr_t *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10001e70_v187 *t11;
    struct o_101e3b40_v534 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = *self;
    *out_edx = in_edx;
    t1 = *self;
    t2 = XI_CALL_AT(-12, (uintptr_t)((struct o_101d3bf0_t3 *)t1)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    t5 = ((uint32_t)gcItemMaxSpaceGet(-20, t2, out_ecx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        ebx = 0u;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t2;
        ebx = 0u;
        edi = 0u;
    L_1020737c:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = CTkInspect_fn_100eb490(ebp, edi, out_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0)
        {
            eax = t8;
            ecx = t9;
            edx = t10;
        }
        else
        {
            eax = t8;
            edx = t10;
            esi = t8;
            *out_eax = eax;
            *out_edx = edx;
            t11 = g_10621808;
            {
                pnx_callee_eax = (*out_eax);
                t12 = ((struct o_101e3b40_v534 *)CTkItemData_LoadItemDataNow_NOICON(-24, 0x0u, (uintptr_t)t11, ((struct o_10207360_v23 *)esi)->f_0, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            if (t12 == 0)
            {
                eax = (uintptr_t)t12;
                ecx = t13;
                edx = t14;
            }
            else
            {
                eax = (uintptr_t)t12;
                ecx = t13;
                edx = t14;
                t15 = ((struct o_101e3b40_v534 *)eax)->f_1b3;
                ((struct o_101e3b40_v534 *)eax)->f_1b3 = (uint8_t)((uint8_t)(t15 + 1u));
                t16 = ((struct o_101e3b40_v534 *)eax)->f_4;
                ((struct o_101e3b40_v534 *)eax)->f_1b3 = (uint8_t)((uint8_t)(((uint8_t)(t15 + 1u)) - 1u));
                if (((uint16_t)t16) != 0xcu)
                {
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)(t15 + 1u)) - 1u));
                }
                else
                {
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)(t15 + 1u)) - 1u));
                    if ((((struct o_10207360_v23 *)esi)->f_11 & 0x40u) != 0u)
                    {
                        ebx = ebx + 1u;
                    }
                }
            }
        }
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t17 = ((uint32_t)gcItemMaxSpaceGet(-24, ebp, out_ecx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((uint8_t)t17)))
        {
            eax = (uint8_t)t17;
            ecx = t18;
            edx = t19;
            edi = (uint32_t)edi + 1u;
            goto L_1020737c;
        }
        eax = (uint8_t)t17;
    }
    return (((uint32_t)eax) & 0xffffff00u) | (ebx != 0u);
}

#undef CTkInspect_fn_100eb490
#undef gcItemMaxSpaceGet
#undef CTkItemData_LoadItemDataNow_NOICON

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlnt_Init(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndItemCtrlPlnt_Init((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
