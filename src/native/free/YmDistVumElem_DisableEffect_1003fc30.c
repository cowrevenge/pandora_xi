/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003fc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDistVumElem_DisableEffect_1003fc30.h"
#include "RegisterWithProcessor_10045d40.h"
#include "YmDistVumElem_fn_1003f8a0_1003f8a0.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t YmDistVumElem_DisableEffect(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx = in_edx;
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
    switch (pnx_entry)
    {
    case 0x1003fc3eu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003fc3e;
    case 0x1003fc44u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003fc44;
    case 0x1003fca7u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003fca7;
    default: break;
    }
E_1003fc30:
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (260));
E_1003fc3e:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1003fc44:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(YmDistVumElem_fn_1003f8a0(XI_CAST(struct YmDistVumElem *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a8u), in_ebp, in_ebx, edi, in_edx, 0u, 0u, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi));
            t2 = (*out_edx);
            xi_st32(self + (444), (uint32_t)(t1));
            (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (52));
            t4 = xi_ld32(self + (444));
            *out_eax = t4;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t5 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (144))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), 0x1047bbc8u, (uint32_t)(uintptr_t)(t4), 0x24u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u))));
            t7 = (*out_edx);
            t8 = xi_ld32(self + (444));
            *out_edx = t7;
            t9 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), t8, (pnx_esp - 0x8u), t8);
            t10 = (*out_edx);
            xi_st32(self + (444), (uint32_t)(0u));
            eax = t9;
            edx = t10;
        }
    }
E_1003fca7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
