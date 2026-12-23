/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_10071aa0_10071aa0.h"
#include "YmScheduler_dtor_10071de0.h"

uint32_t YmScheduler_fn_10071aa0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t result, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/* push esi */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    /* mov esi, ecx */
    *out_esi = (*out_ecx);

    /* call 0x10071de0 */
    (YmScheduler_dtor(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    /* test byte ptr [esp + 8], 1 */
    if ((arg_0x4 & 1u) != 0u)
    {
        /* push esi; call 0x10028710; add esp, 4 */
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, 0x10028710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_esi));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    }

    /* mov eax, esi */

    /* pop esi */
    *out_esi = xi_ld32(pnx_sp0 + (-4));

    /* edx is whatever the last callee left in it */
    return result;
    return 0u;
}
