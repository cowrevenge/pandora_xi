/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10204840_10204840.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "forward_to_CTkMenuCtrlData_SetButtonHelp_stub_10118f10.h"

void YkWndPartySolo1_fn_10204840(struct YkWndPartySolo1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint8_t)arg2 == 0u) goto L_10204861;
    if ((int32_t)arg1 < 12) goto L_10204856;
    if ((int32_t)arg1 < 18) goto L_10204861;
L_10204856: ;
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (forward_to_CTkMenuCtrlData_SetButtonHelp_stub(XI_CAST(uint32_t *, ((uint32_t)(uintptr_t)self->field_0x8)), 0u, 0u, 0u, 0u, 0u, ((uint32_t)(uintptr_t)self->field_0x8), 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_10204861: ;
    t3 = xi_divs(arg1, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (88)));
    t4 = xi_mods(arg1, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (88)));
    *out_edx = t4 + 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), t4 + 1u, 0u, in_df, t3, in_ebp, in_ebx, ((uint32_t)(uintptr_t)self->field_0x8), in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, t3, in_edi, (*out_edx), in_esi, t4 + 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return;
}
