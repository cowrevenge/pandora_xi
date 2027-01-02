/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a380 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_1025a380.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#include "ptr_is_null_wrapper_1025a200.h"
#include "text_is_vowel_102589b0.h"

uintptr_t XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel(uint32_t pnx_entry, struct o_10259340_1 *self, struct o_100be760_v1811 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10259340_1 *machine_ebp, uintptr_t machine_edi, struct o_1025a380_10 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1025a380_10 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a394;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a3e4;
        default:
            break;
    }
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebp;
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t1 = ((struct o_1025a380_10 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
        goto L_1025a3e4;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)t1;
E_1025a394:;
    *out_edx = edx;
    t4 = (uint32_t)text_is_vowel(((void *)(*out_ecx)), (struct o_102589b0_1 *)arg1, (*out_edx), out_ecx, out_edx);
    t5 = (*out_edx);
    ((struct o_1025a380_v31 *)esi)->f_4 = 0u;
    ((struct o_1025a380_v31 *)esi)->f_8 = 3u;
    ((struct o_1025a380_v31 *)esi)->f_0 = (uintptr_t)c_1033cecc;
    ((struct o_1025a380_v31 *)esi)->f_c = 0u;
    ((struct o_1025a380_v31 *)esi)->f_10 = t4;
    *out_edx = t5;
    t6 = (XI_AT(-20) TextInputFiles_AssignCStr((struct o_1018d2b0_0 *)(&((struct o_1025a380_v31 *)esi)->f_14), (struct o_100be760_v2000 *)arg1, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t7 = (*out_edx);
    ((struct o_1025a380_v31 *)esi)->f_20 = 0u;
    ((struct o_1025a380_v31 *)esi)->f_0 = (uintptr_t)c_1033ced0;
    (XI_AT(-16) ptr_is_null_wrapper(0u, self, (struct o_100141c0_0 *)((struct o_1025a380_v31 *)esi), (struct o_1025a200_3 *)reg_eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
L_1025a3e4:;
E_1025a3e4:;
    (XI_AT(-16) ptr_is_null_wrapper(0u, self, 0, (struct o_1025a200_3 *)reg_eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel(((a0) == 0x1025a394u ? 1u : (a0) == 0x1025a3e4u ? 2u : 0u), (struct o_10259340_1 *)(uintptr_t)(a1), (struct o_100be760_v1811 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10259340_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1025a380_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
