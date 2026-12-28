/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cec90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_ActorGetResourceCount_100cec90.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CXiSkeletonActor_ActorGetResourceCount(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebp;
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
    case 0x100cecb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100cecb8;
    case 0x100cecc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100cecc3;
    case 0x100cecd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cecd2;
    case 0x100cecdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cecdc;
    case 0x100cece7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cece7;
    case 0x100cecedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceced;
    case 0x100cecf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cecf0;
    case 0x100cecf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cecf8;
    case 0x100cecfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cecfc;
    case 0x100cecfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cecfe;
    case 0x100ced15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ced15;
    case 0x100ced29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ced29;
    case 0x100ced38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ced38;
    case 0x100ced40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ced40;
    case 0x100ced44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ced44;
    case 0x100ced46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ced46;
    case 0x100ced4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ced4a;
    case 0x100ced5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ced5c;
    case 0x100ced6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ced6b;
    case 0x100ced7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ced7c;
    case 0x100ced80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ced80;
    case 0x100ced99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ced99;
    case 0x100ceda6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ceda6;
    case 0x100cedaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cedae;
    case 0x100cedb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cedb4;
    case 0x100cedcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cedcd;
    case 0x100cede1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cede1;
    default: break;
    }
E_100cec90:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edi = 0u;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
        ebp = t1;
E_100cecb8:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
        {
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edi = 0u;
            loc_28 = in_ebx;
            loc_2c = in_ebp;
            loc_30 = in_esi;
            loc_34 = in_edi;
            goto L_100ced80;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        edi = 0u;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    loc_20 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_100cecc3: ;
E_100cecc3:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        t3 = (KzObject_GetOsmResFile(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            edx = t4;
            esi = t3;
E_100cecd2:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                goto L_100ced6b;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_100cecdc: ;
E_100cecdc:
            t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
            {
                eax = t5;
E_100cece7:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100ceced:
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
L_100cecf0: ;
E_100cecf0:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                    if (eax == 0u)
                    {
                        loc_24 = eax;
E_100cecfc:
                        eax = 0u;
                    }
                    else
                    {
                        loc_24 = eax;
E_100cecf8:
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    }
E_100cecfe:
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffffffffu));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), arg1, 0u, 0xffffffffu, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t6 = (*out_edx);
                    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
                    {
                        edx = t6;
                        goto L_100ced29;
                    }
                    eax = xi_ld32(pnx_sp0 + (-8));
                    edx = t6;
L_100ced15: ;
E_100ced15:
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t7 = (*out_edx);
                    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
                    {
                        eax = xi_ld32(pnx_sp0 + (-8));
                        edx = t7;
                        edi = edi + 1u;
                        goto L_100ced15;
                    }
                    edx = t7;
                    edi = edi + 1u;
L_100ced29: ;
E_100ced29:
                    *out_eax = xi_ld32(pnx_sp0 + (-36));
                    *out_edx = edx;
                    t8 = xi_ld32(pnx_sp0 + (-36));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                    t9 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, t8) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t10 = (*out_edx);
                    if (t9 == 0u)
                    {
                        edx = t10;
                        goto L_100ced5c;
                    }
                    eax = t9;
                    edx = t10;
E_100ced38:
                    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
                    {
E_100ced44:
                        ecx = 0u;
                    }
                    else
                    {
                        ecx = xi_ld32(pnx_sp0 + (-36));
E_100ced40:
                        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    }
E_100ced46:
                    if (eax == ecx) goto L_100ced5c;
E_100ced4a:
                    t11 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
                    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
                    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t11);
;
                    eax = t12;
                    goto L_100cecf0;
                }
            }
L_100ced5c: ;
E_100ced5c:
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
                esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 4u;
                goto L_100cecdc;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
        }
L_100ced6b: ;
E_100ced6b:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (4));
            ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + 4u;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            goto L_100cecc3;
        }
E_100ced7c:
        esi = xi_ld32(pnx_sp0 + (-32));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
L_100ced80: ;
E_100ced80:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (480))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t14) + (0)) == 0u)
    {
        edx = t15;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
        edx = t15;
        loc_24 = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
E_100ced99:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        t16 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_edx);
        if ((uint8_t)t16 == 0u)
        {
            edx = t17;
        }
        else
        {
            edx = t17;
E_100ceda6:
            if (xi_ld32(pnx_sp0 + (-36)) != 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-36));
E_100cedae:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100cedb4:
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffffffffu));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, ecx), arg1, 0u, 0xffffffffu, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t18 = (*out_edx);
                    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
                    {
                        edx = t18;
                        goto L_100cede1;
                    }
                    eax = xi_ld32(pnx_sp0 + (-8));
                    edx = t18;
L_100cedcd: ;
E_100cedcd:
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t19 = (*out_edx);
                    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
                    {
                        eax = xi_ld32(pnx_sp0 + (-8));
                        edx = t19;
                        edi = edi + 1u;
                        goto L_100cedcd;
                    }
                    edx = t19;
                    edi = edi + 1u;
                }
            }
        }
    }
L_100cede1: ;
E_100cede1:
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = edx;
    return edi;
    return eax;
}
