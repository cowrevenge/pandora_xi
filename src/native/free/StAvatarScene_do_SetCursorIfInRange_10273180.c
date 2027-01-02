/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273180 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarScene_do_SetCursorIfInRange_10273180.h"
#include "SceneCamera_SetCameraEntry_102734b0.h"
#include "SqsnScene_SetCursorIfInRange_1028f4c0.h"
#include "SqsnScene_SetEntryField8_1028ec50.h"

uintptr_t StAvatarScene_do_SetCursorIfInRange(uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    double d2;
    double d3;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102710d0_v26 *t11;
    struct o_102710d0_v20 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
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
    if (((int32_t)((uint32_t)t1 + 1u)) < ((int32_t)((uint32_t)eax)))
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
    t4 = g_1099b1b4.a_0[(int32_t)((uint32_t)edx)];
    *out_eax = t4;
    t5 = SqsnScene_SetCursorIfInRange((struct o_1028f4c0_0 *)(&g_1099b13c), t4);
    eax = t5;
    esi = 0u;
L_102731df:;
    t6 = g_1099b1b4.a_0[(int32_t)((uint32_t)g_1099b0f4)];
    *out_eax = eax;
    *out_edx = t6;
    t7 = SqsnScene_SetEntryField8((struct o_102789b0_3 *)(&g_1099b13c), esi, t6);
    t8 = (*out_edx);
    if (((int32_t)(esi + 1u)) < 4)
    {
        eax = t7;
        esi = esi + 1u;
        goto L_102731df;
    }
    eax = t7;
    edx = t8;
    *out_edx = edx;
    return eax;
L_10273203:;
    t9 = g_1099b0d8.f_0_4;
    *(uint32_t *)&g_1099b134 = 0u;
    t10 = ((uint32_t)t9 & 0xffff00ffu) | (((uint8_t)(((uint32_t)t9 >> 8u) | 1u)) << 8u);
    g_1099b0d8.f_0_4 = t10;
    t11 = (struct o_102710d0_v26 *)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)ecx)) * XI_BY(124, 220)));
    t12 = (struct o_102710d0_v20 *)((r_1099b1d0 + ((int32_t)((uint32_t)ecx)) * XI_BY(52, 84)));
    *out_ecx = (uint32_t)ecx * 0xdu;
    *out_edx = (uintptr_t)t12;
    ((XI_AT(-20) SceneCamera_SetCameraEntry(6u, (struct o_102734b0_1 *)t12, (struct o_102734b0_2 *)t11, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (uint32_t)pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_eax = g_1099b1cc;
    *out_edx = t14;
    t15 = g_1099b1cc;
    t16 = SqsnScene_SetCursorIfInRange((struct o_1028f4c0_0 *)(&g_1099b13c), t15);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    esi = 0u;
L_10273253:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = SqsnScene_SetEntryField8((struct o_102789b0_3 *)(&g_1099b13c), esi, g_1099b1cc);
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
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarScene_do_SetCursorIfInRange(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) StAvatarScene_do_SetCursorIfInRange((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
