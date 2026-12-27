/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273180 */
#define XI_TYPED
#include "StAvatarScene_do_SetCursorIfInRange_10273180.h"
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
void StAvatarScene_do_SetCursorIfInRange(uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t11;
    struct o_10273180_v31 *t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((int32_t)arg1) > 0)
    {
        eax = arg1;
    }
    else
    {
        eax = 6u;
    }
    t1 = g_1099b0f4;
    g_1099b12c = t1;
    g_1099b0f4 = (uint32_t)((uint32_t)t1 + 1u);
    if (((int32_t)((uint32_t)t1 + 1u)) < ((int32_t)eax))
    {
        ecx = t1;
        edx = (uint32_t)t1 + 1u;
    }
    else
    {
        ecx = t1;
        g_1099b0f4 = 0u;
        edx = 0u;
    }
    d2 = (double)g_1099b138;
    d3 = (double)g_103295d8;
    g_1099b130 = edx;
    if (!(d2 <= d3))
    {
        goto L_10273203;
    }
    t4 = ((uint32_t *)&g_1099b13c.p_78)[(int32_t)((uint32_t)edx)];
    *out_eax = t4;
    t5 = (SqsnScene_SetCursorIfInRange((struct o_1028f4c0_0 *)(&g_1099b13c), t4), 0u);
    eax = t5;
    esi = 0u;
L_102731df:;
    t6 = ((uint32_t *)&g_1099b13c.p_78)[(int32_t)((uint32_t)g_1099b0f4)];
    *out_eax = eax;
    *out_edx = t6;
    t7 = (SqsnScene_SetEntryField8((struct o_1028ec50_0 *)(&g_1099b13c), esi, t6), 0u);
    t8 = (uint32_t)(*out_edx);
    if (((int32_t)(esi + 1u)) < 4)
    {
        eax = t7;
        esi = esi + 1u;
        goto L_102731df;
    }
    eax = t7;
    edx = t8;
    *out_edx = (uint32_t)edx;
    return;
L_10273203:;
    t9 = g_1099b0d8.f_0;
    *(uint32_t *)&g_1099b134 = 0u;
    t10 = ((uint32_t)t9 & 0xffff00ffu) | (((uint8_t)(((uint32_t)t9 >> 8u) | 1u)) << 8u);
    g_1099b0d8.f_0 = t10;
    t11 = (uintptr_t)(&g_1099b33c.a_0[(int32_t)((uint32_t)ecx)]);
    t12 = &((struct o_1099b1d0 *)&g_1099b13c.p_94)->a_0[(int32_t)((uint32_t)ecx)];
    *out_ecx = (uint32_t)ecx * 0xdu;
    *out_edx = (uintptr_t)t12;
    (SceneCamera_SetCameraEntry(-20, 6u, (uintptr_t)t12, t11, &pnx_callee_af, &pnx_callee_cf, out_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (uint32_t)(*out_eax));
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    *out_eax = *((uint32_t *)&g_1099b13c.p_90);
    *out_edx = t14;
    t15 = *((uint32_t *)&g_1099b13c.p_90);
    t16 = (SqsnScene_SetCursorIfInRange((struct o_1028f4c0_0 *)(&g_1099b13c), t15), 0u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    esi = 0u;
L_10273253:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = (SqsnScene_SetEntryField8((struct o_1028ec50_0 *)(&g_1099b13c), esi, *((uint32_t *)&g_1099b13c.p_90)), 0u);
    t19 = (*out_edx);
    if (((int32_t)(esi + 1u)) < 4)
    {
        eax = t18;
        edx = t19;
        esi = esi + 1u;
        goto L_10273253;
    }
    eax = t18;
    edx = t19;
    *out_edx = edx;
    return;
}

#undef SceneCamera_SetCameraEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarScene_do_SetCursorIfInRange(a0, a1, a2, a3, a4) (XI_SP(a1) StAvatarScene_do_SetCursorIfInRange((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
