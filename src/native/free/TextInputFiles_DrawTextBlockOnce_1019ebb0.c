/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ebb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_DrawTextBlockOnce_1019ebb0.h"
#include "TextInputFiles_DrawTextLines_1019edb0.h"
#include "TextInputFiles_GetScaleTimes0_1019ed20.h"
#include "text_input_get_line_height_1019ed10.h"
#include "text_input_scale_y_1019ed50.h"

uint32_t TextInputFiles_DrawTextBlockOnce(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (84)) == 0u)
    {
        t1 = xi_ld32(self + (60));
        t2 = xi_ld32(self + (64));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t3 = (uint32_t)(uintptr_t)((text_input_scale_y((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, t1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t4 = (*out_edx);
        *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((TextInputFiles_GetScaleTimes0((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t6 = (*out_edx);
        *out_edx = t6;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t7 = (uint32_t)(uintptr_t)((text_input_get_line_height((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5 - t3, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    t9 = (uint32_t)(uintptr_t)(TextInputFiles_DrawTextLines(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t7, t5 - t3, t1, 0x80808080u, 0x25u, in_eax, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, t1, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        if ((int32_t)t9 < 0)
        {
            xi_st8(self + (84), (uint8_t)(1u));
        }
    }
    return 1u;
    return 0u;
}
