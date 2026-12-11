/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_line_passes_filter_10129b40.h"
#include "CTkMsgWinData_fn_10129bb0_10129bb0.h"

uint32_t CTkMsgWinData_CTkMsgWinData_line_passes_filter(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))) + (77)) != 0u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))) + (77));
        goto L_10129b51;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10621940u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))) + (77));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10129b51: ;
    if ((int8_t)(arg1 >> 8u) >= 0) goto L_10129b5e;
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_10129b5e: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CTkMsgWinData_fn_10129bb0((uint8_t)arg1, 1u, 0xb9u, 0xbau, in_eax, in_ecx, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    *out_edx = t2;
    return (t1 & 0xffffff00u) | (uint8_t)t1 != 0u;
    return eax;
}
