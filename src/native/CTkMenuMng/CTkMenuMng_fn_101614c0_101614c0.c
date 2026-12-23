/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101614c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_101614c0_101614c0.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

uint32_t CTkMenuMng_fn_101614c0(struct CTkMenuMng *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((self->field_0x18) == 0u) goto L_101614ec;
    ecx = (self->field_0x18);
    t1 = (self->m_ResourceDatas) * 0x200u + (uint16_t)arg_0x4 * 2u - 0x200u;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    return XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, t1), ecx, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_101614ec: ;
    return 0u;
    return 0u;
}
