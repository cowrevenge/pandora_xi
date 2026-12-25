/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_deleteChar_101abef0.h"
#include "FsPhraseConstructor_deleteNextChar_101abf40.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"

void FsPhraseConstructor_deleteChar(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (2648)) == 0u) goto L_101abf39;
    eax = xi_ld32(self + (2648));
    t1 = xi_ld32(self + (2184));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(FsPhraseConstructor_fn_1018fb00((*out_ecx), (struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), t1, eax, in_ebx, in_edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (2648)) - t2;
    t5 = xi_ld32(self + (2648));
    xi_st32(self + (2648), (uint32_t)(t4));
    if ((int32_t)(t5 - t2) >= 0)
    {
        eax = t2;
        edx = t3;
        goto L_101abf30;
    }
    xi_st32(self + (2648), (uint32_t)(0u));
    return;
L_101abf30: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (FsPhraseConstructor_deleteNextChar(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 1u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_101abf39: ;
    return;
}
