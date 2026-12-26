/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "build_Hostname_step_sqIOWrite_step_sqIOWrite_102b3d90.h"
#include "sqIOWrite_10292200.h"
#include "sqmoChannel_get_key_ptr_102b3be0.h"

uint32_t build_Hostname_step_sqIOWrite_step_sqIOWrite(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x102b3de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b3de6;
    case 0x102b3defu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b3def;
    case 0x102b3e0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b3e0b;
    default: break;
    }
E_102b3d90:
    *out_eax = arg1 + 0x14u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x14u, 4u, 1u, arg2, in_df, ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_eax = arg1 + 0x18u;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x20u;
    t4 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x18u, 4u, 1u, arg2, in_df, ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_ecx = arg1 + 0x1cu;
    pnx_esp = pnx_sp0_src - 0x30u;
    t6 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x1cu, 4u, 1u, arg2, in_df, ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    *out_ecx = t7;
    *out_edx = arg1 + 0x20u;
    pnx_esp = pnx_sp0_src - 0x40u;
    t8 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x20u, 4u, 1u, arg2, in_df, ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) == 0u)
    {
        edi = t1 + t4 + t6 + t8;
    }
    else
    {
        ecx = t9;
        edx = t10;
        edi = t1 + t4 + t6 + t8;
E_102b3de6:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) <= 0) goto L_102b3e0b;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        ebp = 0u;
L_102b3def: ;
E_102b3def:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t11 = (sqmoChannel_get_key_ptr(arg1, ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
            ecx = t15;
            edx = t16;
            ebp = ebp + 1u;
            edi = edi + t14;
            goto L_102b3def;
        }
        edi = edi + t14;
    }
L_102b3e0b: ;
E_102b3e0b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
    return eax;
}
