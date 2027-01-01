/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031dd44 */
#define XI_TYPED
#include "scanf_skip_whitespace_1031dd44.h"
#include "fn_103147f1_103147f1.h"
#include "free_inc_1031dd13_1031dd13.h"

uintptr_t scanf_skip_whitespace(void *self, uint32_t *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_1031dd4a:;
    *arg1 = (uint32_t)((*arg1) + 1u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = (XI_AT(-16) free_inc_1031dd13((struct o_10313f6c_0 *)arg2, edi, 0u, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)(XI_AT(-20) fn_103147f1((void *)t2, t1, edx, out_edx));
    t5 = (uint32_t)(*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = arg2;
        edx = t5;
        goto L_1031dd4a;
    }
    edx = t5;
    edi = t1;
    *out_edx = (uint32_t)edx;
    return edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define scanf_skip_whitespace(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) scanf_skip_whitespace((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
