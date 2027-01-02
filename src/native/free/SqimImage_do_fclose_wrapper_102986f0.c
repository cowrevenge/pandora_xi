/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102986f0 */
#define XI_TYPED
#include "SqimImage_do_fclose_wrapper_102986f0.h"
#include "SqimImage_do_mdlview_printf_to_output_102a64a0.h"
#include "fclose_wrapper_102a8e50.h"
#include "game_in_file_sqimImageTIFF_a_102a76c0.h"

uint32_t SqimImage_do_fclose_wrapper(void *self, void *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t2;
    uint32_t t3;
    uint32_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) fclose_wrapper(arg1, eax, out_ecx));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_10298706;
    }
    eax = t1;
    edx = t3;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_10298706:;
    *out_edx = edx;
    t4 = (uint32_t)(XI_AT(-12) SqimImage_do_mdlview_printf_to_output(ecx, (uintptr_t)arg1, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_10298717;
    }
    eax = t4;
    edx = t6;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0xffu));
L_10298717:;
    *out_edx = edx;
    t7 = (uint32_t)(XI_AT(-12) game_in_file_sqimImageTIFF_a(ecx, (uintptr_t)arg1, 0u, 0u, 0u, eax, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return (uint8_t)(-(((uint8_t)t7) != 0u));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqimImage_do_fclose_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) SqimImage_do_fclose_wrapper((void *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
