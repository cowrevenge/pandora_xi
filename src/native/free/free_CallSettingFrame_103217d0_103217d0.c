/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103217d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CallSettingFrame_103217d0_103217d0.h"
#include "free_NLG_Notify1_10316675_10316675.h"

uint32_t free_CallSettingFrame_103217d0(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x103217f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_103217f3;
    case 0x103217f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103217f7;
    case 0x1032180au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1032180a;
    case 0x1032180fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1032180f;
    case 0x10321815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10321815;
    default: break;
    }
E_103217d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2 + 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    *out_ebp = arg2 + 0xcu;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

    t1 = free_NLG_Notify1_10316675(XI_CAST(unsigned char *, arg3), arg3, arg3, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_103217f3:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;

    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_103217f7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    if (arg3 != 0x100u)
    {
        ecx = arg3;
        esi = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        esi = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
E_1032180a:
        ecx = 2u;
    }
E_1032180f:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
    *out_ebx = arg2 + 0xcu;
    *out_ebp = arg2 + 0xcu;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

    t6 = free_NLG_Notify1_10316675(XI_CAST(unsigned char *, ecx), ecx, ecx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10321815:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
    return eax;
}
