/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d39e0 */
#define XI_TYPED
#include "YkMyroom_OpenFurniture_101d39e0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkMyroom_YkMyroom_Locate_101d5e50.h"
#include "YkMyroom_YkMyroom_place_furniture_by_item_101d4ba0.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkFurniture_ctor */
#ifdef XI_JUDGE32
#include "YkFurniture_ctor_101cd3b0.h"
#ifdef XI_STACK
#define YkFurniture_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(YkFurniture_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define YkFurniture_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(YkFurniture_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t YkFurniture_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YkFurniture_ctor(sp, ...) (YkFurniture_ctor)(__VA_ARGS__)
#endif
void YkMyroom_OpenFurniture(struct o_101d39e0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, struct o_10023290_1 *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101d39e0_v17 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    struct o_101d39e0_v17 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_101d39e0_v55 *t8;
    uintptr_t t9;
    uint32_t edi;
    if (((struct o_n18460 *)&param_1->a_4c[(int32_t)(param_4 == 9u)])->a_0[(uint8_t)param_3].f_0 != 0)
    {
        eax = ((struct o_n18460 *)&param_1->a_4c[(int32_t)(param_4 == 9u)])->a_0[(uint8_t)param_3].f_0;
    }
    else
    {
        eax = ((struct o_n18460 *)&param_1->a_4c[(int32_t)(param_4 == 9u)])->a_0[(uint8_t)param_3].f_0;
        *out_eax = eax;
        *out_ecx = (uint8_t)param_3;
        *out_edx = in_edx;
        t1 = ((struct o_101d39e0_v17 *)(XI_AT(-24) Mem_AllocDefault(0xf4u, (*out_edx), out_ecx, out_edx)));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        if (((struct o_101d39e0_v17 *)eax) == 0)
        {
            eax = 0u;
        }
        else
        {
            *out_edx = (uintptr_t)param_5;
            t4 = ((struct o_101d39e0_v17 *)YkFurniture_ctor(-36, (uintptr_t)((struct o_101d39e0_v17 *)eax), param_4, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, param_2, param_3, (uintptr_t)param_5, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, param_2, param_3, param_4, (uintptr_t)param_5));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            eax = (uintptr_t)t4;
            ecx = t5;
            edx = t6;
        }
        ((struct o_n18460 *)&param_1->a_4c[(int32_t)(param_4 == 9u)])->a_0[(uint8_t)param_3].f_0 = (uintptr_t)((struct o_101d39e0_v45 *)eax);
        t7 = param_1->f_48;
        param_1->f_48 = (uint16_t)((uint16_t)(t7 + 1u));
        *out_eax = (uintptr_t)((struct o_101d39e0_v45 *)eax);
        *out_edx = edx;
        t8 = ((struct o_101d39e0_v55 *)CTkInspect_fn_100eb490(param_4, param_3, out_edx));
        t9 = (*out_edx);
        eax = (uintptr_t)t8;
        edx = t9;
        t10 = ((struct o_101d39e0_v55 *)eax)->f_11;
        if ((t10 & 0x40u) == 0u)
        {
            ebx = (uintptr_t)((struct o_101d39e0_v55 *)eax);
        }
        else
        {
            ebx = (uintptr_t)((struct o_101d39e0_v55 *)eax);
            t11 = ((struct o_n18460 *)&param_1->a_4c[(int32_t)(param_4 == 9u)])->a_0[(uint8_t)param_3].f_0;
            reg_ebx = ebx;
            *out_eax = (uintptr_t)((struct o_101d39e0_v55 *)eax);
            *out_edx = t11;
            t12 = ((XI_AT(-24) YkMyroom_YkMyroom_Locate((struct o_101d5e50_0 *)param_1, (struct o_101d5e50_1 *)t11, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
        {
            pnx_callee_eax = (*out_eax);
            (YkMyroom_YkMyroom_place_furniture_by_item((struct o_101d4ba0_0 *)param_1, ((struct o_10004f10_18 *)ebx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        eax = ((struct o_n18460 *)&param_1->a_4c[(int32_t)(param_4 == 9u)])->a_0[(uint8_t)param_3].f_0;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = eax;
        return;
    }
}

#undef CTkInspect_fn_100eb490
#undef YkFurniture_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_OpenFurniture(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkMyroom_OpenFurniture((struct o_101d39e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10023290_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
