/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ce480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "List_GetTail_1002c7c0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CXiSkeletonActor_ReverseFindRes(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100ce4aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce4aa;
    case 0x100ce4b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce4b9;
    case 0x100ce4cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce4ca;
    case 0x100ce4d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce4d2;
    case 0x100ce4d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce4d6;
    case 0x100ce4d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce4d8;
    case 0x100ce4dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce4db;
    case 0x100ce4dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce4df;
    case 0x100ce4e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce4e3;
    case 0x100ce4e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce4e5;
    case 0x100ce502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce502;
    case 0x100ce50eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce50e;
    case 0x100ce517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce517;
    case 0x100ce524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce524;
    case 0x100ce52bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100ce52b;
    case 0x100ce53eu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce53e;
    case 0x100ce542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce542;
    case 0x100ce555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce555;
    case 0x100ce564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce564;
    case 0x100ce56cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce56c;
    case 0x100ce570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce570;
    case 0x100ce572u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce572;
    case 0x100ce576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce576;
    case 0x100ce58du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce58d;
    case 0x100ce598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce598;
    case 0x100ce5a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce5a4;
    case 0x100ce5b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; goto E_100ce5b9;
    case 0x100ce5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce5be;
    case 0x100ce5c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce5c3;
    case 0x100ce5e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce5e0;
    case 0x100ce5f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce5f1;
    case 0x100ce5f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce5f9;
    case 0x100ce5fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce5fd;
    case 0x100ce5ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce5ff;
    case 0x100ce602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce602;
    case 0x100ce606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce606;
    case 0x100ce60au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce60a;
    case 0x100ce60cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce60c;
    case 0x100ce625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce625;
    case 0x100ce631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce631;
    case 0x100ce63au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce63a;
    case 0x100ce647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce647;
    case 0x100ce64eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100ce64e;
    case 0x100ce661u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce661;
    case 0x100ce665u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce665;
    case 0x100ce678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce678;
    case 0x100ce683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce683;
    case 0x100ce687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce687;
    case 0x100ce69au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce69a;
    case 0x100ce6b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce6b7;
    case 0x100ce6c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce6c8;
    case 0x100ce6d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce6d0;
    case 0x100ce6d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce6d4;
    case 0x100ce6d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce6d6;
    case 0x100ce6d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce6d9;
    case 0x100ce6ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce6dd;
    case 0x100ce6e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce6e1;
    case 0x100ce6e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce6e3;
    case 0x100ce700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce700;
    case 0x100ce70cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce70c;
    case 0x100ce715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce715;
    case 0x100ce726u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce726;
    case 0x100ce731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce731;
    case 0x100ce733u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce733;
    case 0x100ce737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce737;
    case 0x100ce74au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce74a;
    case 0x100ce755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce755;
    case 0x100ce759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce759;
    case 0x100ce76cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce76c;
    default: break;
    }
E_100ce480:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t1 = (List_GetTail((uint32_t)(uintptr_t)(xi_ld32(self + (2020))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        loc_20 = 0u;
        goto L_100ce598;
    }
    edx = t2;
    esi = t1;
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
    loc_20 = 0u;
L_100ce4aa: ;
E_100ce4aa:
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) == 0u) goto L_100ce58d;
    eax = t3;
    loc_24 = t3;
E_100ce4b9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t4 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100ce58d;
    }
E_100ce4ca:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
E_100ce4d6:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-36));
E_100ce4d2:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100ce4d8:
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_100ce4db: ;
E_100ce4db:
    if (edi == 0u)
    {
E_100ce4e3:
        eax = 0u;
    }
    else
    {
E_100ce4df:
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
E_100ce4e5:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), arg2, arg3, arg4, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        edx = t6;
        goto L_100ce555;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
L_100ce502: ;
E_100ce502:
    if (xi_ld32(pnx_sp0 + (-32)) != arg5) goto L_100ce53e;
E_100ce50e:
    if (arg2 != 7u) goto L_100ce64e;
E_100ce517:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) != xi_ld32(self + (1988))) goto L_100ce52b;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
E_100ce524:
    if ((uint8_t)arg6 != 1u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100ce542;
    }
L_100ce52b: ;
E_100ce52b:
    t33 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    t34 = xi_ld32(pnx_sp0 + (-44));
    t35 = xi_ld32(pnx_sp0 + (-48));
    t36 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t33));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t35;
    *out_edi = t36;
    *out_ebp = t34;
    return arg1;
L_100ce53e: ;
E_100ce53e:
    t7 = xi_ld32(pnx_sp0 + (-32)) + 1u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    edx = arg5;
    loc_20 = t7;
L_100ce542: ;
E_100ce542:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_100ce502;
    }
    edx = t8;
L_100ce555: ;
E_100ce555:
    *out_eax = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    t9 = xi_ld32(pnx_sp0 + (-36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t10 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, t9) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        edx = t11;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100ce58d;
    }
    eax = t10;
    edx = t11;
E_100ce564:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
E_100ce570:
        ecx = 0u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-36));
E_100ce56c:
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
E_100ce572:
    if (eax == ecx)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100ce58d;
    }
E_100ce576:
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    t13 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t13);
;
    loc_24 = t12;
    goto L_100ce4db;
L_100ce58d: ;
E_100ce58d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        goto L_100ce4aa;
    }
L_100ce598: ;
E_100ce598:
    if (arg3 != 0x74696e69u)
    {
        edi = arg3;
    }
    else
    {
E_100ce5a4:
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
        *out_eax = xi_ld32(self + (0));
        t14 = xi_ld32(self + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t15 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8)))));
        if (xi_ld32(XI_PTR(unsigned char *, t15) + (0)) == 0u)
        {
            edi = arg3;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
E_100ce5b9:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
            {
                edi = arg3;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
            else
            {
E_100ce5be:
                edi = 0x30696e69u;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
        }
    }
E_100ce5c3:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = xi_ld32(self + (0));
    t16 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t17 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (1024))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8)))));
    t18 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t17) + (0)) == 0u) goto L_100ce69a;
    eax = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
    edx = t18;
    loc_24 = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
E_100ce5e0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t19 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    if ((uint8_t)t19 == 0u) goto L_100ce69a;
    edx = t20;
E_100ce5f1:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
E_100ce5fd:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-36));
E_100ce5f9:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100ce5ff:
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_100ce602: ;
E_100ce602:
    if (esi == 0u)
    {
E_100ce60a:
        eax = 0u;
    }
    else
    {
E_100ce606:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_100ce60c:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), arg2, edi, arg4, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t21 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t21;
        goto L_100ce678;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
L_100ce625: ;
E_100ce625:
    if (xi_ld32(pnx_sp0 + (-32)) != arg5)
    {
        edx = xi_ld32(pnx_sp0 + (-32));
        goto L_100ce661;
    }
E_100ce631:
    if (arg2 != 7u) goto L_100ce52b;
E_100ce63a:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) != xi_ld32(self + (1988))) goto L_100ce64e;
    edx = xi_ld32(self + (1988));
E_100ce647:
    if ((uint8_t)arg6 != 1u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100ce665;
    }
L_100ce64e: ;
E_100ce64e:
    t37 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    t38 = xi_ld32(pnx_sp0 + (-44));
    t39 = xi_ld32(pnx_sp0 + (-48));
    t40 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t37));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t39;
    *out_edi = t40;
    *out_ebp = t38;
    return arg1;
L_100ce661: ;
E_100ce661:
    t22 = xi_ld32(pnx_sp0 + (-32)) + 1u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
    loc_20 = t22;
L_100ce665: ;
E_100ce665:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_100ce625;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = t23;
L_100ce678: ;
E_100ce678:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t24 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t25 = (*out_edx);
    if (t24 == 0u) goto L_100ce69a;
    eax = t24;
    edx = t25;
E_100ce683:
    if (eax == xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_100ce69a;
E_100ce687:
    t26 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
    t27 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t26);
;
    esi = t27;
    goto L_100ce602;
L_100ce69a: ;
E_100ce69a:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = xi_ld32(self + (0));
    t28 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t29 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8)))));
    t30 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t29) + (0)) == 0u) goto L_100ce76c;
    eax = xi_ld32(XI_PTR(unsigned char *, t29) + (0));
    edx = t30;
    loc_24 = xi_ld32(XI_PTR(unsigned char *, t29) + (0));
E_100ce6b7:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t31 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t31 == 0u) goto L_100ce76c;
E_100ce6c8:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
E_100ce6d4:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-36));
E_100ce6d0:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100ce6d6:
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_100ce6d9: ;
E_100ce6d9:
    if (esi == 0u)
    {
E_100ce6e1:
        eax = 0u;
    }
    else
    {
E_100ce6dd:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_100ce6e3:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), arg2, arg3, arg4, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t32 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t32;
        goto L_100ce74a;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
L_100ce700: ;
E_100ce700:
    if (xi_ld32(pnx_sp0 + (-32)) != arg5) goto L_100ce733;
E_100ce70c:
    if (arg2 != 7u) goto L_100ce64e;
E_100ce715:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) != xi_ld32(self + (1988))) goto L_100ce52b;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
E_100ce726:
    if ((uint8_t)arg6 == 1u) goto L_100ce52b;
E_100ce731:
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_100ce737: ;
E_100ce737:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_100ce700;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = t42;
L_100ce74a: ;
E_100ce74a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t43 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if (t43 == 0u) goto L_100ce76c;
    eax = t43;
E_100ce755:
    if (eax == xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_100ce76c;
E_100ce759:
    t44 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
    t45 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t44);
;
    esi = t45;
    goto L_100ce6d9;
L_100ce733: ;
E_100ce733:
    t41 = xi_ld32(pnx_sp0 + (-32)) + 1u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t41));
    edx = arg5;
    loc_20 = t41;
    goto L_100ce737;
L_100ce76c: ;
E_100ce76c:
    t46 = xi_ld32(pnx_sp0 + (-44));
    t47 = xi_ld32(pnx_sp0 + (-48));
    t48 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t47;
    *out_edi = t48;
    *out_ebp = t46;
    return arg1;
}
