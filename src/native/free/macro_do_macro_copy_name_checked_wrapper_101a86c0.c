/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a86c0 */
#define XI_TYPED
#include "macro_do_macro_copy_name_checked_wrapper_101a86c0.h"

/* not converted yet: macro_copy_name_checked_wrapper */
#ifdef XI_JUDGE32
#include "macro_copy_name_checked_wrapper_101a85d0.h"
#define macro_copy_name_checked_wrapper(a0, a1, a2, a3, a4, a5, a6) (macro_copy_name_checked_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void macro_copy_name_checked_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: macro_do_macro_copy_name_checked_wrapper_inner_step */
#ifdef XI_JUDGE32
#include "macro_do_macro_copy_name_checked_wrapper_inner_step_101a8610.h"
#ifdef XI_STACK
#define macro_do_macro_copy_name_checked_wrapper_inner_step(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(macro_do_macro_copy_name_checked_wrapper_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define macro_do_macro_copy_name_checked_wrapper_inner_step(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(macro_do_macro_copy_name_checked_wrapper_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t macro_do_macro_copy_name_checked_wrapper_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define macro_do_macro_copy_name_checked_wrapper_inner_step(sp, ...) (macro_do_macro_copy_name_checked_wrapper_inner_step)(__VA_ARGS__)
#endif
uintptr_t macro_do_macro_copy_name_checked_wrapper(uint32_t pnx_entry, uintptr_t self, struct o_1012d7f0_v6 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a86d7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a86e8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a86f3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a86f8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a8702;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a870b;
        default:
            break;
    }
    ecx = 0u;
    loc_4 = ((uint32_t)self & 0xffffff00u) | ((struct o_101a86c0_1 *)self)->f_66c;
L_101a86d7:;
E_101a86d7:;
    if (((struct o_101a86c0_1 *)self)->a_644[(uint8_t)loc_4].f_0 == 0xffu)
    {
        edi = loc_4;
        goto L_101a870b;
    }
    eax = (uint8_t)loc_4;
    edi = loc_4;
E_101a86e8:;
    if (((struct o_101a86c0_1 *)self)->a_644[(int32_t)((uint32_t)eax)].f_1 == 0xffu)
    {
        goto L_101a870b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a86c0_1 *)self)->a_644[(int32_t)((uint32_t)eax)].f_1;
E_101a86f3:;
    if (((int32_t)ecx) >= 19)
    {
        goto L_101a870b;
    }
E_101a86f8:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 20)
    {
        ecx = (uint32_t)ecx + 1u;
        loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | ((uint8_t)eax);
        goto L_101a86d7;
    }
    loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | ((uint8_t)eax);
E_101a8702:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = 0xffu;
    return 0u;
L_101a870b:;
E_101a870b:;
    t1 = (uintptr_t)(&((struct o_101a86c0_1 *)self)->a_4[(uint8_t)edi]);
    *out_edx = (uintptr_t)arg1;
    {
        *out_ecx = ((uint8_t)edi) * 0x50u;
        (macro_copy_name_checked_wrapper(t1, (uintptr_t)arg1, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    *out_eax = arg2;
    *out_edx = t2;
    t3 = ((uint32_t)macro_do_macro_copy_name_checked_wrapper_inner_step(-28, self, edi, (*out_eax), arg2, out_edx));
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return (~(-(((uint8_t)(((uint8_t)t3) - 1u)) != 0u))) & (uint32_t)t1;
}

#undef macro_copy_name_checked_wrapper
#undef macro_do_macro_copy_name_checked_wrapper_inner_step
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_macro_copy_name_checked_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) macro_do_macro_copy_name_checked_wrapper(((a0) == 0x101a86d7u ? 1u : (a0) == 0x101a86e8u ? 2u : (a0) == 0x101a86f3u ? 3u : (a0) == 0x101a86f8u ? 4u : (a0) == 0x101a8702u ? 5u : (a0) == 0x101a870bu ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1012d7f0_v6 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
