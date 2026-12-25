/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f87a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPreferenceReadSend_100f87a0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcPreferenceReadSend(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t5;
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_100f87d9;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t1) + (116636), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x8cu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x8cu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        goto L_100f87d9;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 6u, 0u);
    return (t5 & 0xffffff00u) | 1u;
L_100f87d9: ;
    return eax & 0xffffff00u;
    return eax;
}
