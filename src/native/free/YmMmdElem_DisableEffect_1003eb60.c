/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003eb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMmdElem_DisableEffect_1003eb60.h"
#include "RegisterWithProcessor_10045d40.h"

void YmMmdElem_DisableEffect(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (260));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if ((int32_t)xi_ld16(self + (368)) < (int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (50)))
    {
        edx = xi_ld16(self + (368));
    }
    else
    {
        edx = xi_ld16(self + (368));
        xi_st16(self + (368), (uint16_t)(0u));
    }
    if ((int32_t)xi_ld16(self + (368)) <= 0)
    {
        esi = eax + 0x48u;
        eax = xi_ld16(self + (368));
        goto L_1003ebb0;
    }
    esi = eax + 0x48u;
    eax = xi_ld16(self + (368));
L_1003eb9e: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        esi = esi + xi_ld8(XI_PTR(unsigned char *, esi) + (2)) * 0x90u + 4u;
        goto L_1003eb9e;
    }
    eax = eax - 1u;
    esi = esi + xi_ld8(XI_PTR(unsigned char *, esi) + (2)) * 0x90u + 4u;
L_1003ebb0: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (2)) * 6u;
    *out_eax = t1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (144))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), 0x1047bbc8u, (uint32_t)(uintptr_t)(esi + 4u), 0x18u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u))));
    t4 = (*out_edx);
    *out_edx = t4;
    return;
}
