/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032744f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_scalar_deleting_dtor_1032744f.h"
#include "exception_dtor_10327511.h"
#include "operator_delete_10311bf0.h"

uint32_t exception_scalar_deleting_dtor(unsigned char *self, uint32_t flags, uint32_t eax, uint32_t ecx, uint32_t entry_esi, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *saved_esp = pnx_sp0 + (-4);
    /* push esi */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(entry_esi));

    /* mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* call 0x10327511 : exception::~exception(this) */
    exception_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    pnx_esp = pnx_sp0_src - 0x4u;

    /* test byte ptr [esp + 8], 1 */
    if ((arg_0x4 & 1u) != 0u)
    {
        /* push esi; call 0x10311bf0; pop ecx */
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        pnx_esp = pnx_sp0_src - 0x4u;
    }

    /* mov eax, esi */
    /* pop esi */
    *out_esi = entry_esi;

    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
