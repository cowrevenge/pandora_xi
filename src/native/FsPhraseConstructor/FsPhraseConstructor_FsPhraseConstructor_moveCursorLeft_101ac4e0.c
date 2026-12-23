/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft_101ac4e0.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"

void FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft(struct FsPhraseConstructor *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (self->m_cursorPos);
    t2 = (self->m_currentLen);
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = FsPhraseConstructor_fn_1018fb00(0u, XI_CAST(struct FsPhraseConstructor *, (uint32_t)(uintptr_t)(self) + 0x6c4u), t2, t1, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t4 = (self->m_cursorPos) - t3;
    t5 = (self->m_cursorPos);
    self->m_cursorPos = (uint32_t)(t4);
;
    if ((int32_t)(t5 - t3) < 0)
    {
        self->m_cursorPos = (uint32_t)(0u);
;
    }
    return;
}
