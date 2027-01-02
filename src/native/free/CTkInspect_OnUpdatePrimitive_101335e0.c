/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101335e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_OnUpdatePrimitive_101335e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcEquipInspectedUniqNo_100e56e0.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkInspect_OnUpdatePrimitive(struct o_101335e0_0 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct x_CEnv *t3;
    struct o_n22199 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (gcEquipInspectedUniqNo(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    t3 = *(struct x_CEnv **)((unsigned char *)self + XI_BY(0x8, 0x10));
    self->f_74 = t1;
    self->f_d8_1 = (uint8_t)0u;
    self->f_f0_1 = (uint8_t)0u;
    self->f_120_1 = (uint8_t)0u;
    if (t3 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_101336c2;
    }
    eax = t1;
    ecx = (uintptr_t)t3;
    edx = t2;
    if (self->f_14f == 0xffu)
    {
        goto L_10133677;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22199 **)pnx_callee_eax));
    t5 = (*out_edx);
    *out_eax = (uintptr_t)(*t4);
    *out_edx = t5;
    t6 = (uintptr_t)(*t4);
    t7 = (*t4)->f_888;
    t8 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct x_CEnv **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 0x11u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    *out_edi = t7;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-24) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)(*(struct x_CEnv **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0x11u, t7, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uintptr_t)(*(struct x_CEnv **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t13 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t12, 0u, 0u, in_df, t10, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll(((void *)(*out_ecx)), 0x25cu, (*out_edx), 0xeu, 0x25cu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (uintptr_t)((void *)(*out_ecx));
    t18 = (*out_edx);
    self->a_98_4[42].f_0 = t16;
    *out_edx = t18;
    t19 = StringPageDestroyAll(((void *)(*out_ecx)), 4u, (*out_edx), 0xdu, 4u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_edx);
    self->a_98_4[43].f_0 = t19;
    *out_edi = in_edi;
    *out_edx = t20;
    return t19;
L_10133677:;
    if (g_105781c0.f_0_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_105781c0.f_0_1;
        goto L_1013368a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_105781c0.f_0_1;
    if (((int16_t)(*((uint16_t *)((unsigned char *)&g_105781c0.f_0_4 + 2)))) < 0)
    {
        goto L_10133693;
    }
L_1013368a:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t21 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, 0x11u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
L_10133693:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (get_font_by_index(7u, &pnx_callee_eax), pnx_callee_eax);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (XI_AT(-28) CTkMenuCtrlData_SetCursolShape((struct o_1011aaf0_0 *)(*(struct x_CEnv **)((unsigned char *)self + XI_BY(0x8, 0x10))), t24, 0u, 1u, (*out_eax), (*out_edx), reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)(*(struct x_CEnv **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0u, 0u, in_df, t26, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, 0x11u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t29 = (*out_edx);
    self->a_98_4[42].f_0 = (uintptr_t)(&self->a_98_4[22]);
    self->a_98_4[43].f_0 = (uintptr_t)(&self->a_98_4[16]);
    eax = t28;
    edx = t29;
L_101336c2:;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkInspect_OnUpdatePrimitive((struct o_101335e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
