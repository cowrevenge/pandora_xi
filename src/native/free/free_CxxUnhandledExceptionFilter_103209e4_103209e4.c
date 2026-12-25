/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103209e4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CxxUnhandledExceptionFilter_103209e4_103209e4.h"
#include "fn_1032181c_1032181c.h"
#include "free_ValidateExecute_10324cbe_10324cbe.h"

uint32_t free_CxxUnhandledExceptionFilter_103209e4(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x103209f3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103209f3;
    case 0x103209f9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103209f9;
    case 0x10320a02u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10320a02;
    case 0x10320a07u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10320a07;
    case 0x10320a10u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10320a10;
    case 0x10320a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10320a16;
    case 0x10320a1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10320a1b;
    case 0x10320a22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10320a22;
    case 0x10320a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10320a24;
    case 0x10320a26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10320a26;
    default: break;
    }
E_103209e4:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0));
    if (t1 != 0xe06d7363u) goto L_10320a07;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_103209f3:
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    if (t2 != 3u) goto L_10320a07;
E_103209f9:
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    if (t3 != 0x19930520u) goto L_10320a07;
E_10320a02:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_esi = arg1;
    return (uint32_t)(uintptr_t)((fn_1032181c(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fs_base, in_ebx, in_edi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)), *out_eax));
L_10320a07: ;
E_10320a07:
    if ((XI_GLOBAL(uint32_t, 0x109b28c8u)) == 0u)
    {
        edx = in_edx;
        goto L_10320a24;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109b28c8u));
E_10320a10:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t4 = free_ValidateExecute_10324cbe(eax, (*out_eax), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t5 = (*out_edx);
    edx = t5;
    loc_8 = eax;
    eax = t4;
E_10320a16:
    if (eax == 0u) goto L_10320a24;
    ecx = loc_8;
E_10320a1b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b28c8u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10320a22:
L_10320a26: ;
E_10320a26:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10320a24: ;
E_10320a24:
    eax = 0u;
    goto L_10320a26;
    return eax;
}
