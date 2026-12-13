/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainEnd_100f0450.h"
#include "FDtXiTerminate_10114e30.h"
#include "XiSkeletonActor_IsDirectionLock_c_wrapper_100e1770.h"
#include "gcLoginProcBreak_100edef0.h"
#include "gcPolMessageTerm_100f76d0.h"

uint32_t gcMainEnd(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100f0498;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (79516));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)((XiSkeletonActor_IsDirectionLock_c_wrapper(XI_CAST(uint32_t *, t1), in_eax, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = (FDtXiTerminate(XI_CAST(unsigned char *, t3), eax, t3, t4, eax, t4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_ecx = t6;
    *out_edx = t7;
    gcPolMessageTerm(1u, t5);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    gcLoginProcBreak(0u, XI_CAST(unsigned char *, t8), eax, t8, edx, &pnx_callee_ecx);
    t10 = machine_edx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (284)) < 7)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (284));
        goto L_100f049b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (284));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    edx = t10;
    if ((int32_t)eax > 8) goto L_100f049b;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = ((uint32_t (*)(void))(uintptr_t)0x100f9db0u)();
    if ((uint8_t)t11 == 1u)
    {
        eax = t11;
        goto L_100f049b;
    }
    eax = t11;
L_100f0498: ;
    return eax & 0xffffff00u;
L_100f049b: ;
    XI_GLOBAL(uint32_t, 0x104df770u) = (uint32_t)(0u);
;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
