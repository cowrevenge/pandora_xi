/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031d1c9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_msize_1031d1c9_1031d1c9.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_msize_finally_unlock_1031d233_1031d233.h"
#include "free_msize_finally_unlock_b_1031d2ae_1031d2ae.h"
#include "free_old_sbh_find_block_1031c9b2_1031c9b2.h"
#include "free_sbh_find_block_1031b835_1031b835.h"

uint32_t free_msize_1031d1c9(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_2c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a400u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x109f8408u)) != 3u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
        loc_14 = t1;
        goto L_1031d23c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
    loc_14 = t1;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(9u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4cu);
    *out_eax = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, in_ebp, in_ebx, in_edi, in_edx, esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x34u;
    t3 = free_sbh_find_block_1031b835(arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        loc_20 = t3;
        esi = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
        eax = t3;
        edx = t4;
        loc_20 = t3;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-4)) - 9u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
        esi = t5;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t6 = (free_msize_finally_unlock_1031d233(arg1, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    zf = xi_ld32(pnx_sp0 + (-32)) == 0u;
L_1031d285: ;
    if (!zf) goto L_1031d29a;
L_1031d287: ;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290b0u))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(arg1));
    t18 = (*out_edx);
    edx = t18;
    esi = t17;
L_1031d29a: ;
    t19 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t19));
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
L_1031d23c: ;
    if (eax != 2u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1031d287;
    }
    xi_st32(pnx_sp0 + (-64), (uint32_t)(9u));
    pnx_esp = pnx_sp0_src - 0x3cu;
    *out_eax = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, in_ebp, in_ebx, in_edi, in_edx, esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    *out_ecx = 9u;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x34u;
    t10 = free_old_sbh_find_block_1031c9b2(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    if (t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_2c = t10;
        esi = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_2c = t10;
        t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) << 4u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
        esi = t13;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t14 = (free_msize_finally_unlock_b_1031d2ae(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    zf = xi_ld32(pnx_sp0 + (-44)) == 0u;
    goto L_1031d285;
    return eax;
}
