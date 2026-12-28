/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312eed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312eed_10312eed.h"
#include "fn_10312f57_10312f57.h"
#include "fn_10312faf_10312faf.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_old_sbh_find_block_1031c9b2_1031c9b2.h"
#include "free_old_sbh_free_block_1031ca09_1031ca09.h"
#include "free_sbh_find_block_1031b835_1031b835.h"
#include "free_sbh_free_block_1031b860_1031b860.h"

void fn_10312eed(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_4;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a190u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        eax = t1;
        edx = in_edx;
        loc_14 = t1;
    }
    else
    {
        loc_14 = t1;
        if ((XI_GLOBAL(uint32_t, 0x109f8408u)) != 3u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
            goto L_10312f60;
        }
        eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x48u);
    t2 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x30u;
        t4 = free_sbh_find_block_1031b835(arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
        if (t4 == 0u)
        {
            eax = t4;
            edx = t5;
            loc_20 = t4;
        }
        else
        {
            eax = t4;
            edx = t5;
            loc_20 = t4;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x38u;
            t6 = free_sbh_free_block_1031b860(eax, arg1, xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), in_ebx, in_edi, edx, in_esi, 0u, 0u, 0u, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), eax, arg1, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x30u;
        t8 = (fn_10312f57(arg1, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
        zf = xi_ld32(pnx_sp0 + (-32)) == 0u;
L_10312fa8: ;
        if (!zf) goto L_10312fc7;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
L_10312fb9: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x38u;
        t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329260u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(arg1));   /* kernel32.dll!HeapFree */
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
L_10312fc7: ;
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_14));
    *out_edx = edx;
    return;
L_10312f60: ;
    if (eax != 2u) goto L_10312fb8;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    pnx_esp = pnx_sp0_src - 0x38u;
    (free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 9u, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    *out_ecx = 9u;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x30u;
    t12 = free_old_sbh_find_block_1031c9b2(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    if (t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        loc_28 = t12;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        loc_28 = t12;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        t15 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
        t16 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t16));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x38u;
        t17 = (free_old_sbh_free_block_1031ca09(t16, t15, eax, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x38u;
    t20 = (fn_10312faf(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    zf = xi_ld32(pnx_sp0 + (-40)) == 0u;
    goto L_10312fa8;
L_10312fb8: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_30 = in_ebx;
    loc_34 = in_esi;
    loc_38 = in_edi;
    goto L_10312fb9;
}
