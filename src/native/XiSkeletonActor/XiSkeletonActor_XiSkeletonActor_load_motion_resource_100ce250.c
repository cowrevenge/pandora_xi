/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ce250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_load_motion_resource_100ce250.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t XiSkeletonActor_XiSkeletonActor_load_motion_resource(uint32_t pnx_entry, struct XiSkeletonActor *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100ce265u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100ce265;
    case 0x100ce27au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100ce27a;
    case 0x100ce27fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce27f;
    case 0x100ce284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce284;
    case 0x100ce2a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce2a1;
    case 0x100ce2aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2ae;
    case 0x100ce2b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2b6;
    case 0x100ce2bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2ba;
    case 0x100ce2bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2bc;
    case 0x100ce2bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2bf;
    case 0x100ce2c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2c3;
    case 0x100ce2c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2c7;
    case 0x100ce2c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2c9;
    case 0x100ce2dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2df;
    case 0x100ce2eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2ea;
    case 0x100ce2eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2ee;
    case 0x100ce2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce2fe;
    case 0x100ce305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce305;
    case 0x100ce317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce317;
    case 0x100ce330u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce330;
    case 0x100ce33du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce33d;
    case 0x100ce345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce345;
    case 0x100ce349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce349;
    case 0x100ce34bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce34b;
    case 0x100ce34eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce34e;
    case 0x100ce352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce352;
    case 0x100ce356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce356;
    case 0x100ce358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce358;
    case 0x100ce372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce372;
    case 0x100ce37du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce37d;
    case 0x100ce381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce381;
    case 0x100ce391u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce391;
    case 0x100ce398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce398;
    case 0x100ce3aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce3aa;
    case 0x100ce3b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce3b8;
    case 0x100ce3bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce3bf;
    case 0x100ce3c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce3c5;
    case 0x100ce3c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce3c9;
    case 0x100ce3cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce3cd;
    case 0x100ce3cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce3cf;
    case 0x100ce3dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce3da;
    case 0x100ce3e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce3e7;
    case 0x100ce3efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce3ef;
    case 0x100ce3f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce3f3;
    case 0x100ce3f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce3f5;
    case 0x100ce3f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce3f8;
    case 0x100ce3fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce3fc;
    case 0x100ce400u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce400;
    case 0x100ce402u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce402;
    case 0x100ce41cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce41c;
    case 0x100ce427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce427;
    case 0x100ce42bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce42b;
    case 0x100ce43bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce43b;
    case 0x100ce446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce446;
    case 0x100ce45au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100ce45a;
    default: break;
    }
E_100ce250:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    if (arg2 != 0x74696e69u)
    {
        edi = arg2;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
E_100ce265:
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = (self->sema);
        t1 = (self->sema);
        xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-52)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
        {
            edi = arg2;
            loc_28 = in_ebx;
            loc_2c = in_ebp;
            loc_30 = in_esi;
            loc_34 = in_edi;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
E_100ce27a:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
            {
                edi = arg2;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
            else
            {
E_100ce27f:
                edi = 0x30696e69u;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
        }
    }
E_100ce284:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = (self->sema);
    t3 = (self->sema);
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (1024))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t5 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) == 0u) goto L_100ce317;
    eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    edx = t5;
    loc_24 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
E_100ce2a1:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t6 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if ((uint8_t)t6 != 1u) goto L_100ce317;
    edx = t7;
E_100ce2ae:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
E_100ce2ba:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-36));
E_100ce2b6:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100ce2bc:
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_100ce2bf: ;
E_100ce2bf:
    if (esi == 0u)
    {
E_100ce2c7:
        eax = 0u;
    }
    else
    {
E_100ce2c3:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_100ce2c9:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), XI_CAST(uint32_t *, eax), 0x2bu, edi, arg3, eax, 0u, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), edx, esi), 0u);
    t8 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_100ce2fe;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = t8;
E_100ce2df:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t9 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_edx);
    if (t9 == 0u) goto L_100ce317;
    eax = t9;
    edx = t10;
E_100ce2ea:
    if (eax == xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_100ce317;
E_100ce2ee:
    t11 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t11);
;
    esi = t12;
    goto L_100ce2bf;
L_100ce2fe: ;
E_100ce2fe:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u) goto L_100ce317;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_100ce305:
    t13 = xi_ld32(pnx_sp0 + (-44));
    t14 = xi_ld32(pnx_sp0 + (-48));
    t15 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = t13;
    return arg1;
L_100ce317: ;
E_100ce317:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));
    *out_edx = (self->sema);
    t16 = (self->sema);
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    t18 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t17) + (0)) == 0u)
    {
        edx = t18;
        goto L_100ce3aa;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
    edx = t18;
    loc_24 = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
E_100ce330:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t19 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    if ((uint8_t)t19 != 1u)
    {
        edx = t20;
        goto L_100ce3aa;
    }
    edx = t20;
E_100ce33d:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
E_100ce349:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-36));
E_100ce345:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100ce34b:
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_100ce34e: ;
E_100ce34e:
    if (esi == 0u)
    {
E_100ce356:
        eax = 0u;
    }
    else
    {
E_100ce352:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_100ce358:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), XI_CAST(uint32_t *, eax), 0x2bu, arg2, arg3, eax, 0u, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), edx, esi), 0u);
    t21 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t21;
        goto L_100ce391;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = t21;
E_100ce372:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t22 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t23 = (*out_edx);
    if (t22 == 0u)
    {
        edx = t23;
        goto L_100ce3aa;
    }
    eax = t22;
    edx = t23;
E_100ce37d:
    if (eax == xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_100ce3aa;
E_100ce381:
    t24 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
    t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t24);
;
    esi = t25;
    goto L_100ce34e;
L_100ce391: ;
E_100ce391:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u) goto L_100ce3aa;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_100ce398:
    t26 = xi_ld32(pnx_sp0 + (-44));
    t27 = xi_ld32(pnx_sp0 + (-48));
    t28 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t27;
    *out_edi = t28;
    *out_ebp = t26;
    return arg1;
L_100ce3aa: ;
E_100ce3aa:
    if ((self->mod_resf) == 0u) goto L_100ce446;
    ebx = (self->mod_resf);
L_100ce3b8: ;
E_100ce3b8:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) == 0u) goto L_100ce43b;
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
E_100ce3bf:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100ce43b;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100ce3c5:
    if (eax == 0u)
    {
E_100ce3cd:
        eax = 0u;
    }
    else
    {
E_100ce3c9:
        eax = ecx;
    }
E_100ce3cf:
    t29 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u) goto L_100ce43b;
    eax = t29;
    loc_24 = t29;
E_100ce3da:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t30 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    if ((uint8_t)t30 == 0u)
    {
        edx = t31;
        goto L_100ce43b;
    }
E_100ce3e7:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
E_100ce3f3:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-36));
E_100ce3ef:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100ce3f5:
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_100ce3f8: ;
E_100ce3f8:
    if (esi == 0u)
    {
E_100ce400:
        eax = 0u;
    }
    else
    {
E_100ce3fc:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_100ce402:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), XI_CAST(uint32_t *, eax), 0x2bu, arg2, arg3, eax, 0u, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), edx, esi), 0u);
    t32 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_100ce45a;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = t32;
E_100ce41c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t33 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t34 = (*out_edx);
    if (t33 == 0u)
    {
        edx = t34;
        goto L_100ce43b;
    }
    eax = t33;
    edx = t34;
E_100ce427:
    if (eax == xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_100ce43b;
E_100ce42b:
    t35 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
    t36 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t35);
;
    esi = t36;
    goto L_100ce3f8;
L_100ce43b: ;
E_100ce43b:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        goto L_100ce3b8;
    }
L_100ce446: ;
E_100ce446:
    t41 = xi_ld32(pnx_sp0 + (-44));
    t42 = xi_ld32(pnx_sp0 + (-48));
    t43 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t42;
    *out_edi = t43;
    *out_ebp = t41;
    return arg1;
L_100ce45a: ;
E_100ce45a:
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
    return eax;
}
