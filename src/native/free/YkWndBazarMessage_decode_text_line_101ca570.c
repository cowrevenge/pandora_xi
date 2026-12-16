/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_decode_text_line_101ca570.h"
#include "fn_10315210_10315210.h"
#include "font_char_advance_width_101ca390.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t YkWndBazarMessage_decode_text_line(unsigned char *self, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011ce80u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), in_edi, in_esi);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    t4 = font_char_advance_width(t1);
    t5 = in_ecx;
    t6 = machine_edx;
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
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t10 = (menu_cnqframe_fn_1011c900(esi, eax, ecx, edx, &pnx_callee_eax), 0u);
    t11 = machine_edx;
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
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t12 = fn_10315210(arg3, XI_CAST(unsigned char *, arg3), ebx, xi_ld32(pnx_sp0 + (-16)), eax, ebx, arg3, edx, esi, ebx, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t13 = in_ecx;
    t14 = machine_edx;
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
