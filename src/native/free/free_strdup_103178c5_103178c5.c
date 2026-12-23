/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103178c5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_strdup_103178c5_103178c5.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"

uint32_t free_strdup_103178c5(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_103178ec;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_10317480(arg1, in_eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = pnx_gcall_at(pnx_esp, 0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1 + 1u), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_esi));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t5;
        goto L_103178ec;
    }
    eax = t4;
    edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), eax, machine_eax, 0u, edx, (pnx_esp - 0x10u), &pnx_callee_edi);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_103178ec: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
