/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012bfe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_FsTextInputDisplay_draw_time_1012bfe0.h"
#include "format_hours_minutes_seconds_101c93c0.h"
#include "draw_string_right_101c9b50.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t FsTextInputDisplay_FsTextInputDisplay_draw_time(struct FsTextInputDisplay *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) * (double)(XI_GLOBAL(float, 0x1032b160u)));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x80808080u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(1u)); t5 = format_hours_minutes_seconds(t2, reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), out_ecx); }
    t6 = (*out_edx);
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, arg1 + 0x69u), 0x3f800000u, t5, 0u, 0u, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), arg1 + 0x69u, arg2 + 9u, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return reg_eax;
}
