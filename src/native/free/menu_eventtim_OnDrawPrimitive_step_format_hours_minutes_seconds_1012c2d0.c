/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_eventtim_OnDrawPrimitive_step_format_hours_minutes_seconds_1012c2d0.h"
#include "YkCommon_MeasureText_101c9550.h"
#include "draw_string_101c9780.h"
#include "free_ftol_10311c6c_10311c6c.h"

void menu_eventtim_OnDrawPrimitive_step_format_hours_minutes_seconds(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (24)) * (double)(XI_GLOBAL(float, 0x1032b160u)));
    xi_fpush(pnx_st, pnx_top, d1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = pnx_gcall_at(pnx_esp, 0x101c93c0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)arg3 != 1u)
    {
        ecx = t6;
        edi = t5;
        eax = arg1 + 0x69u;
    }
    else
    {
        ecx = t6;
        edx = t7;
        edi = t5;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t8 = YkCommon_MeasureText(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, in_ebx, edi, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x10u), edi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t9 = (*out_edx);
        t10 = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (62)) - xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (58))) - t8 - (uint32_t)((int32_t)((uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (62)) - xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (58))) - t8) >> 0x1fu);
        eax = arg1 + (uint32_t)((int32_t)t10 >> 1u);
        ecx = (uint32_t)((int32_t)t10 >> 1u);
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (draw_string(eax, arg2 + 9u, edi, 0x80808080u, 0u, 0u, edi, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return;
}
