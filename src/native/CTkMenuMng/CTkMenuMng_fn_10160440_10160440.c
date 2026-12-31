/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160440 */
#define XI_TYPED
#include "CTkMenuMng_fn_10160440_10160440.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

/* not converted yet: menu_shape_list_find */
#ifdef XI_JUDGE32
#include "menu_shape_list_find_10120950.h"
#ifdef XI_STACK
#define menu_shape_list_find(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(menu_shape_list_find)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define menu_shape_list_find(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(menu_shape_list_find)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t menu_shape_list_find(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_shape_list_find(sp, ...) (menu_shape_list_find)(__VA_ARGS__)
#endif
/* not converted yet: YkCommon_LoadMenuShapeFile */
#ifdef XI_JUDGE32
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#ifdef XI_STACK
#define YkCommon_LoadMenuShapeFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, ...) ((uintptr_t)(uint32_t)(YkCommon_LoadMenuShapeFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define YkCommon_LoadMenuShapeFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, ...) ((uintptr_t)(uint32_t)(YkCommon_LoadMenuShapeFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t YkCommon_LoadMenuShapeFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define YkCommon_LoadMenuShapeFile(sp, ...) (YkCommon_LoadMenuShapeFile)(__VA_ARGS__)
#endif
uintptr_t CTkMenuMng_fn_10160440(uint32_t pnx_entry, uintptr_t self, struct o_1000d3d0_0 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10018a50_v5 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10160454;
        case 2:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1016045b;
        case 3:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10160462;
        case 4:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10160468;
        case 5:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10160471;
        case 6:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10160475;
        case 7:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10160483;
        case 8:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            self = (uint32_t)machine_esi - 0xb8u;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10160495;
        case 9:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            self = (uint32_t)machine_esi - 0xb8u;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10160499;
        case 10:
            eax = (uintptr_t)((struct o_10160440_10 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10018a50_v5 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            self = (uint32_t)machine_esi - 0xb8u;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101604a3;
        default:
            break;
    }
E_10160440:;
    if (((struct o_10160440_1 *)self)->f_b8 == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)((struct o_10160440_1 *)self)->f_b8;
    E_10160454:;
        *out_eax = (uintptr_t)((struct o_1000d3d0_0 *)eax);
        *out_edx = in_edx;
        t1 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_1000d3d0_0 *)eax)->a_0[0].f_0, in_edi, edx, in_esi, (struct o_10071ec0_1 *)in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_1016045b:;
        *out_edx = edx;
        ((XI_AT(-12) YmResource_fn_10071050(eax, 0u, 0u, out_ecx, out_edx)), 0u);
        t3 = ((struct o_10018a50_v5 *)(*out_ecx));
        t4 = (*out_edx);
        ecx = (uintptr_t)t3;
        edx = t4;
    E_10160462:;
        ((struct o_10160440_1 *)self)->f_b8 = 0;
    }
E_10160468:;
    if (g_1047b970 != 0)
    {
        eax = g_1047b970;
    E_10160471:;
        ((struct o_10160440_v64 *)eax)->f_10_1 = (uint8_t)1u;
    }
E_10160475:;
    *out_eax = (uint32_t)arg2 + 0xeu;
    *out_edx = edx;
    t5 = YkCommon_LoadMenuShapeFile(-20, (uintptr_t)((struct o_10018a50_v5 *)ecx), (uint32_t)arg2 + 0xeu, self + 0xb8u, 0u, 0u, 0u, edx, 0u, 0u, out_eax, out_edx, (uint32_t)arg2 + 0xeu, self + 0xb8u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10160483:;
    ((struct o_10160440_1 *)self)->f_bc = eax;
    if (g_1047b970 == 0)
    {
        eax = g_1047b970;
    }
    else
    {
        eax = g_1047b970;
    E_10160495:;
        ((struct o_10160440_v64 *)eax)->f_10_1 = (uint8_t)0u;
    }
E_10160499:;
    menu_shape_list_find(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), 0u, edx, 0u, out_eax, out_ecx, out_edx);
E_101604a3:;
    t7 = (uintptr_t)((struct o_10160440_1 *)self)->f_b8;
    arg1->a_0[0].f_0 = t7;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)arg1;
}

#undef menu_shape_list_find
#undef YkCommon_LoadMenuShapeFile
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10160440(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) CTkMenuMng_fn_10160440(((a0) == 0x10160454u ? 1u : (a0) == 0x1016045bu ? 2u : (a0) == 0x10160462u ? 3u : (a0) == 0x10160468u ? 4u : (a0) == 0x10160471u ? 5u : (a0) == 0x10160475u ? 6u : (a0) == 0x10160483u ? 7u : (a0) == 0x10160495u ? 8u : (a0) == 0x10160499u ? 9u : (a0) == 0x101604a3u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1000d3d0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
