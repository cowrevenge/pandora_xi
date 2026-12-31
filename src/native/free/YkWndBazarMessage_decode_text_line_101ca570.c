/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_decode_text_line_101ca570.h"
#include "fn_10315210_10315210.h"
#include "font_char_advance_width_101ca390.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

uint32_t YkWndBazarMessage_decode_text_line(unsigned char *self, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        edi = arg_0x8;
        goto L_101ca583;
    }
    return 0u;
L_101ca583: ;
    arg_0x8 = (uint32_t)(edi);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(edi));
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        eax = edi;
        loc_4 = edi;
        goto L_101ca63c;
    }
    eax = edi;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0)));
    ebx = edi;
    edx = in_edx;
    esi = arg_0x4;
L_101ca59d: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0xau) goto L_101ca5d2;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), eax, edx, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = font_char_advance_width(t1, (pnx_sp0_src - 0x1cu));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int16_t)(esi - t4) < 0)
    {
        ecx = t5;
        edx = t6;
        goto L_101ca5de;
    }
    ecx = t5;
    edx = t6;
    esi = esi - t4;
    t7 = arg_0x8;
    if (xi_ld8(XI_PTR(unsigned char *, t7) + (0)) != 0u)
    {
        eax = t7;
        ebx = t7;
        goto L_101ca59d;
    }
    eax = t7;
    ebx = t7;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(ebx));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return eax - edi;
L_101ca5d2: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(ebx));
    return eax + 1u - edi;
L_101ca5de: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(ebx));
    if (arg3 == 0u)
    {
        loc_4 = ebx;
        goto L_101ca63a;
    }
    loc_4 = ebx;
    t8 = arg_0x8;
    arg_0x4 = (uint32_t)(0u);
    if (edi >= t8) goto L_101ca63a;
    esi = edi;
L_101ca5fc: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_edx = edx;
    t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0x14u;
    t10 = (menu_cnqframe_fn_1011c900(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        edx = t11;
        ebx = (uint32_t)(int8_t)t9;
        esi = esi + 2u;
    }
    else
    {
        edx = t11;
        ebx = (uint32_t)(int8_t)t9;
        esi = esi + 1u;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = fn_10315210(arg3, XI_CAST(unsigned char *, arg3), ebx, xi_ld32(pnx_sp0 + (-16)), eax, ebx, esi, ebx, (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        ecx = t13;
        edx = t14;
    }
    else
    {
        ecx = t13;
        edx = t14;
        arg_0x4 = (uint32_t)(esi);
    }
    if (esi < arg_0x8) goto L_101ca5fc;
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
        goto L_101ca63c;
    }
    ebx = xi_ld32(pnx_sp0 + (-4));
L_101ca63a: ;
    eax = ebx;
L_101ca63c: ;
    return eax - edi;
    return eax;
}
