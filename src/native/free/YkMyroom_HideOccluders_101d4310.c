/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d4310 */
#define XI_TYPED
#include "YkMyroom_HideOccluders_101d4310.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetY_101cead0.h"
#include "YkFurniture_GetZ_101ceae0.h"

/* not converted yet: YkFurniture_SetColor */
#ifdef XI_JUDGE32
#include "YkFurniture_SetColor_101cea80.h"
#ifdef XI_STACK
#define YkFurniture_SetColor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YkFurniture_SetColor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkFurniture_SetColor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YkFurniture_SetColor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkFurniture_SetColor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkFurniture_SetColor(sp, ...) (YkFurniture_SetColor)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_fn_101d5e00 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101d5e00_101d5e00.h"
#define YkMyroom_fn_101d5e00(a0, a1, a2, a3, a4, a5, a6, a7, a8) (YkMyroom_fn_101d5e00)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void YkMyroom_fn_101d5e00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkMyroom_HideOccluders(struct o_101d4310_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    struct o_101d4310_4 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_101cea80_0 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    struct o_101cea80_0 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((struct o_101d4310_4 *)arg_0x4) != 0)
    {
        ebx = ((struct o_101d4310_4 *)arg_0x4);
        arg_0x4 = 0u;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (YkFurniture_GetX((struct o_101ceac0_0 *)ebx, out_eax), (*out_eax));
        t2 = (*out_edx);
        t3 = (YkFurniture_GetZ((struct o_101ceae0_0 *)ebx, out_eax), (*out_eax));
        t4 = ((((int32_t)(0xau - (uint32_t)t1)) >= 0) * 2u) - 1u;
        t5 = ((((int32_t)(0xdu - (uint32_t)t3)) >= 0) * 2u) - 1u;
        t6 = ((0xdu - (uint32_t)t3) ^ ((uint32_t)(((int32_t)(0xdu - (uint32_t)t3)) >> 0x1fu))) - ((uint32_t)(((int32_t)(0xdu - (uint32_t)t3)) >> 0x1fu));
        t7 = ((0xau - (uint32_t)t1) ^ ((uint32_t)(((int32_t)(0xau - (uint32_t)t1)) >> 0x1fu))) - ((uint32_t)(((int32_t)(0xau - (uint32_t)t1)) >> 0x1fu));
        if (((int32_t)(((0xau - (uint32_t)t1) ^ ((uint32_t)(((int32_t)(0xau - (uint32_t)t1)) >> 0x1fu))) - ((uint32_t)(((int32_t)(0xau - (uint32_t)t1)) >> 0x1fu)))) <= ((int32_t)t6))
        {
            eax = t7;
            ecx = t6;
            edx = (uint32_t)(((int32_t)(0xau - (uint32_t)t1)) >> 0x1fu);
            esi = t1;
            edi = t3;
            loc_4 = 0xdu - (uint32_t)t3;
            loc_c = t4;
            loc_10 = t5;
            loc_18 = t6;
            loc_14 = t7;
            if (edi != 0xdu)
            {
            L_101d4431:;
                t19 = ((uint32_t)eax) + ((uint32_t)arg_0x4);
                t20 = (uint32_t)arg_0x4;
                arg_0x4 = t19;
                if (((int32_t)(((uint32_t)eax) + t20)) <= ((int32_t)((uint32_t)ecx)))
                {
                    edx = t19;
                    edi = (uint32_t)edi + loc_10;
                }
                else
                {
                    edx = t19;
                    edi = (uint32_t)edi + loc_10;
                    arg_0x4 = (uint32_t)(((uint32_t)edx) - ((uint32_t)loc_4));
                    esi = (uint32_t)esi + loc_c;
                }
                t21 = ebx->f_10;
                *out_eax = t21;
                *out_edx = (uint32_t)edx;
                t22 = (YkMyroom_fn_101d5e00((uintptr_t)self, t21, esi, edi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((struct o_101cea80_0 *)(*out_eax)));
                t23 = (*out_edx);
                t24 = ebx->f_10;
                *out_eax = t24;
                *out_edx = t23;
                t25 = (YkMyroom_fn_101d5e00((uintptr_t)self, t24, esi, edi, 1u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
                t26 = (*out_edx);
                if (t22 == 0)
                {
                    eax = t25;
                    edx = t26;
                }
                else
                {
                    eax = t25;
                    edx = t26;
                    ebp = (uintptr_t)t22;
                    loc_8 = t25;
                    *out_edx = edx;
                    (YkFurniture_SetColor(-52, (uintptr_t)((struct o_101cea80_0 *)ebp), 0x20202020u, eax, (*out_edx), &pnx_callee_ecx, out_edx), 0u);
                    t27 = (*out_edx);
                    eax = loc_8;
                    edx = t27;
                }
                if (((struct o_101cea80_0 *)eax) != 0)
                {
                    *out_edx = edx;
                    t28 = YkFurniture_SetColor(-52, (uintptr_t)((struct o_101cea80_0 *)eax), 0x20202020u, (uintptr_t)((struct o_101cea80_0 *)eax), (*out_edx), &pnx_callee_ecx, out_edx);
                    t29 = (*out_edx);
                    eax = t28;
                    edx = t29;
                }
                if (edi != 0xdu)
                {
                    goto L_101d4429;
                }
            }
        }
        else
        {
            eax = t7;
            ecx = t6;
            edx = (uint32_t)(((int32_t)(0xau - (uint32_t)t1)) >> 0x1fu);
            ebp = 0xau - (uint32_t)t1;
            esi = t1;
            edi = t3;
            loc_c = t4;
            loc_10 = t5;
            loc_18 = t6;
            loc_14 = t7;
            if (esi != 0xau)
            {
            L_101d43a2:;
                t8 = ((uint32_t)ecx) + ((uint32_t)arg_0x4);
                t9 = (uint32_t)arg_0x4;
                arg_0x4 = t8;
                if (((int32_t)(((uint32_t)ecx) + t9)) <= ((int32_t)eax))
                {
                    edx = t8;
                    esi = (uint32_t)esi + loc_c;
                }
                else
                {
                    edx = t8;
                    esi = (uint32_t)esi + loc_c;
                    arg_0x4 = (uint32_t)(((uint32_t)edx) - ((uint32_t)ebp));
                    edi = (uint32_t)edi + loc_10;
                }
                t10 = ebx->f_10;
                *out_eax = t10;
                *out_edx = (uint32_t)edx;
                t11 = (YkMyroom_fn_101d5e00((uintptr_t)self, t10, esi, edi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((struct o_101cea80_0 *)(*out_eax)));
                t12 = (*out_edx);
                t13 = ebx->f_10;
                *out_eax = t13;
                *out_edx = t12;
                t14 = (YkMyroom_fn_101d5e00((uintptr_t)self, t13, esi, edi, 1u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
                t15 = (*out_edx);
                if (t11 == 0)
                {
                    eax = t14;
                    edx = t15;
                }
                else
                {
                    eax = t14;
                    ecx = (uintptr_t)t11;
                    edx = t15;
                    loc_4 = t14;
                    *out_edx = edx;
                    (YkFurniture_SetColor(-52, (uintptr_t)((struct o_101cea80_0 *)ecx), 0x20202020u, eax, (*out_edx), &pnx_callee_ecx, out_edx), 0u);
                    t16 = (*out_edx);
                    eax = loc_4;
                    edx = t16;
                }
                if (((struct o_101cea80_0 *)eax) != 0)
                {
                    *out_edx = edx;
                    t17 = YkFurniture_SetColor(-52, (uintptr_t)((struct o_101cea80_0 *)eax), 0x20202020u, (uintptr_t)((struct o_101cea80_0 *)eax), (*out_edx), &pnx_callee_ecx, out_edx);
                    t18 = (*out_edx);
                    eax = t17;
                    edx = t18;
                }
                if (esi != 0xau)
                {
                    goto L_101d439a;
                }
            }
        }
        *out_eax = eax;
        *out_edx = edx;
        t30 = (YkFurniture_GetY((struct o_101cead0_0 *)ebx, out_eax), (*out_eax));
        t31 = (*out_edx);
        if (t30 == 0)
        {
            eax = t30;
            edx = t31;
        }
        else
        {
            eax = t30;
            edx = t31;
            *out_eax = eax;
            *out_edx = edx;
            t32 = ebx->f_10;
            t33 = (YkFurniture_GetZ((struct o_101ceae0_0 *)ebx, out_eax), (*out_eax));
            t34 = (*out_edx);
            *out_edx = t34;
            t35 = (YkFurniture_GetX((struct o_101ceac0_0 *)ebx, out_eax), (*out_eax));
            t36 = (*out_edx);
            *out_edx = t36;
            t37 = (YkMyroom_fn_101d5e00((uintptr_t)self, t32, t35, t33, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
            t38 = (*out_edx);
            if (t37 == 0)
            {
                eax = t37;
                edx = t38;
            }
            else
            {
                eax = t37;
                edx = t38;
                *out_edx = edx;
                t39 = YkFurniture_SetColor(-52, eax, 0x80808080u, eax, (*out_edx), &pnx_callee_ecx, out_edx);
                t40 = (*out_edx);
                eax = t39;
                edx = t40;
            }
        }
        (YkFurniture_SetColor(-52, (uintptr_t)ebx, 0x80808080u, eax, (*out_edx), &pnx_callee_ecx, out_edx), 0u);
    }
    return;
L_101d439a:;
    eax = loc_14;
    ecx = loc_18;
    goto L_101d43a2;
L_101d4429:;
    eax = (uint32_t)loc_14;
    ecx = loc_18;
    goto L_101d4431;
}

#undef YkFurniture_SetColor
#undef YkMyroom_fn_101d5e00

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_HideOccluders(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkMyroom_HideOccluders((struct o_101d4310_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
