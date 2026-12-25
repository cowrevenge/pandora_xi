/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321437.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CallCatchBlock_10321437.h"
#include "CallCatchBlock_restore_state_10321504.h"
#include "free_getptd_1031a04d_1031a04d.h"

uint32_t CallCatchBlock(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a598u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (-4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    *out_eax = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x54u);
    t3 = (uint32_t)(uintptr_t)(free_getptd_1031a04d((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_ebx, 0u, in_edx, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, t3) + (108));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    *out_eax = t6;
    t7 = free_getptd_1031a04d(XI_CAST(unsigned char *, t4), 0u, in_ebx, 0u, t5, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, t7) + (112));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
    *out_eax = t10;
    t11 = free_getptd_1031a04d(XI_CAST(unsigned char *, t8), 0u, in_ebx, 0u, t9, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t11) + (108), (uint32_t)(arg1));
    t14 = free_getptd_1031a04d(XI_CAST(unsigned char *, t12), 0u, in_ebx, 0u, t13, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t14) + (112), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    *out_ecx = arg3;
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t16 = pnx_gcall_at(pnx_esp, 0x10316387u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg7), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_esi = arg2;
    *out_edi = arg1;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0x34u;
    (CallCatchBlock_restore_state(0u, XI_CAST(unsigned char *, t17), in_ebp, in_edi, t18, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = xi_ld32(pnx_sp0 + (-20));
    t20 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t19));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t20;
    return 0u;
}
