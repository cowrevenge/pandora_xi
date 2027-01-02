/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e0f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_query_fn_1014e0f0_1014e0f0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"

uintptr_t menu_query_fn_1014e0f0(struct o_1014e0f0_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uintptr_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t2 = self->a_0[0].f_24_4;
    t3 = (*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c;
    self->a_0[0].f_30_2 = (uint16_t)((uint16_t)arg1);
    if (((int16_t)arg1) >= 0)
    {
        ecx = t1;
        esi = t2;
        edi = (uint32_t)((int16_t)t3);
    }
    else
    {
        ecx = t1;
        esi = t2;
        edi = (uint32_t)((int16_t)t3);
        self->a_0[0].f_30_2 = (uint16_t)0u;
    }
    if (((int16_t)self->a_0[0].f_30_2) < ((int32_t)esi))
    {
        edx = (uint32_t)((int16_t)self->a_0[0].f_30_2);
    }
    else
    {
        self->a_0[0].f_30_2 = (uint16_t)((uint16_t)((uint32_t)esi - 1u));
        edx = (uint32_t)esi - 1u;
    }
    if (((uint8_t)arg2) == 0u)
    {
        edx = (edx & 0xffff0000u) | self->a_0[0].f_30_2;
        goto L_1014e16c;
    }
    edx = (edx & 0xffff0000u) | self->a_0[0].f_30_2;
    self->a_0[0].f_32_2 = (uint16_t)((uint16_t)((edx - edi) + 1u));
    if (((int32_t)(((uint32_t)((int16_t)((edx - edi) + 1u))) + 3u)) >= ((int32_t)esi))
    {
        self->a_0[0].f_32_2 = (uint16_t)((uint16_t)((uint32_t)esi - 3u));
    }
    if (((int16_t)self->a_0[0].f_32_2) >= 0)
    {
        goto L_1014e1a0;
    }
    self->a_0[0].f_32_2 = (uint16_t)0u;
    t4 = ((edx & 0xffff0000u) | ((uint16_t)(((uint16_t)edx) - self->a_0[0].f_32_2))) + 1u;
    t5 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, t4, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_1014e16c:;
    if (((int16_t)edx) >= ((int16_t)self->a_0[0].f_32_2))
    {
        esi = ((uint32_t)esi & 0xffff0000u) | self->a_0[0].f_32_2;
        goto L_1014e18c;
    }
    self->a_0[0].f_32_2 = (uint16_t)((uint16_t)edx);
    t6 = (edx & 0xffff0000u) + 1u;
    t7 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, t6, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_1014e18c:;
    if (((int32_t)(((uint32_t)((int16_t)edx)) - ((uint32_t)((int16_t)((uint32_t)esi))))) >= 3)
    {
        self->a_0[0].f_32_2 = (uint16_t)((uint16_t)(edx - 2u));
    }
L_1014e1a0:;
    t8 = ((edx & 0xffff0000u) | ((uint16_t)(((uint16_t)edx) - self->a_0[0].f_32_2))) + 1u;
    t9 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, t8, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e0f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a11) menu_query_fn_1014e0f0((struct o_1014e0f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12))))
