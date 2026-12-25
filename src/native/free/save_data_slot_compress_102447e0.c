/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102447e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "save_data_slot_compress_102447e0.h"
#include "XiFileManager_XiFileManager_forward_for_save_data_slot_compress_101c49b0.h"
#include "YkZip_ctor_alt_10244870.h"
#include "fn_10312031_10312031.h"
#include "operator_delete_10311bf0.h"

uint32_t save_data_slot_compress(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x102447f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102447f2;
    case 0x102447f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102447f7;
    case 0x1024483bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024483b;
    case 0x1024484bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024484b;
    case 0x10244852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244852;
    case 0x10244862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244862;
    default: break;
    }
E_102447e0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = YkZip_ctor_alt(arg1, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_102447f7;
    }
    eax = t1;
E_102447f2:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_102447f7: ;
E_102447f7:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x118u, 0x103888b8u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (8));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    *out_eax = t5;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t6 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (XiFileManager_XiFileManager_forward_for_save_data_slot_compress(t6, arg1 + 0x18u, arg1 + 0x118u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), arg1 + 0x18u, arg1 + 0x118u, t5, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) == 0u)
    {
        ecx = t9;
        edx = t10;
        edi = t8;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        ecx = t9;
        edx = t10;
        edi = t8;
E_1024483b:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
        ecx = t11;
        edx = t12;
    }
E_1024484b:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_10244852:
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    }
E_10244862:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (((int32_t)edi > 0) - 1u & 0xffffff00u) | (((int32_t)edi > 0) - 1u & 0xfeu);
    return eax;
}
