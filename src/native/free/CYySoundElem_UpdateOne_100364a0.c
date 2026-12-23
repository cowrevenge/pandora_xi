/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100364a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_UpdateOne_100364a0.h"
#include "CYySoundElem_IsTimerPositive_100367c0.h"
#include "CYySoundElem_QueueIfAbsent_10036360.h"
#include "CYySoundElem_UpdateTimerAndPosition_100364e0.h"
#include "YmSoundElem_YmSoundElem_stop_sep_10036420.h"

void CYySoundElem_UpdateOne(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CYySoundElem_UpdateTimerAndPosition(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u) goto L_100364d2;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)(CYySoundElem_IsTimerPositive((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u) goto L_100364d2;
    ecx = t4;
    edx = t5;
    t6 = xi_ld32(self + (260));
    *out_eax = t6;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (CYySoundElem_QueueIfAbsent(t6, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u) goto L_100364d2;
    eax = t7;
    edx = t8;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    YmSoundElem_YmSoundElem_stop_sep((struct YmSoundElem *)(uintptr_t)(uintptr_t)(self), pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_100364d2: ;
    return;
}
