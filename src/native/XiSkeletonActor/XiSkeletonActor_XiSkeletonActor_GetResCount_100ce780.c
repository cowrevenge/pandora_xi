/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ce780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_GetResCount_100ce780.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t XiSkeletonActor_XiSkeletonActor_GetResCount(uint32_t pnx_entry, struct XiSkeletonActor *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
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
    case 0x100ce79du: eax = (*out_eax); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_100ce79d;
    case 0x100ce7b2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100ce7b2;
    case 0x100ce7b7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce7b7;
    case 0x100ce7bcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce7bc;
    case 0x100ce7d9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce7d9;
    case 0x100ce7e6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce7e6;
    case 0x100ce7eeu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce7ee;
    case 0x100ce7f2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce7f2;
    case 0x100ce7f4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce7f4;
    case 0x100ce7f7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce7f7;
    case 0x100ce7fbu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce7fb;
    case 0x100ce7ffu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce7ff;
    case 0x100ce801u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce801;
    case 0x100ce81au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce81a;
    case 0x100ce836u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce836;
    case 0x100ce841u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce841;
    case 0x100ce845u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce845;
    case 0x100ce855u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce855;
    case 0x100ce872u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce872;
    case 0x100ce87fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce87f;
    case 0x100ce887u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce887;
    case 0x100ce88bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce88b;
    case 0x100ce88du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce88d;
    case 0x100ce890u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce890;
    case 0x100ce894u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce894;
    case 0x100ce898u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce898;
    case 0x100ce89au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce89a;
    case 0x100ce8b7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100ce8b7;
    case 0x100ce8d3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100ce8d3;
    case 0x100ce8deu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100ce8de;
    case 0x100ce8e2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_100ce8e2;
    case 0x100ce8f2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce8f2;
    case 0x100ce8f6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce8f6;
    case 0x100ce904u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce904;
    case 0x100ce90fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce90f;
    case 0x100ce91cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce91c;
    case 0x100ce924u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce924;
    case 0x100ce928u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce928;
    case 0x100ce92au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce92a;
    case 0x100ce92du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce92d;
    case 0x100ce931u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce931;
    case 0x100ce935u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce935;
    case 0x100ce937u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce937;
    case 0x100ce950u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce950;
    case 0x100ce96cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce96c;
    case 0x100ce977u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce977;
    case 0x100ce97bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ce97b;
    case 0x100ce98bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce98b;
    case 0x100ce996u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100ce996;
    default: break;
    }
E_100ce780:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    if (arg2 != 0x74696e69u)
    {
        edi = arg2;
        loc_2c = in_ebx;
        loc_30 = in_ebp;
        loc_34 = in_esi;
        loc_38 = in_edi;
        loc_24 = 0u;
    }
    else
    {
E_100ce79d:
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_eax = (self->sema);
        t1 = (self->sema);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
        {
            edi = arg2;
            loc_2c = in_ebx;
            loc_30 = in_ebp;
            loc_34 = in_esi;
            loc_38 = in_edi;
            loc_24 = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
E_100ce7b2:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
            {
                edi = arg2;
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
            else
            {
E_100ce7b7:
                edi = 0x30696e69u;
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
        }
    }
E_100ce7bc:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = (self->sema);
    t3 = (self->sema);
    pnx_esp = pnx_sp0_src - 0x38u;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (1024))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        edx = t5;
        loc_28 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
E_100ce7d9:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t6 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        if ((uint8_t)t6 != 0u)
        {
            edx = t7;
E_100ce7e6:
            if (xi_ld32(pnx_sp0 + (-40)) == 0u)
            {
E_100ce7f2:
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-40));
E_100ce7ee:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_100ce7f4:
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_100ce7f7: ;
E_100ce7f7:
            if (esi == 0u)
            {
E_100ce7ff:
                eax = 0u;
            }
            else
            {
E_100ce7fb:
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            }
E_100ce801:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), arg1, edi, arg3, ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t8 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-8)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-8));
                edx = t8;
                goto L_100ce836;
            }
            edx = t8;
L_100ce81a: ;
E_100ce81a:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t9 = xi_ld32(pnx_sp0 + (-36)) + 1u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-8)) != 0u)
            {
                edx = t10;
                goto L_100ce81a;
            }
            eax = xi_ld32(pnx_sp0 + (-8));
            edx = t10;
L_100ce836: ;
E_100ce836:
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            t11 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t12 = (*out_edx);
            if (t11 == 0u) goto L_100ce855;
            eax = t11;
            edx = t12;
E_100ce841:
            if (eax == xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_100ce855;
E_100ce845:
            t13 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
            t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
            XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t13);
;
            esi = t14;
            goto L_100ce7f7;
        }
    }
L_100ce855: ;
E_100ce855:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = (self->sema);
    t15 = (self->sema);
    pnx_esp = pnx_sp0_src - 0x38u;
    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    t17 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t16) + (0)) == 0u)
    {
        edx = t17;
        goto L_100ce8f2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
    edx = t17;
    loc_28 = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
E_100ce872:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;
    t18 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        edx = t19;
        goto L_100ce8f2;
    }
    edx = t19;
E_100ce87f:
    if (xi_ld32(pnx_sp0 + (-40)) == 0u)
    {
E_100ce88b:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-40));
E_100ce887:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100ce88d:
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_100ce890: ;
E_100ce890:
    if (esi == 0u)
    {
E_100ce898:
        eax = 0u;
    }
    else
    {
E_100ce894:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_100ce89a:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), arg1, arg2, arg3, ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t20;
        goto L_100ce8d3;
    }
    edx = t20;
L_100ce8b7: ;
E_100ce8b7:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t21 = xi_ld32(pnx_sp0 + (-36)) + 1u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t21));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;
    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t22 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        edx = t22;
        goto L_100ce8b7;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = t22;
L_100ce8d3: ;
E_100ce8d3:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;
    t23 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t24 = (*out_edx);
    if (t23 == 0u)
    {
        edx = t24;
        goto L_100ce8f6;
    }
    eax = t23;
    edx = t24;
E_100ce8de:
    if (eax == xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_100ce8f6;
E_100ce8e2:
    t25 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
    t26 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t25);
;
    esi = t26;
    goto L_100ce890;
L_100ce8f2: ;
E_100ce8f2:
L_100ce8f6: ;
E_100ce8f6:
    if ((self->mod_resf) == 0u) goto L_100ce996;
    ebx = (self->mod_resf);
L_100ce904: ;
E_100ce904:
    t27 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t27));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) != 0u)
    {
        eax = t27;
        loc_28 = t27;
E_100ce90f:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t28 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_edx);
        if ((uint8_t)t28 == 0u)
        {
            edx = t29;
        }
        else
        {
E_100ce91c:
            if (xi_ld32(pnx_sp0 + (-40)) == 0u)
            {
E_100ce928:
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-40));
E_100ce924:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_100ce92a:
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
L_100ce92d: ;
E_100ce92d:
            if (esi == 0u)
            {
E_100ce935:
                eax = 0u;
            }
            else
            {
E_100ce931:
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            }
E_100ce937:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
            *out_edx = arg2;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), arg1, arg2, arg3, ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t30 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-8)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-8));
                edx = t30;
                goto L_100ce96c;
            }
            edx = t30;
L_100ce950: ;
E_100ce950:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t31 = xi_ld32(pnx_sp0 + (-36)) + 1u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t31));
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t32 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-8)) != 0u)
            {
                edx = t32;
                goto L_100ce950;
            }
            eax = xi_ld32(pnx_sp0 + (-8));
            edx = t32;
L_100ce96c: ;
E_100ce96c:
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            t33 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t34 = (*out_edx);
            if (t33 == 0u)
            {
                edx = t34;
                goto L_100ce98b;
            }
            eax = t33;
            edx = t34;
E_100ce977:
            if (eax == xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_100ce98b;
E_100ce97b:
            t35 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
            t36 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
            XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t35);
;
            esi = t36;
            goto L_100ce92d;
        }
    }
L_100ce98b: ;
E_100ce98b:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        goto L_100ce904;
    }
L_100ce996: ;
E_100ce996:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    return xi_ld32(pnx_sp0 + (-36));
    return eax;
}
