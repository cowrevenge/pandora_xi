/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e55b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInspectMessageSet_100e55b0.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcInspectMessageSet(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xdeu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xdeu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_100e55cc;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100e55cc: ;
    *out_ecx = esi + 4u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = fn_10312090(esi + 4u, arg1, 0x7bu, arg1, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x80u, 0u);
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}
