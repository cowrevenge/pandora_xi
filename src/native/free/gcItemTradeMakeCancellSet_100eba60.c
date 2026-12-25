/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eba60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTradeMakeCancellSet_100eba60.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcItemTradeMakeCancellSet(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eba7b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x33u, 2u, 2u, (*out_ecx), 0u, edx, edx, 0x33u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100eba7e;
    }
    eax = t1;
L_100eba7b: ;
    return eax & 0xffffff00u;
L_100eba7e: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(3u));
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t4 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103704));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)t4));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0xcu, 0u);
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
