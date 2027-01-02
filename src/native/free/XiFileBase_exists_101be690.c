/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be690 */
#define XI_TYPED
#include "XiFileBase_exists_101be690.h"
#include "free_close_10315ddf_10315ddf.h"
#include "free_open_10315ebf_10315ebf.h"

void XiFileBase_exists(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_eax = param_1;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-12) free_open_10315ebf(param_1, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)eax) < 0)
    {
        goto L_101be6b4;
    }
    (XI_AT(-8) free_close_10315ddf((void *)ecx, eax, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t4 = (uint32_t)(*out_edx);
    edx = t4;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = 1u;
        return;
    }
L_101be6b4:;
    *out_edx = edx;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_exists(a0, a1, a2, a3, a4) (XI_SP(a1) XiFileBase_exists((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
