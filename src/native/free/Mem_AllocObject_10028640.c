/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mem_AllocObject_10028640.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "fn_103134c6_103134c6.h"

uint32_t Mem_AllocObject(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint8_t, 0x10456fa8u)) & 1u)
    {
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456fa8u)));
        XI_GLOBAL(uint32_t, 0x10456facu) = (uint32_t)(0x103299f0u);
;
        XI_GLOBAL(uint8_t, 0x10456fa8u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(ecx | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        fn_103134c6(0x100286a0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t2 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 4u, arg2, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        goto L_10028689;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
L_10028689: ;
    t4 = (XI_GLOBAL(uint32_t, 0x10456facu));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t4));
    *out_edx = t4;
    return eax + 4u;
    return eax;
}
