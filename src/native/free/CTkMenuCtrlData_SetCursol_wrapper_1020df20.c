/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020df20 */
#define XI_TYPED
#include "CTkMenuCtrlData_SetCursol_wrapper_1020df20.h"

/* not converted yet: CTkMenuCtrlData_SetCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#define CTkMenuCtrlData_SetCursol(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28))
#else
extern void CTkMenuCtrlData_SetCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void CTkMenuCtrlData_SetCursol_wrapper(struct o_1020dbe0_0 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_10141400_6 *in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1020df2f;
    }
    if (((uint8_t)arg1) != 1u)
    {
        goto L_1020df54;
    }
L_1020df2f:;
    t1 = (uintptr_t)self->f_8;
    self->f_16 = (uint8_t)((uint8_t)arg1);
    t2 = ((in_eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)arg1)))) + 1u;
    self->f_14 = (uint8_t)1u;
    (CTkMenuCtrlData_SetCursol(0x0u, t1, t2, 0u, in_df, t2, in_ebp, in_ebx, in_edi, *out_edx, (uintptr_t)in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, (uintptr_t)in_esi, t2, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), pnx_callee_eax);
    self->f_8->f_61 = (uint8_t)0u;
    self->f_8->f_62 = (uint8_t)0u;
L_1020df54:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_SetCursol_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) CTkMenuCtrlData_SetCursol_wrapper((struct o_1020dbe0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10141400_6 *)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14))
