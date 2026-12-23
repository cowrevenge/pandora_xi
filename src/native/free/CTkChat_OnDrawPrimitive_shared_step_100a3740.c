/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnDrawPrimitive_shared_step_100a3740.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "CTkChat_OnDrawPrimitive_shared_step_inner_step_100a3680.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

uint32_t CTkChat_OnDrawPrimitive_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkChat_OnDrawPrimitive_call_helper_helper(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t3;
    t4 = (XiAtelMess_format_braced_shared_step(t1, arg1, arg2, (pnx_esp - 0x10u)), 0u);
    t5 = (*out_edx);
    if (arg2 == 0u)
    {
        ecx = t4;
        goto L_100a377a;
    }
    ecx = t4;
    edx = t5;
    esi = t1;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = CTkChat_OnDrawPrimitive_shared_step_inner_step(0u);
    t7 = (*out_ecx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t7;
        goto L_100a377c;
    }
    eax = t7;
    if (esi == 0u) goto L_100a377c;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0x80404040u));
    return eax;
L_100a377a: ;
    eax = ecx;
L_100a377c: ;
    return eax;
    return eax;
}
