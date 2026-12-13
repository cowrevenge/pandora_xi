/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10204d50_10204d50.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "gcGroupCheckID_100e9800.h"

void YkWndPartyLeader1_fn_10204d50(struct YkWndPartyLeader1 *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = YkWndPartyLeader1_fn_100e8b80((uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcGroupCheckID(0u, 0x10204cd0u, in_ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
L_10204d7f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcGroupCheckID(5u, 0x10204cd0u, in_ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
L_10204d8e: ;
    return;
}
