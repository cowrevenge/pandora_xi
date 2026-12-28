/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313014.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_heap_alloc_10313014_10313014.h"
#include "free_heap_alloc_finally_unlock_1031307b_1031307b.h"
#include "free_heap_alloc_finally_unlock_b_103130da_103130da.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_old_sbh_alloc_block_1031ca4e_1031ca4e.h"
#include "free_sbh_alloc_block_1031bb89_1031bb89.h"

void free_heap_alloc_10313014(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_30;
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
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a1a8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x109f8408u)) != 3u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
        loc_14 = t1;
        goto L_10313084;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
    loc_14 = t1;
    if (arg_0x4 > (XI_GLOBAL(uint32_t, 0x109f8400u)))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_103130e3;
    }
    esi = arg_0x4;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(9u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
    t2 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, in_ebp, in_ebx, in_edi, in_edx, esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_esi = esi;
    *out_edx = t3;
    t4 = free_sbh_alloc_block_1031bb89(esi, in_edi, in_esi, 0u, esi, 0u, 0u, 0u, 0u, 0u, 0u, esi, (pnx_esp - 0x10u), esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    t6 = xi_ld32(pnx_sp0 + (-48));
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = (free_heap_alloc_finally_unlock_1031307b(t6, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-32)) == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_103130e3;
    }
L_10313101: ;
    t16 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t16));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_10313084: ;
    if (eax != 2u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_103130e3;
    }
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
        esi = 0x10u;
    }
    else
    {
        eax = arg_0x4;
        esi = eax + 0xfu & 0xfffffff0u;
    }
    arg_0x4 = (uint32_t)(esi);
    if (esi > (XI_GLOBAL(uint32_t, 0x103d29dcu)))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_103130d4;
    }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(9u));
    pnx_esp = pnx_sp0_src - 0x2cu;
    *out_eax = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, in_ebp, in_ebx, in_edi, in_edx, esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi >> 4u));
    *out_eax = esi >> 4u;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x24u;
    t10 = free_old_sbh_alloc_block_1031ca4e(XI_CAST(unsigned char *, 9u), esi >> 4u, 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    t12 = xi_ld32(pnx_sp0 + (-48));
    *out_eax = (free_heap_alloc_finally_unlock_b_103130da(t12, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-32)) != 0u) goto L_10313101;
    eax = xi_ld32(pnx_sp0 + (-32));
    ecx = t13;
    edx = t14;
L_103130d4: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    loc_30 = esi;
L_103130f3: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
    pnx_esp = pnx_sp0_src - 0x2cu;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032928cu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(loc_30));   /* kernel32.dll!HeapAlloc */
    goto L_10313101;
L_103130e3: ;
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
    }
    else
    {
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        eax = 1u;
    }
    t15 = (eax + 0xfu & 0xffffff00u) | (eax + 0xfu & 0xf0u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
    eax = t15;
    loc_30 = t15;
    goto L_103130f3;
}
