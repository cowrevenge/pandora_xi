/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bd360 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TextInputFiles_do_wcsstr_101bd360.h"
#include "fn_10312c8d_10312c8d.h"

/* not converted yet: TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f */
#ifdef XI_JUDGE32
#include "TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f_101bd510.h"
#ifdef XI_STACK
#define TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(sp, ...) (TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f)(__VA_ARGS__)
#endif
uint32_t TextInputFiles_do_wcsstr(uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (((struct o_101bd360_0 *)self)->f_271c == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101bd360_0 *)self)->f_271c;
        loc_4 = self;
        goto L_101bd4f0;
    }
    if (((struct o_101bd360_0 *)self)->a_2724[99].f_60 == 0u)
    {
        eax = ((struct o_101bd360_0 *)self)->a_2724[99].f_60;
        loc_4 = (uint32_t)self & 0xffffff00u;
        goto L_101bd4f0;
    }
    eax = 0u;
    loc_4 = (uint32_t)self & 0xffffff00u;
L_101bd389:;
    if (((struct o_101bd360_0 *)self)->a_2724[(int32_t)((uint32_t)eax)].f_0 == 0u)
    {
        eax = ((uint32_t)eax) * 0x19u;
        goto L_101bd4cf;
    }
    esi = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)eax)) * XI_BY(100, 104)));
    edi = (uintptr_t)(&((struct o_101bd360_0 *)self)->a_2724[(int32_t)((uint32_t)eax)]);
    if ((((struct o_101bd360_v6 *)esi)->f_2720 & 8u) != 0u)
    {
        edx = arg1;
        goto L_101bd409;
    }
    eax = ((struct o_101bd360_v6 *)esi)->f_2720;
    if ((((uint32_t)eax) & 4u) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101bd360_v6 *)esi)->f_2762;
        goto L_101bd3df;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101bd360_v6 *)esi)->f_2762;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101bd3db;
    }
    *out_eax = eax;
    *out_edx = esi + 0x2763u;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((uint32_t)TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(-32, 0x0u, self, edi, esi + 0x2763u, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), arg2, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    zf = ((uint8_t)t1) == 0u;
L_101bd403:;
    if (!zf)
    {
        goto L_101bd4f9;
    }
L_101bd409:;
    t7 = ((struct o_101bd360_v6 *)esi)->f_2720;
    if ((t7 & 2u) == 0u)
    {
        eax = t7;
        ecx = t7 & 2u;
        goto L_101bd445;
    }
    eax = t7;
    ecx = t7 & 2u;
    if ((((uint32_t)eax) & 4u) == 0u)
    {
        goto L_101bd445;
    }
    if (((struct o_101bd360_v6 *)esi)->f_2762 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101bd360_v6 *)esi)->f_2762;
        goto L_101bd43f;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101bd360_v6 *)esi)->f_2762;
    *out_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
        t8 = ((uint32_t)TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(-32, 0x0u, self, edi, esi + 0x2763u, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), arg6, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t8;
    zf = ((uint8_t)t8) == 0u;
L_101bd4cd:;
    if (!zf)
    {
        goto L_101bd4f9;
    }
L_101bd4cf:;
    if (((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u)) < ((struct o_101bd360_0 *)self)->a_2724[99].f_60)
    {
        eax = (uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u);
        loc_4 = (((uint32_t)loc_4) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
        goto L_101bd389;
    }
    eax = (uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u);
    loc_4 = (((uint32_t)loc_4) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
L_101bd4f0:;
    *out_esi = in_esi;
    return ((uint32_t)eax) & 0xffffff00u;
L_101bd3db:;
    loc_14 = edi;
    loc_18 = arg2;
L_101bd3f9:;
    *out_esi = esi;
    *out_eax = eax;
    t5 = (uint32_t)fn_10312c8d((struct o_10004f10_18 *)loc_18, (struct o_10005a40_v6162 *)loc_14, arg1, (*out_esi));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    zf = t5 == 0u;
    goto L_101bd403;
L_101bd3df:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101bd3f7;
    }
    *out_eax = esi + 0x2763u;
    *out_edx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((uint32_t)TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(-32, 0x0u, self, edi, esi + 0x2763u, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    zf = ((uint8_t)t3) == 0u;
    goto L_101bd403;
L_101bd3f7:;
    loc_14 = edi;
    loc_18 = arg1;
    goto L_101bd3f9;
L_101bd43f:;
    edx = arg6;
L_101bd4c1:;
    loc_14 = edi;
    loc_18 = edx;
L_101bd4c3:;
    *out_esi = esi;
    *out_eax = eax;
    t12 = (uint32_t)fn_10312c8d((struct o_10004f10_18 *)loc_18, (struct o_10005a40_v6162 *)loc_14, edx, (*out_esi));
    eax = t12;
    zf = t12 == 0u;
    goto L_101bd4cd;
L_101bd445:;
    if (((uint32_t)ecx) == 0u)
    {
        goto L_101bd473;
    }
    if (((struct o_101bd360_v6 *)esi)->f_2762 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101bd360_v6 *)esi)->f_2762;
        goto L_101bd46b;
    }
    *out_eax = arg5;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((uint32_t)TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(-32, 0x0u, self, edi, esi + 0x2763u, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), arg5, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t9;
    zf = ((uint8_t)t9) == 0u;
    goto L_101bd4cd;
L_101bd46b:;
    ecx = arg5;
    loc_14 = edi;
    loc_18 = arg5;
    goto L_101bd4c3;
L_101bd473:;
    if ((((uint32_t)eax) & 4u) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101bd360_v6 *)esi)->f_2762;
        goto L_101bd4a1;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101bd360_v6 *)esi)->f_2762;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101bd499;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((uint32_t)TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(-32, 0x0u, self, edi, esi + 0x2763u, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), arg4, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t10;
    zf = ((uint8_t)t10) == 0u;
    goto L_101bd4cd;
L_101bd499:;
    eax = arg4;
    loc_14 = edi;
    loc_18 = arg4;
    goto L_101bd4c3;
L_101bd4a1:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101bd4bd;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((uint32_t)TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(-32, 0x0u, self, edi, esi + 0x2763u, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), arg3, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t11;
    zf = ((uint8_t)t11) == 0u;
    goto L_101bd4cd;
L_101bd4bd:;
    edx = arg3;
    goto L_101bd4c1;
L_101bd4f9:;
    *out_esi = in_esi;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

#undef TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_do_wcsstr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) TextInputFiles_do_wcsstr((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
