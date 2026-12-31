/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d5e0 */
#define XI_TYPED
#include "FsKeyLayoutMenu_menu_key_topu_1019d5e0.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_101afce0.h"
#include "config_get_value_10193850.h"

/* not converted yet: ShapeMng_FindShape */
#ifdef XI_JUDGE32
#include "ShapeMng_FindShape_10120450.h"
#ifdef XI_STACK
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t ShapeMng_FindShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ShapeMng_FindShape(sp, ...) (ShapeMng_FindShape)(__VA_ARGS__)
#endif
uintptr_t FsKeyLayoutMenu_menu_key_topu(struct o_1019d5e0_0 *self, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = (*out_edx);
    uintptr_t esi;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    ((XI_AT(-20) CTkMenuCtrlData_DisableDrawButtonALL((struct o_101190f0_0 *)self->a_0[0].f_8, eax, (uint32_t)edi, edx, &pnx_callee_edi, out_edx)), 0u);
    edi = (uintptr_t)(&self->a_0[0].f_18);
    eax = 0u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (g_1037a3bc == 0xffffu)
    {
        edx = (uintptr_t)(&self->a_0[0].f_18);
    }
    else
    {
        edx = (uintptr_t)(&self->a_0[0].f_18);
        esi = 0u;
        edi = (uintptr_t)(&self->a_0[0].f_18);
        loc_8 = l_8;
    L_1019d60f:;
        t1 = (uint32_t)((int16_t)(*(uint16_t *)&g_1037a3e8[(int32_t)((uint32_t)esi)]));
        *out_edx = edx;
        t2 = (config_get_value(t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t3 = (*out_edx);
        t4 = (loc_8 & 0xffffff00u) | ((uint8_t)t2);
        *out_ecx = t4;
        *out_edx = t3;
        t5 = (FsKeyLayoutMenu_menu_key_topu_shared_step(t4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        t8 = g_1037a418[(uint8_t)t5];
        *((uint16_t *)edi) = (uint16_t)((uint16_t)t8);
        if ((*(uint16_t *)&g_1037a3be[(int32_t)((uint32_t)esi)]) != 0xffffu)
        {
            ecx = t6;
            edx = ((uint32_t)t7 & 0xffff0000u) | t8;
            esi = (uint32_t)esi + 2u;
            edi = (uintptr_t)(((uint16_t *)edi) + (1));
            loc_8 = (loc_8 & 0xffffff00u) | ((uint8_t)t2);
            goto L_1019d60f;
        }
        edx = ((uint32_t)t7 & 0xffff0000u) | t8;
    }
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1019d66e;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_1019d672;
    }
    if (eax == 3u)
    {
        goto L_1019d672;
    }
L_1019d66e:;
    if (eax == 0)
    {
        goto L_1019d68a;
    }
L_1019d672:;
    *out_edx = edx;
    t9 = ShapeMng_FindShape(-24, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037a81c), eax, 0u, 0u, edi, edx, esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t10 = (*out_edx);
    self->a_0[0].f_14 = t9;
    *out_edx = t10;
    return t9;
L_1019d68a:;
    *out_edx = edx;
    t11 = ShapeMng_FindShape(-24, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037a808), eax, 0u, 0u, edi, edx, esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t12 = (*out_edx);
    self->a_0[0].f_14 = t11;
    *out_edx = t12;
    return t11;
}

#undef ShapeMng_FindShape
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyLayoutMenu_menu_key_topu(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsKeyLayoutMenu_menu_key_topu((struct o_1019d5e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
