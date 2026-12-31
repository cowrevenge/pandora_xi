/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_CancelOpe_1014f700.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CTkStringDlg_CancelOpe(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1014f70bu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014f70b;
    case 0x1014f712u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014f712;
    case 0x1014f71cu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014f71c;
    case 0x1014f734u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014f734;
    case 0x1014f73eu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014f73e;
    case 0x1014f741u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014f741;
    case 0x1014f744u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014f744;
    case 0x1014f74du: eax = in_eax; goto E_1014f74d;
    case 0x1014f750u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1014f750;
    case 0x1014f75cu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1014f75c;
    default: break;
    }
E_1014f700:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 5u) goto L_1014f74d;
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
E_1014f70b:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1014f764u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1014f712u: goto L_1014f712;
    case 0x1014f734u: goto L_1014f734;
    case 0x1014f744u: goto L_1014f744;
    default: XI_TRAP(0x1014f70bu, "switch");
    }
    return (uint32_t)(eax);
L_1014f712: ;
E_1014f712:
    if (xi_ld8(self + (356)) == 0u) goto L_1014f74d;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (356));
E_1014f71c:
    t2 = xi_ld32(self + (8));
    arg_0x8 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t2), in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, pnx_esp, arg_0x4, arg_0x8, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return (uint32_t)(eax);
    return 0u;
L_1014f734: ;
E_1014f734:
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) == 1u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u;
        goto L_1014f75c;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u;
E_1014f73e:
    if (eax == 1u) goto L_1014f750;
    eax = eax - 1u;
E_1014f741:
    if (eax != 1u) goto L_1014f74d;
L_1014f744: ;
E_1014f744:
    xi_st16(self + (348), (uint16_t)(4u));
L_1014f74d: ;
E_1014f74d:
    return (uint32_t)(eax);
L_1014f750: ;
E_1014f750:
    xi_st16(self + (348), (uint16_t)(3u));
    return (uint32_t)(eax);
L_1014f75c: ;
E_1014f75c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(YmSePlayBeep((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
}
