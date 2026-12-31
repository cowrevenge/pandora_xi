/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101acfb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer_101acfb0.h"
#include "fn_10314a10_10314a10.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer(struct FsPhraseConstructor *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x5cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-50));
    ecx = 0xcu;
L_101acfc4: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_101acfc4;
    }
    if ((self->m_cursorPos) != (self->m_currentLen))
    {
        eax = (self->m_currentLen);
        ecx = (self->m_cursorPos);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(eax - ecx));
        t1 = ecx + (uint32_t)(uintptr_t)(self) + 0x6c4u;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t1));
        t2 = ((uint32_t)(uintptr_t)self->m_completionIndex);
        self->m_changed = (uint8_t)(1u);
;
        t3 = ecx + (uint32_t)(uintptr_t)(self) + t2 + 0x6c4u;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x60u);
        fn_10314a10(0u, t3, t1, eax - ecx, in_df, 0u, 0u, edi, esi, pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        edi = (uint32_t)(uintptr_t)(self) + (self->m_cursorPos) + 0x6c4u;
    }
    else
    {
        eax = (self->m_currentLen);
        edi = eax + (uint32_t)(uintptr_t)(self) + 0x6c4u;
    }
    t4 = ((uint32_t)(uintptr_t)self->m_completionIndex);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    esi = (uint32_t)(uintptr_t)(self) + 0xc2cu;
    ecx = t4 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    ecx = t4 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t5 = (self->m_currentLen) + ((uint32_t)(uintptr_t)self->m_completionIndex);
    t6 = (self->m_cursorPos);
    t7 = ((uint32_t)(uintptr_t)self->m_completionIndex);
    self->m_currentLen = (uint32_t)(t5);
;
    self->m_cursorPos = (uint32_t)(t6 + t7);
;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t5 + 0x6c4u), (uint8_t)(0u));
    t8 = (self->m_currentLen);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u));
    t9 = ((uint32_t)(uintptr_t)self->field_0xa54) + 1u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu));
    self->m_completionIndex = (void *)(uintptr_t)(0u);
;
    self->m_completionConvertedLen = (void *)(uintptr_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t10 = FsPhraseConstructor_FsPhraseConstructor_convertPhrase(XI_CAST(struct FsPhraseConstructor *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), t8, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88cu), t9, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), in_ebp, in_ebx, edi, (*out_edx), esi, (pnx_sp0_src - 0x60u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    self->m_convertedLen = (uint32_t)(t10);
;
    self->field_0xc78 = (uint8_t)(1u);
;
    return 1u;
    return eax;
}
