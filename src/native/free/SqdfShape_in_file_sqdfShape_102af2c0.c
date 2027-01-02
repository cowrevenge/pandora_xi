/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af2c0 */
#define XI_TYPED
#include "SqdfShape_in_file_sqdfShape_102af2c0.h"
#include "SqdfShape_in_file_sqdfShape_c_102af1e0.h"
#include "sqMemFree_10276110.h"

uintptr_t SqdfShape_in_file_sqdfShape(void *self, struct o_102af630_v10 **arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-12) SqdfShape_in_file_sqdfShape_c((struct o_102af1e0_0 *)(*arg1), 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if ((*arg1) == 0)
    {
        eax = (uintptr_t)(*arg1);
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)(*arg1);
        ecx = t1;
        edx = t2;
        *out_edx = edx;
        t3 = (uint32_t)(XI_AT(-20) sqMemFree(eax, (uintptr_t)(&g_103bf324), 0x141u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_edx);
        *arg1 = 0;
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqdfShape_in_file_sqdfShape(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) SqdfShape_in_file_sqdfShape((void *)(uintptr_t)(a0), (struct o_102af630_v10 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
