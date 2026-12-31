/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bd1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_do_wcsstr_a_101bd1e0.h"
#include "TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f_101bd510.h"
#include "fn_10312c8d_10312c8d.h"

uint32_t TextInputFiles_do_wcsstr_a(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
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
    uint32_t zf;
    if (xi_ld8(self + (5)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (5));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101bd340;
    }
    if (xi_ld32(self + (10008)) == 0u)
    {
        eax = xi_ld32(self + (10008));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
        goto L_101bd340;
    }
    eax = 0u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_101bd206: ;
    if (xi_ld16(XI_PTRP(unsigned char *, eax * 0x64u + (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        eax = eax * 0x19u;
        goto L_101bd31f;
    }
    esi = (uint32_t)(uintptr_t)(eax * 0x64u + (uint32_t)(uintptr_t)(self));
    edi = (uint32_t)(uintptr_t)(eax * 0x64u + (uint32_t)(uintptr_t)(self) + 0xcu);
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (8)) & 8u) != 0u)
    {
        edx = arg1;
        goto L_101bd274;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    if ((eax & 4u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (74));
        goto L_101bd24d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (74));
    if ((uint8_t)eax == 0u) goto L_101bd249;
    *out_eax = eax;
    *out_edx = esi + 0x4bu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, esi + 0x4bu, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_sp0_src - 0x20u), arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    zf = (uint8_t)t1 == 0u;
L_101bd26e: ;
    if (!zf) goto L_101bd349;
L_101bd274: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    if ((t7 & 2u) == 0u)
    {
        eax = t7;
        ecx = t7 & 2u;
        goto L_101bd2a4;
    }
    eax = t7;
    ecx = t7 & 2u;
    if ((eax & 4u) == 0u) goto L_101bd2a4;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (74)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (74));
        goto L_101bd29e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (74));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = (uint32_t)(uintptr_t)(TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, esi + 0x4bu, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), arg6, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t8;
    zf = (uint8_t)t8 == 0u;
L_101bd31d: ;
    if (!zf) goto L_101bd349;
L_101bd31f: ;
    if ((uint8_t)((uint8_t)loc_4 + 1u) < xi_ld32(self + (10008)))
    {
        eax = (uint8_t)((uint8_t)loc_4 + 1u);
        loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
        goto L_101bd206;
    }
    eax = (uint8_t)((uint8_t)loc_4 + 1u);
    loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
L_101bd340: ;
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_101bd249: ;
    loc_14 = edi;
    loc_18 = arg2;
L_101bd264: ;
    *out_esi = esi;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = fn_10312c8d(loc_18, loc_14, arg1, esi);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    zf = t5 == 0u;
    goto L_101bd26e;
L_101bd24d: ;
    if ((uint8_t)eax == 0u) goto L_101bd262;
    *out_eax = esi + 0x4bu;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = (uint32_t)(uintptr_t)(TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, esi + 0x4bu, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    zf = (uint8_t)t3 == 0u;
    goto L_101bd26e;
L_101bd262: ;
    loc_14 = edi;
    loc_18 = arg1;
    goto L_101bd264;
L_101bd29e: ;
    edx = arg6;
L_101bd311: ;
    loc_14 = edi;
    loc_18 = edx;
L_101bd313: ;
    *out_esi = esi;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = fn_10312c8d(loc_18, loc_14, edx, esi);
    eax = t12;
    zf = t12 == 0u;
    goto L_101bd31d;
L_101bd2a4: ;
    if (ecx == 0u) goto L_101bd2cc;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (74)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (74));
        goto L_101bd2c4;
    }
    *out_eax = arg5;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = (uint32_t)(uintptr_t)(TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, esi + 0x4bu, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), arg5, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t9;
    zf = (uint8_t)t9 == 0u;
    goto L_101bd31d;
L_101bd2c4: ;
    ecx = arg5;
    loc_14 = edi;
    loc_18 = arg5;
    goto L_101bd313;
L_101bd2cc: ;
    if ((eax & 4u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (74));
        goto L_101bd2f4;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (74));
    if ((uint8_t)eax == 0u) goto L_101bd2ec;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (uint32_t)(uintptr_t)(TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, esi + 0x4bu, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), arg4, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t10;
    zf = (uint8_t)t10 == 0u;
    goto L_101bd31d;
L_101bd2ec: ;
    eax = arg4;
    loc_14 = edi;
    loc_18 = arg4;
    goto L_101bd313;
L_101bd2f4: ;
    if ((uint8_t)eax == 0u) goto L_101bd30d;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (uint32_t)(uintptr_t)(TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, esi + 0x4bu, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), arg3, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t11;
    zf = (uint8_t)t11 == 0u;
    goto L_101bd31d;
L_101bd30d: ;
    edx = arg3;
    goto L_101bd311;
L_101bd349: ;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
