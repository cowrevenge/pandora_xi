/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_do_reset_thunk_b_a_1014b440.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a_101612d0.h"

uint32_t MeritConfirmMenuSubA_do_reset_thunk_b_a(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMenuResource_get_entry((XI_GLOBAL(uint32_t, 0x10578428u)), arg1, 0u, 0u, 0u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_1014b45f;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_1014b45f: ;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10578428u));
    t3 = (XI_GLOBAL(uint32_t, 0x10578428u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(0u, arg1, eax, ecx);
    t5 = (*out_ecx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        goto L_1014b476;
    }
    eax = t4;
    return eax & 0xffffff00u;
L_1014b476: ;
    return (eax & 0xffff0000u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0x3fu) >= xi_ld8(XI_PTR(unsigned char *, esi) + (3));
    return eax;
}
