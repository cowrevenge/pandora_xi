/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ccba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_entry_delete_101ccba0.h"
#include "TextInputFiles_FileMngSubmitPathKind6_101c49e0.h"
#include "diary_get_entry_101cc6f0.h"
#include "fn_10312031_10312031.h"

uint32_t diary_entry_delete(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
    t1 = (uint32_t)(uintptr_t)((diary_get_entry((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_eax), pnx_callee_eax));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_101ccbc2;
    }
    return 1u;
L_101ccbc2: ;
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1037d790u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = pnx_sp0_src - 0x28u;
    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1037d790u, in_ebp, (*out_edx), esi, esi, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    pnx_esp = pnx_sp0_src - 0x24u;
    (TextInputFiles_FileMngSubmitPathKind6(0u, in_df, eax, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x34u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (arg1 != xi_ld32(self + (924)) - 1u)
    {
        ecx = xi_ld32(self + (924));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
        t6 = ecx * 8u - arg1 * 8u - 8u;
    esi = (uint32_t)(uintptr_t)(arg1 * 8u + (uint32_t)(uintptr_t)(self) + 0xcu);
    edi = (uint32_t)(uintptr_t)(arg1 * 8u + (uint32_t)(uintptr_t)(self) + 4u);
        ecx = t6 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t6 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (924)) * 8u), (uint16_t)(0xffffu));
    }
    t7 = xi_ld32(self + (924)) - 1u;
    t8 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(self + (924), (uint32_t)(t7));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_edi = t8;
    return 0u;
    return eax;
}
