/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SearchUniqueID_100b3660.h"
#include "XiAtelBuff_CheckId_1008b380.h"

uint32_t SearchUniqueID(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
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
    edx = in_edx;
    esi = 0x10480af0u;
L_100b366b: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_100b367b;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiAtelBuff_CheckId(ecx, arg1, &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_100b3688;
    }
    edx = t2;
L_100b367b: ;
    if ((int32_t)(esi + 4u) < (int32_t)0x10482ef0u)
    {
        esi = esi + 4u;
        goto L_100b366b;
    }
    eax = 0u;
L_100b3688: ;
    return eax;
    return eax;
}
