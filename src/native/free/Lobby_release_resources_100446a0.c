/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100446a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Lobby_release_resources_100446a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Release_10074ab0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "YmResource_AddRef_10071e90.h"

void Lobby_release_resources(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100446b3u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebp = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-64)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_100446b3;
    case 0x100446e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100446e1;
    case 0x100446e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100446e6;
    case 0x100446fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100446fb;
    case 0x1004470cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_1004470c;
    case 0x10044717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_10044717;
    case 0x10044721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_10044721;
    case 0x10044745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_10044745;
    case 0x10044756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_10044756;
    case 0x10044784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_10044784;
    case 0x1004479cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_1004479c;
    case 0x100447a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447a1;
    case 0x100447acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447ac;
    case 0x100447b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447b0;
    case 0x100447b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447b5;
    case 0x100447bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447bf;
    case 0x100447c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447c3;
    case 0x100447c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447c5;
    case 0x100447c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447c9;
    case 0x100447ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447ce;
    case 0x100447d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100447d9;
    case 0x100447ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100447ec;
    default: break;
    }
E_100446a0:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        loc_3c = in_ebx;
        loc_40 = in_ebp;
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
    else
    {
E_100446b3:
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
        t1 = (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        *out_edx = t2;
        t3 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))), XI_CAST(uint32_t *, arg1), 5u, 0u, 0xffffffffu, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        *out_edx = t4;
        t5 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-56)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            edx = t6;
            edi = t5;
E_100446e1:
L_100446e6: ;
E_100446e6:
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(5u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-88), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
            *out_eax = (XI_GLOBAL(uint32_t, 0x1047d128u));
            *out_edx = edx;
            t7 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
            t8 = (ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), t7, 5u, 0u, 0xffffffffu, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
L_100446fb: ;
E_100446fb:
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
            t10 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            if (t10 == 0u)
            {
                ecx = t11;
                edx = t12;
                goto L_10044756;
            }
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = t10;
E_1004470c:
            if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (26)) >> 2u & 1u)) goto L_100446fb;
E_10044717:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) != xi_ld32(XI_PTR(unsigned char *, edi) + (20)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
                goto L_100446fb;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
E_10044721:
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
            (YmResource_AddRef(esi, eax, esi, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            *out_ebp = arg1;
            *out_edx = t14;
            t15 = YmGenerater_Stop(0u, XI_CAST(unsigned char *, esi), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_ebp, edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t16 = (*out_edx);
            *out_edx = t16;
            t17 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, esi), edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t18 = (*out_edx);
            if ((xi_ld16(XI_PTR(unsigned char *, esi) + (24)) & 0x7fffu) != 0u)
            {
                eax = t17;
                edx = t18;
                goto L_100446fb;
            }
            eax = t17;
            edx = t18;
            pf = PARITY((uint8_t)xi_ld16(XI_PTR(unsigned char *, esi) + (24)));
            zf = (xi_ld16(XI_PTR(unsigned char *, esi) + (24)) & 0x7fffu) == 0u;
            sf = (int16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (24)) & 0x7fffu) < 0;
E_10044745:
            t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t19));
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
            (YmResourceFile_fn_10073b20(0u, t19, edi, esi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t20 = (*out_edx);
            edx = t20;
            goto L_100446e6;
        }
L_10044784: ;
E_10044784:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
        (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))), XI_CAST(uint32_t *, arg1), 7u, 0u, 0xffffffffu, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        if (xi_ld32(pnx_sp0 + (-36)) == 0u)
        {
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
        }
        else
        {
            edx = xi_ld32(pnx_sp0 + (-36));
E_1004479c:
L_100447a1: ;
E_100447a1:
            eax = (XI_GLOBAL(uint32_t, 0x1047d140u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3408));
L_100447ac: ;
E_100447ac:
            if (ecx == 0u) goto L_100447d9;
E_100447b0:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) != 0x4d730000u) goto L_100447c9;
E_100447b5:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (128)) == 0u)
            {
E_100447c3:
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
E_100447bf:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_100447c5:
            if (eax == edx) goto L_100447ce;
L_100447c9: ;
E_100447c9:
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
            goto L_100447ac;
        }
    }
L_100447ec: ;
E_100447ec:
    *out_ebx = loc_3c;
    *out_esi = loc_44;
    *out_edi = loc_48;
    *out_ebp = loc_40;
    return;
L_10044756: ;
E_10044756:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    *out_ebp = arg1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x48u;
    t21 = YmGenerater_Stop(0u, XI_CAST(unsigned char *, edi), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_ebp, edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t23 = (Generator_ClearSubobjectOrSetFlag(XI_CAST(unsigned char *, edi), 1u, t21, t22, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    *out_edx = t24;
    t25 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-56)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t26 = (*out_edx);
    if (t25 != 0u)
    {
        edx = t26;
        edi = t25;
        goto L_100446e6;
    }
    eax = t25;
    edx = t26;
    goto L_10044784;
L_100447ce: ;
E_100447ce:
    pnx_esp = pnx_sp0_src - 0x48u;
    CMoTask_Release(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax));
    edx = xi_ld32(pnx_sp0 + (-36));
    goto L_100447a1;
L_100447d9: ;
E_100447d9:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x48u;
    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-56)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(pnx_sp0 + (-36)) != 0u)
    {
        edx = xi_ld32(pnx_sp0 + (-36));
        goto L_100447a1;
    }
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    goto L_100447ec;
}
