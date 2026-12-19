/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10179340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_logic_small_a_10179340.h"
#include "CYyObject_fn_10170cd0_10170cd0.h"

void KO_logic_small_a(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if (xi_ld32(self + (84)) == 0u) goto L_1017935c;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CYyObject_fn_10170cd0(0u, XI_CAST(struct CYyObject *, in_edx), (uint32_t)(uintptr_t)(self + xi_ld32(self + (56)) * 0x78u + 0xa4u), (uint32_t)(uintptr_t)(self + xi_ld32(self + (56)) * 0x78u + 0x60u), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self + xi_ld32(self + (56)) * 0x78u + 0xa4u), in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
L_1017935c: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CYyObject_fn_10170cd0(0u, XI_CAST(struct CYyObject *, in_edx), (uint32_t)(uintptr_t)(self + 0xa4u), (uint32_t)(uintptr_t)(self + 0x60u), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self + 0xa4u), in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
}
