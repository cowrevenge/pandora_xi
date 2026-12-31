/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_window_draw_gil_and_counts_101cb590.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t item_window_draw_gil_and_counts(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x7cu;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x80u);
            CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), esi, (pnx_sp0_src - 0x40u), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t1 = (*out_edx);
            if ((int16_t)arg1 >= 0)
            {
                edx = t1;
                edi = arg1;
            }
            else
            {
                edx = t1;
                edi = 0u;
            }
            if ((int16_t)arg2 >= 0)
            {
                esi = arg2;
            }
            else
            {
                esi = 0u;
            }
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
                ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
                goto L_101cb5ff;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
            if (eax == 2u) goto L_101cb607;
            if (eax == 3u) goto L_101cb607;
L_101cb5ff: ;
            if (eax == 0u) goto L_101cb68b;
L_101cb607: ;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1034ffb8u));
            t2 = xi_ld32(pnx_sp0 + (-42)) + 8u;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t2));
            t3 = xi_ld32(pnx_sp0 + (-40)) - 0x16u;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t3));
            pnx_esp = pnx_sp0_src - 0x38u;
            (draw_string(t3, t2, 0x1034ffb8u, 0x80808080u, in_ebp, in_ebx, edi, esi, 0u, in_of, 0u, in_sf, in_zf, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(int16_t)edi));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            pnx_esp = pnx_sp0_src - 0x24u;
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t4 = xi_ld32(pnx_sp0 + (-42)) + 4u;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t4));
            t5 = xi_ld32(pnx_sp0 + (-40)) - 0x13u;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t5));
            *out_edx = t5;
            pnx_esp = pnx_sp0_src - 0x40u;
            draw_string_right(0u, XI_CAST(unsigned char *, t4), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_sp0_src - 0x74u), t5, t4, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(int16_t)esi));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            pnx_esp = pnx_sp0_src - 0x54u;
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x80u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            eax = xi_ld32(pnx_sp0 + (-38)) - 0x10u;
            ecx = xi_ld32(pnx_sp0 + (-40)) - 1u;
L_101cb70c: ;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(ecx));
            pnx_esp = pnx_sp0_src - 0x68u;
            t12 = draw_string_right(0u, XI_CAST(unsigned char *, ecx), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_sp0_src - 0x74u), ecx, eax, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            eax = t12;
        }
    }
    return (uint32_t)(eax);
L_101cb68b: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1034ffb8u));
    t7 = xi_ld32(pnx_sp0 + (-42)) + 8u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-40)) - 0x1cu;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t8));
    pnx_esp = pnx_sp0_src - 0x38u;
    (draw_string(t8, t7, 0x1034ffb8u, 0x80808080u, in_ebp, in_ebx, edi, esi, 0u, in_of, 0u, in_sf, in_zf, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(int16_t)edi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    pnx_esp = pnx_sp0_src - 0x24u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t9 = xi_ld32(pnx_sp0 + (-42)) + 4u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t9));
    t10 = xi_ld32(pnx_sp0 + (-40)) - 0x1eu;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t10));
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x40u;
    draw_string_right(0u, XI_CAST(unsigned char *, t9), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_sp0_src - 0x58u), t10, t9, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(int16_t)esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    pnx_esp = pnx_sp0_src - 0x54u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x80u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = xi_ld32(pnx_sp0 + (-38)) - 0x10u;
    ecx = xi_ld32(pnx_sp0 + (-40)) - 6u;
    goto L_101cb70c;
}
