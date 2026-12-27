/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102733d0 */
#define XI_TYPED
#include "SceneCamera_SelectCamera_102733d0.h"
#include "SqsnScene_SetCursorIfInRange_1028f4c0.h"
#include "SqsnScene_SetEntryField8_1028ec50.h"

/* not converted yet: SceneCamera_SetCameraEntry */
#ifdef XI_JUDGE32
#include "SceneCamera_SetCameraEntry_102734b0.h"
#ifdef XI_STACK
#define SceneCamera_SetCameraEntry(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10, a11, a12) (SceneCamera_SetCameraEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define SceneCamera_SetCameraEntry(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10, a11, a12) (SceneCamera_SetCameraEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void SceneCamera_SetCameraEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SceneCamera_SetCameraEntry(sp, ...) (SceneCamera_SetCameraEntry)(__VA_ARGS__)
#endif
void SceneCamera_SelectCamera(uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    double d2;
    double d3;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10273180_v31 *t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = g_1099b0f4;
    d2 = (double)g_1099b138;
    d3 = (double)g_103295d8;
    g_1099b12c = t1;
    g_1099b0f4 = arg1;
    g_1099b130 = arg1;
    if (!(d2 <= d3))
    {
        ecx = t1;
        goto L_1027343b;
    }
    ecx = t1;
    t4 = ((uint32_t *)&g_1099b13c.p_78)[(int32_t)((uint32_t)arg1)];
    *out_eax = t4;
    t5 = (SqsnScene_SetCursorIfInRange((struct o_1028f4c0_0 *)(&g_1099b13c), t4), 0u);
    eax = t5;
    esi = 0u;
L_10273417:;
    t6 = ((uint32_t *)&g_1099b13c.p_78)[(int32_t)((uint32_t)g_1099b0f4)];
    *out_eax = eax;
    t7 = (SqsnScene_SetEntryField8((struct o_1028ec50_0 *)(&g_1099b13c), esi, t6), 0u);
    if (((int32_t)(esi + 1u)) < 4)
    {
        eax = t7;
        esi = esi + 1u;
        goto L_10273417;
    }
    return;
L_1027343b:;
    t8 = g_1099b0d8.f_0;
    *(uint32_t *)&g_1099b134 = 0u;
    t9 = ((uint32_t)t8 & 0xffff00ffu) | (((uint8_t)(((uint32_t)t8 >> 8u) | 1u)) << 8u);
    g_1099b0d8.f_0 = t9;
    t10 = (uintptr_t)(&g_1099b33c.a_0[(int32_t)((uint32_t)ecx)]);
    t11 = &((struct o_1099b1d0 *)&g_1099b13c.p_94)->a_0[(int32_t)((uint32_t)ecx)];
    *out_ecx = (uint32_t)ecx * 0xdu;
    *out_edx = (uintptr_t)t11;
    (SceneCamera_SetCameraEntry(-20, 6u, (uintptr_t)t11, t10, &pnx_callee_af, &pnx_callee_cf, out_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t12 = (uint32_t)(*out_ecx);
    t13 = (*out_edx);
    *out_eax = *((uint32_t *)&g_1099b13c.p_90);
    *out_edx = t13;
    t14 = *((uint32_t *)&g_1099b13c.p_90);
    t15 = (SqsnScene_SetCursorIfInRange((struct o_1028f4c0_0 *)(&g_1099b13c), t14), 0u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    esi = 0u;
L_1027348b:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (SqsnScene_SetEntryField8((struct o_1028ec50_0 *)(&g_1099b13c), esi, *((uint32_t *)&g_1099b13c.p_90)), 0u);
    t18 = (*out_edx);
    if (((int32_t)(esi + 1u)) < 4)
    {
        eax = t17;
        edx = t18;
        esi = esi + 1u;
        goto L_1027348b;
    }
    return;
}

#undef SceneCamera_SetCameraEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneCamera_SelectCamera(a0, a1, a2, a3, a4) (XI_SP(a1) SceneCamera_SelectCamera((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
