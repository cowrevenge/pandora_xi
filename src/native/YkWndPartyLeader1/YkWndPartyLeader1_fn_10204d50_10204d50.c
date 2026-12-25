/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10204d50_10204d50.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "gcGroupCheckID_100e9800.h"

void YkWndPartyLeader1_fn_10204d50(struct YkWndPartyLeader1 *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u) goto L_10204d8e;
    eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkWndPartyLeader1_fn_100e8b80((uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10204d7f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (52)) & 3u) != 0u) goto L_10204d7f;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = gcGroupCheckID(0u, 0x10204cd0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_10204d7f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = gcGroupCheckID(5u, 0x10204cd0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_10204d8e: ;
    return;
}
