/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015f80 */
#define XI_TYPED
#include "main_step_os_version_service_pack_string_10015f80.h"
#include "App_SetErrorCode_100164c0.h"
#include "os_return_true_indirect_100160b0.h"
#include "os_version_service_pack_string_10015fc0.h"

void main_step_os_version_service_pack_string(uintptr_t in_edi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_ecx = self;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-24) os_version_service_pack_string(0u, 0u, 0u, 4u, 0xau, 5u, 0u, reg_edi, in_zf, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10015fa3;
    }
    *out_eax = eax;
    t4 = App_SetErrorCode(6u);
    eax = t4;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
L_10015fa3:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t5 = (os_return_true_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10015fb9;
    }
    *out_eax = eax;
    t8 = App_SetErrorCode(7u);
    eax = t8;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
L_10015fb9:;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_step_os_version_service_pack_string(a0, a1, a2, a3, a4, a5) (XI_SP(a2) main_step_os_version_service_pack_string((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
