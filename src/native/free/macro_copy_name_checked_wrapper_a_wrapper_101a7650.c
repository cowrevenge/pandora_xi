/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7650 */
#define XI_TYPED
#include "macro_copy_name_checked_wrapper_a_wrapper_101a7650.h"

/* not converted yet: macro_copy_name_checked_wrapper_a */
#ifdef XI_JUDGE32
#include "macro_copy_name_checked_wrapper_a_101a74a0.h"
#ifdef XI_STACK
#define macro_copy_name_checked_wrapper_a(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(macro_copy_name_checked_wrapper_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6)))
#else
#define macro_copy_name_checked_wrapper_a(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(macro_copy_name_checked_wrapper_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t macro_copy_name_checked_wrapper_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#define macro_copy_name_checked_wrapper_a(sp, ...) (macro_copy_name_checked_wrapper_a)(__VA_ARGS__)
#endif
uintptr_t macro_copy_name_checked_wrapper_a_wrapper(struct o_101a7440_v7 *param1, uint32_t param2, uint32_t eax, void *ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t v_eax;
    uint32_t v_edx;
    uintptr_t t1;
    uint32_t t2;
    if (((uint8_t)param2) == 0u)
    {
        v_eax = (eax & 0xffffff00u) | ((uint8_t)param2);
        v_edx = edx;
    }
    else
    {
        if (param1 == 0)
        {
            v_eax = (uintptr_t)param1;
            v_edx = edx;
        }
        else
        {
            *out_eax = (uintptr_t)param1;
            *out_edx = edx;
            t1 = macro_copy_name_checked_wrapper_a(-8, (uintptr_t)ecx, (uintptr_t)param1, reg_edi, reg_esi, out_ecx, (*out_eax));
            t2 = (uint32_t)(*out_edx);
            v_eax = t1;
            v_edx = t2;
        }
    }
    *out_edx = v_edx;
    return v_eax;
}

#undef macro_copy_name_checked_wrapper_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_copy_name_checked_wrapper_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) macro_copy_name_checked_wrapper_a_wrapper((struct o_101a7440_v7 *)(uintptr_t)(a0), (a1), (a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
