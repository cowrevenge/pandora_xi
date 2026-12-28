/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103175f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103175f0_103175f0.h"
#include "fn_10316dd0_10316dd0.h"
#include "fn_10317689_10317689.h"
#include "fn_10317712_10317712.h"
#include "free_callnewh_1031d1ae_1031d1ae.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_old_sbh_alloc_block_1031ca4e_1031ca4e.h"
#include "free_sbh_alloc_block_1031bb89_1031bb89.h"

uint32_t fn_103175f0(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10317625u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10317625;
    case 0x1031762bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1031762b;
    case 0x1031762eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1031762e;
    case 0x10317639u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10317639;
    case 0x1031763bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031763b;
    case 0x10317647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10317647;
    case 0x10317651u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10317651;
    case 0x1031765cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031765c;
    case 0x1031767fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1031767f;
    case 0x10317692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10317692;
    case 0x10317697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10317697;
    case 0x1031769fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031769f;
    case 0x103176cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103176cb;
    case 0x103176ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_103176cc;
    case 0x103176d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103176d8;
    case 0x103176ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103176dd;
    case 0x103176efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103176ef;
    case 0x103176f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103176f4;
    case 0x103176fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103176fc;
    case 0x1031770bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1031770b;
    case 0x1031771bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031771b;
    case 0x1031771eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031771e;
    default: break;
    }
E_103175f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a230u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    t2 = arg1 * (uint32_t)(uintptr_t)(arg_0x8);
    arg_0x8 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    if (t2 > 0xffffffe0u)
    {
        eax = t1;
        esi = t2;
        loc_14 = t1;
        loc_20 = t2;
E_10317639:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_30 = in_ebx;
        loc_34 = in_esi;
        loc_38 = in_edi;
    }
    else
    {
        eax = t1;
        esi = t2;
        loc_14 = t1;
        loc_20 = t2;
E_10317625:
        if (esi == 0u)
        {
E_1031762b:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
            esi = 1u;
        }
E_1031762e:
        t3 = esi + 0xfu & 0xfffffff0u;
        arg_0x8 = (uint32_t)(t3);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = t3;
        loc_4 = in_ebp;
        loc_30 = in_ebx;
        loc_34 = in_esi;
        loc_38 = in_edi;
    }
L_1031763b: ;
E_1031763b:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    if (esi > 0xffffffe0u)
    {
        loc_24 = 0u;
        goto L_103176ef;
    }
E_10317647:
    if ((XI_GLOBAL(uint32_t, 0x109f8408u)) != 3u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
        goto L_10317692;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
E_10317651:
    if (loc_20 > (XI_GLOBAL(uint32_t, 0x109f8400u)))
    {
        loc_24 = 0u;
        goto L_103176d8;
    }
    edi = loc_20;
E_1031765c:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    *out_ebx = 0u;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t4 = (free_lock_1031d016(0u, XI_CAST(unsigned char *, ecx), 9u, in_ebp, in_ebx, edi, edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    *out_esi = esi;
    *out_edx = t5;
    t6 = free_sbh_alloc_block_1031bb89(edi, xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), edi, esi, 0u, 0u, 0u, 0u, 0u, edi, esi, (pnx_esp - 0x10u), edi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    t8 = xi_ld32(pnx_sp0 + (-60));
    pnx_esp = pnx_sp0_src - 0x38u;
    t9 = (fn_10317689(t8, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_103176dd;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_1031767f:
    t12 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t12));
    loc_3c = t12;
L_103176cc: ;
E_103176cc:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t20 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t20));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;
    t21 = fn_10316dd0(t20, 0u, loc_3c, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_103176d8: ;
E_103176d8:
    if (loc_24 != 0u) goto L_1031771b;
L_103176dd: ;
E_103176dd:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(8u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;
    t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032928cu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 8u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!HeapAlloc */
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t24));
    eax = t24;
    ecx = t25;
    edx = t26;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = t24;
L_103176ef: ;
E_103176ef:
    if (loc_24 != 0u) goto L_1031771b;
E_103176f4:
    if ((XI_GLOBAL(uint32_t, 0x109b27a8u)) == 0u) goto L_1031771b;
E_103176fc:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x38u;
    t27 = (free_callnewh_1031d1ae(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_edx);
    if (t27 != 0u)
    {
        eax = t27;
        ecx = xi_ld32(pnx_sp0 + (-60));
        edx = t28;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_1031763b;
    }
    eax = t27;
    edx = t28;
E_1031770b:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
L_1031771e: ;
E_1031771e:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_14));
    *out_ebx = loc_30;
    *out_esi = loc_34;
    *out_edi = loc_38;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10317692: ;
E_10317692:
    if (eax != 2u)
    {
        loc_24 = 0u;
        goto L_103176d8;
    }
E_10317697:
    if (esi > (XI_GLOBAL(uint32_t, 0x103d29dcu)))
    {
        loc_24 = 0u;
        goto L_103176d8;
    }
E_1031769f:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    (free_lock_1031d016(0u, XI_CAST(unsigned char *, ecx), 9u, in_ebp, in_ebx, edi, edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi >> 4u));
    *out_eax = esi >> 4u;
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x38u;
    t14 = free_old_sbh_alloc_block_1031ca4e(XI_CAST(unsigned char *, 9u), esi >> 4u, 0u, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    t16 = xi_ld32(pnx_sp0 + (-60));
    t17 = (fn_10317712(t16, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_103176dd;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_103176cb:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    loc_3c = esi;
    goto L_103176cc;
L_1031771b: ;
E_1031771b:
    eax = loc_24;
    goto L_1031771e;
    return eax;
}
