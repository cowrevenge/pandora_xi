/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f700 */
#define XI_TYPED
#include "CTkStringDlg_CancelOpe_1014f700.h"
#include "YmSePlayBeep_10037c50.h"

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
uintptr_t CTkStringDlg_CancelOpe(uint32_t pnx_entry, struct o_1014f700_1 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((struct o_1014f700_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014f70b;
        case 2:
            eax = in_eax;
            self = ((struct o_1014f700_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014f712;
        case 3:
            eax = in_eax;
            self = ((struct o_1014f700_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014f71c;
        case 4:
            eax = in_eax;
            self = ((struct o_1014f700_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014f734;
        case 5:
            eax = in_eax;
            self = ((struct o_1014f700_1 *)(*out_ecx));
            goto E_1014f73e;
        case 6:
            eax = in_eax;
            self = ((struct o_1014f700_1 *)(*out_ecx));
            goto E_1014f741;
        case 7:
            eax = in_eax;
            self = ((struct o_1014f700_1 *)(*out_ecx));
            goto E_1014f744;
        case 8:
            eax = in_eax;
            goto E_1014f74d;
        case 9:
            eax = in_eax;
            self = ((struct o_1014f700_1 *)(*out_ecx));
            goto E_1014f750;
        case 10:
            eax = in_eax;
            self = ((struct o_1014f700_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014f75c;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 5u)
    {
        goto L_1014f74d;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
E_1014f70b:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            goto L_1014f712;
        case 4:
            goto L_1014f734;
        case 5:
            goto L_1014f744;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_1014f712:;
E_1014f712:;
    if (self->f_164 == 0u)
    {
        goto L_1014f74d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_164;
E_1014f71c:;
    t2 = (uintptr_t)self->f_8;
    arg_0x8 = 0u;
    arg_0x4 = 1u;
    reg_eax = CTkMenuCtrlData_SetCursol(0, 0x0u, t2, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, arg_0x4, (uint32_t)arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return reg_eax;
L_1014f734:;
E_1014f734:;
    if (((uint32_t)((int16_t)self->f_8->f_4c)) == 1u)
    {
        eax = ((uint32_t)((int16_t)self->f_8->f_4c)) - 1u;
        goto L_1014f75c;
    }
    eax = ((uint32_t)((int16_t)self->f_8->f_4c)) - 1u;
E_1014f73e:;
    if (eax == 1u)
    {
        goto L_1014f750;
    }
    eax = (uint32_t)eax - 1u;
E_1014f741:;
    if (eax != 1u)
    {
        goto L_1014f74d;
    }
L_1014f744:;
E_1014f744:;
    self->f_15c = (uint16_t)4u;
L_1014f74d:;
E_1014f74d:;
    return reg_eax;
L_1014f750:;
E_1014f750:;
    self->f_15c = (uint16_t)3u;
    return reg_eax;
L_1014f75c:;
E_1014f75c:;
    (XI_AT(-4) YmSePlayBeep((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return reg_eax;
}

#undef CTkMenuCtrlData_SetCursol

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_CancelOpe(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkStringDlg_CancelOpe(((a0) == 0x1014f70bu ? 1u : (a0) == 0x1014f712u ? 2u : (a0) == 0x1014f71cu ? 3u : (a0) == 0x1014f734u ? 4u : (a0) == 0x1014f73eu ? 5u : (a0) == 0x1014f741u ? 6u : (a0) == 0x1014f744u ? 7u : (a0) == 0x1014f74du ? 8u : (a0) == 0x1014f750u ? 9u : (a0) == 0x1014f75cu ? 10u : 0u), (struct o_1014f700_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
