/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317843.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "eh_vector_copy_constructor_iterator_10317843.h"
#include "free_EH_prolog_fragment_d_103178ad_103178ad.h"

void eh_vector_copy_constructor_iterator(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a268u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_14 = t1;
    loc_20 = 0u;
L_10317871: ;
    if ((int32_t)loc_20 >= (int32_t)arg3)
    {
        eax = loc_20;
        goto L_1031788c;
    }
    eax = loc_20;
    t2 = arg_0x4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg4), 0x10u, 0u, 0u, 0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    arg_0x4 = (uint32_t)(arg2 + t2);
    t5 = xi_ld32(pnx_sp0 + (-32)) + 1u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    ecx = t3;
    edx = t4;
    loc_20 = t5;
    goto L_10317871;
L_1031788c: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0x30u;
    free_EH_prolog_fragment_d_103178ad(XI_CAST(uint32_t *, ecx), in_ebx, in_edi, in_esi, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t6 = (*out_edx);
    t7 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t7));
    *out_ebp = in_ebp;
    *out_edx = t6;
    return;
}
