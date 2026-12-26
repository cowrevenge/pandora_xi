/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_call_helper_10082c10.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"

uint32_t XiActor_XiActor_call_helper(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiActor_GetHead(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10082c2d;
    }
    eax = t1;
    edx = t2;
L_10082c1e: ;
    if (arg1 == eax) goto L_10082c31;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (XiActor_GetNext(XI_CAST(uint32_t *, eax), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10082c1e;
    }
    eax = t3;
    edx = t4;
L_10082c2d: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10082c31: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
