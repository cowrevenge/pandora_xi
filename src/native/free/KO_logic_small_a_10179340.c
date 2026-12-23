/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10179340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_logic_small_a_10179340.h"
#include "CYyObject_fn_10170cd0_10170cd0.h"

void KO_logic_small_a(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if (xi_ld32(self + (84)) == 0u) goto L_1017935c;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CYyObject_fn_10170cd0(0u, XI_CAST(struct CYyObject *, in_edx), (uint32_t)(uintptr_t)(self + xi_ld32(self + (56)) * 0x78u + 0xa4u), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
L_1017935c: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CYyObject_fn_10170cd0(0u, XI_CAST(struct CYyObject *, in_edx), (uint32_t)(uintptr_t)(self + 0xa4u), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
}
