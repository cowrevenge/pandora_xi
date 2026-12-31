/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMainEnd_100f0450.h"
#include "FDtXiTerminate_10114e30.h"
#include "XiSkeletonActor_IsDirectionLock_c_wrapper_100e1770.h"
#include "gcLoginProcBreak_100edef0.h"
#include "gcPolMessageTerm_100f76d0.h"
#include "gcZoneEnd_100f9db0.h"

uint32_t gcMainEnd(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (XiSkeletonActor_IsDirectionLock_c_wrapper(XI_CAST(uint32_t *, t1), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (FDtXiTerminate(XI_CAST(unsigned char *, t3), eax, 0u, in_ebx, in_edi, t4, (pnx_sp0_src - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    gcPolMessageTerm(1u, t5, 0u, in_ebx, in_edi, (*out_edx), in_esi, (pnx_sp0_src - 0xcu));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x4u;
    gcLoginProcBreak(0u, XI_CAST(unsigned char *, t8), eax, in_ebx, in_edi, in_esi, in_zf, (pnx_sp0_src - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (284)) < 7)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (284));
        goto L_100f049b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (284));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    edx = t10;
    if ((int32_t)eax > 8) goto L_100f049b;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = gcZoneEnd(edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
