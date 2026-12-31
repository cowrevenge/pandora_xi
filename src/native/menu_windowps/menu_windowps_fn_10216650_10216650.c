/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216650 */
#define XI_TYPED
#include "menu_windowps_fn_10216650_10216650.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "TargetMenu_SetText_wrapper_102169e0.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"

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
/* not converted yet: menu_windowps_OnInitialUpdatePrimitive_a_step_ctor */
#ifdef XI_JUDGE32
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_102121b0.h"
#ifdef XI_STACK
#define menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(menu_windowps_OnInitialUpdatePrimitive_a_step_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(menu_windowps_OnInitialUpdatePrimitive_a_step_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(sp, ...) (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor)(__VA_ARGS__)
#endif
uint32_t menu_windowps_fn_10216650(struct o_10216650_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10216650_v1 *t1;
    struct o_n17742 **t10;
    uintptr_t t11;
    struct o_n17743 **t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_n17733 **t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_32 = (uint8_t)1u;
    t1 = ((struct o_10216650_v1 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x1d0u), out_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        *out_edx = edx;
        t3 = menu_windowps_OnInitialUpdatePrimitive_a_step_ctor(-12, 0x0u, (uintptr_t)((struct o_10216650_v1 *)eax), (uintptr_t)self, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (uintptr_t)self, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    self->f_14 = eax;
    *out_edx = edx;
    t5 = ((struct o_n17733 **)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(&g_1037d46c), eax, 0u, 0u, 0u, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    self->f_18 = (uintptr_t)t5;
    if (t5 == 0)
    {
        ecx = t6;
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t5;
        ecx = t6;
        edx = t7;
        eax = (*((struct o_n17733 **)eax))->f_0;
    }
    self->f_1c = eax;
    *out_edx = edx;
    t8 = YkMyroom_SetJobChange(0u);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = ((struct o_n17742 **)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), t8, eax, 0u, 0u, 0u, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    if (t10 == 0)
    {
        edx = t11;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t10;
        edx = t11;
        eax = (*((struct o_n17742 **)eax))->f_8c;
    }
    self->f_20 = (uint32_t)eax;
    *out_edx = edx;
    t12 = ((struct o_n17743 **)ShapeMng_FindShape(-12, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)(((struct o_1036ffb4 *)&g_1036fdc4.f_1f0)), eax, 0u, 0u, 0u, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_edx);
    if (t12 == 0)
    {
        edx = t13;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t12;
        edx = (uintptr_t)(*((struct o_n17743 **)eax));
        eax = (*((struct o_n17743 **)eax))->f_12c;
    }
    t14 = self->f_8;
    self->f_24 = (uint32_t)eax;
    self->f_28 = 0u;
    (XI_AT(-16) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)t14, 0x64u, 0xffffffffu, edx, out_eax, out_ecx, out_edx));
    t15 = (*out_edx);
    self->f_2e = (uint16_t)0xffffu;
    self->f_30 = (uint16_t)0xffffu;
    if (g_10664530 == 0)
    {
        eax = 0xffffu;
        edx = t15;
    }
    else
    {
        ecx = (uintptr_t)g_10664530;
        edx = t15;
        *out_eax = 0xffffu;
        *out_edx = edx;
        t16 = ((XI_AT(-8) TargetMenu_SetText_wrapper((struct o_102169e0_0 *)((struct o_10211f00_v92 *)ecx), 0x19u, edx, out_ecx, out_edx)), 0u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef ShapeMng_FindShape
#undef menu_windowps_OnInitialUpdatePrimitive_a_step_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_10216650(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) menu_windowps_fn_10216650((struct o_10216650_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
