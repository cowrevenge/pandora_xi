/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvEquipClear_100e5570.h"
#include "send_0x051_equipset_set_100e5420.h"

void RecvEquipClear(uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    ecx = 0u;
    edx = 0x10u;
L_100e5581: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(ecx));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(0u));
    if (edx != 1u)
    {
        eax = eax + 8u;
        ecx = ecx + 1u;
        edx = edx - 1u;
        goto L_100e5581;
    }
    ecx = ecx + 1u;
    edx = edx - 1u;
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x10u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-124)));
    t1 = send_0x051_equipset_set(XI_CAST(unsigned char *, 0x10u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), xi_ld32(pnx_sp0 + (-128)), eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = in_edx;
    *out_edx = t2;
    return;
}
