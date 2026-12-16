/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_eventtim_OnDrawPrimitive_step_format_hours_minutes_seconds_1012c2d0.h"
#include "YkCommon_MeasureText_101c9550.h"
#include "draw_string_101c9780.h"
#include "free_ftol_10311c6c_10311c6c.h"

void menu_eventtim_OnDrawPrimitive_step_format_hours_minutes_seconds(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (24)) * (double)(XI_GLOBAL(uint32_t, 0x1032b160u)));
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_ecx = t3;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c93c0u)(t2, in_edi, in_esi);
    t6 = in_ecx;
    t7 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t8 = YkCommon_MeasureText(edi, XI_CAST(unsigned char *, in_edi), in_esi, 0u, ecx, edi, edx, 0u, eax, 0u, edi, 0u, edi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
        t9 = machine_edx;
        t10 = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (62)) - xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (58))) - t8 - (uint32_t)((int32_t)((uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (62)) - xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (58))) - t8) >> 0x1fu);
        eax = arg1 + (uint32_t)((int32_t)t10 >> 1u);
        ecx = (uint32_t)((int32_t)t10 >> 1u);
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (draw_string(eax, arg2 + 9u, edi, 0x80808080u, ecx, edx), 0u);
    return;
}
