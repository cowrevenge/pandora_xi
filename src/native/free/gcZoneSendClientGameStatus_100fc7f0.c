/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneSendClientGameStatus_100fc7f0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "ntGameGetStatus_10103820.h"

uint32_t gcZoneSendClientGameStatus(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc80e;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xfu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xfu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100fc812;
    }
    eax = t1;
L_100fc80e: ;
    return eax & 0xffffff00u;
L_100fc812: ;
    *out_eax = esi + 4u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (ntGameGetStatus(esi + 4u, 0x20u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (enQueSet(esi, 0x24u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
