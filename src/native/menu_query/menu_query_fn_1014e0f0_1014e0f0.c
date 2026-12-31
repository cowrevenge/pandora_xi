/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e0f0 */
#define XI_TYPED
#include "menu_query_fn_1014e0f0_1014e0f0.h"

/* not converted yet: CTkMenuCtrlData_SetCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_SetCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetCursol(sp, ...) (CTkMenuCtrlData_SetCursol)(__VA_ARGS__)
#endif
uintptr_t menu_query_fn_1014e0f0(struct o_1014e0f0_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx;
    uintptr_t edi;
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
    t1 = (uintptr_t)self->f_8;
    t2 = self->f_24;
    t3 = self->f_8->f_4c;
    self->f_30 = (uint16_t)((uint16_t)arg1);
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
        self->f_30 = (uint16_t)0u;
    }
    if (((int16_t)((uintptr_t)self->f_30)) < ((int32_t)esi))
    {
        edx = (uint32_t)((int16_t)((uintptr_t)self->f_30));
    }
    else
    {
        self->f_30 = (uint16_t)((uint16_t)((uint32_t)esi - 1u));
        edx = (uint32_t)esi - 1u;
    }
    if (((uint8_t)arg2) == 0u)
    {
        edx = (edx & 0xffff0000u) | self->f_30;
        goto L_1014e16c;
    }
    edx = (edx & 0xffff0000u) | self->f_30;
    self->f_32 = (uint16_t)((uint16_t)((edx - (uint32_t)edi) + 1u));
    if (((int32_t)(((uint32_t)((int16_t)((edx - (uint32_t)edi) + 1u))) + 3u)) >= ((int32_t)esi))
    {
        self->f_32 = (uint16_t)((uint16_t)((uint32_t)esi - 3u));
    }
    if (((int16_t)((uintptr_t)self->f_32)) >= 0)
    {
        goto L_1014e1a0;
    }
    self->f_32 = (uint16_t)0u;
    t4 = ((edx & 0xffff0000u) | ((uint16_t)(((uint16_t)edx) - self->f_32))) + 1u;
    t5 = CTkMenuCtrlData_SetCursol(-20, 0x0u, ecx, t4, 0u, in_df, (uintptr_t)self, in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, esi, t4, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_1014e16c:;
    if (((int16_t)edx) >= ((int16_t)((uintptr_t)self->f_32)))
    {
        esi = ((uint32_t)esi & 0xffff0000u) | self->f_32;
        goto L_1014e18c;
    }
    self->f_32 = (uint16_t)((uint16_t)edx);
    t6 = (edx & 0xffff0000u) + 1u;
    t7 = CTkMenuCtrlData_SetCursol(-20, 0x0u, ecx, t6, 0u, in_df, (uintptr_t)self, in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, esi, t6, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_1014e18c:;
    if (((int32_t)(((uint32_t)((int16_t)edx)) - ((uint32_t)((int16_t)esi)))) >= 3)
    {
        self->f_32 = (uint16_t)((uint16_t)(edx - 2u));
    }
L_1014e1a0:;
    t8 = ((edx & 0xffff0000u) | ((uint16_t)(((uint16_t)edx) - self->f_32))) + 1u;
    t9 = CTkMenuCtrlData_SetCursol(-20, 0x0u, ecx, t8, 0u, in_df, (uintptr_t)self, in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, esi, t8, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
    return 0u;
}

#undef CTkMenuCtrlData_SetCursol

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e0f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a11) menu_query_fn_1014e0f0((struct o_1014e0f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12))))
