/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_raid2_fn_10202fe0_10202fe0.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uint32_t menu_raid2_fn_10202fe0(uint32_t pnx_entry, struct menu_raid2 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x10202ffcu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(struct menu_raid2 *, xi_ld32(pnx_sp0 + (-16))); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10202ffc;
    case 0x10203004u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(struct menu_raid2 *, xi_ld32(pnx_sp0 + (-16))); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10203004;
    case 0x10203009u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(struct menu_raid2 *, xi_ld32(pnx_sp0 + (-16))); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10203009;
    case 0x1020300du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(struct menu_raid2 *, xi_ld32(pnx_sp0 + (-16))); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1020300d;
    case 0x10203013u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(struct menu_raid2 *, xi_ld32(pnx_sp0 + (-16))); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10203013;
    case 0x10203019u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(struct menu_raid2 *, xi_ld32(pnx_sp0 + (-16))); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10203019;
    case 0x10203024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10203024;
    case 0x1020302eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020302e;
    case 0x10203042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10203042;
    case 0x1020304bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020304b;
    case 0x10203062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10203062;
    case 0x1020306au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020306a;
    case 0x1020306fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020306f;
    case 0x10203098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10203098;
    case 0x1020309cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1020309c;
    case 0x102030adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102030ad;
    case 0x102030b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102030b1;
    case 0x102030bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102030ba;
    case 0x102030beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102030be;
    case 0x102030cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102030cf;
    case 0x102030e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102030e0;
    case 0x102030feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102030fe;
    case 0x10203110u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10203110;
    default: break;
    }
E_10202fe0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x106643e8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643e8u));
        ecx = (XI_GLOBAL(uint32_t, 0x106643fcu));
        goto L_10203004;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106643e8u));
    ecx = (XI_GLOBAL(uint32_t, 0x106643fcu));
E_10202ffc:
    xi_st8(pnx_sp0 + (-17), (uint8_t)(0u));
    if (ecx == 0u) goto L_10203009;
L_10203004: ;
E_10203004:
    xi_st8(pnx_sp0 + (-17), (uint8_t)(1u));
L_10203009: ;
E_10203009:
    if (eax == 0u) goto L_10203013;
E_1020300d:
    if (ecx != 0u)
    {
        ebp = eax;
        goto L_10203019;
    }
L_10203013: ;
E_10203013:
    ebp = (XI_GLOBAL(uint32_t, 0x106643e4u));
L_10203019: ;
E_10203019:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
E_10203024:
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    }
E_1020302e:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x106643e0u)) >= 0)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106643e0u));
E_1020306f:
        t7 = xi_ld32(XI_PTR(unsigned char *, 0x10663af0u + ecx * 0x7cu));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
        t8 = xi_ld16(XI_PTR(unsigned char *, 0x10663af4u + ecx * 0x7cu));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
        edi = 0x10663adeu + ecx * 0x7cu;
        ecx = t7;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106643e0u));
E_10203042:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t4 = (menu_raid2_fn_101cc550(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if (t4 == 0u)
        {
E_10203098:
            ecx = xi_ld32(pnx_sp0 + (-4));
            edi = 0u;
        }
        else
        {
            eax = t4;
E_1020304b:
            t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t5));
            t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
            {
                ecx = t5;
E_1020306a:
                edi = eax + 0x7cu;
            }
            else
            {
                ecx = t5;
E_10203062:
                edi = eax + 0x214u;
            }
        }
    }
E_1020309c:
    if ((XI_GLOBAL(uint32_t, 0x106643e8u)) == 0u)
    {
        eax = ecx == esi;
        edx = (XI_GLOBAL(uint32_t, 0x106643e8u));
        goto L_102030b1;
    }
    eax = ecx == esi;
    edx = (XI_GLOBAL(uint32_t, 0x106643e8u));
E_102030ad:
    if (eax != 0u) goto L_102030cf;
L_102030b1: ;
E_102030b1:
    if ((XI_GLOBAL(uint8_t, 0x103852b0u)) != 1u) goto L_102030e0;
E_102030ba:
    if (eax != 0u) goto L_102030cf;
E_102030be:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
    *out_ebx = 0u;
    *out_ecx = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    t9 = xi_ld32(pnx_sp0 + (-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t10 = YkPartyListBase_IsParty(ecx, 1u, 0u, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        edx = t12;
        goto L_102030e0;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
L_102030cf: ;
E_102030cf:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t13 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return t13 & 0xffffff00u;
L_102030e0: ;
E_102030e0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x106643f8u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x106643f8u));
    t14 = (XI_GLOBAL(uint32_t, 0x106643f8u));
    t15 = (XI_GLOBAL(uint32_t, 0x106643fcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(uintptr_t)(edi));
    if (t15 == 0u)
    {
        eax = t16;
        goto L_10203110;
    }
    eax = t16;
E_102030fe:
    t17 = xi_ld32(pnx_sp0 + (-32));
    t18 = xi_ld32(pnx_sp0 + (-36));
    XI_GLOBAL(uint32_t, 0x106643fcu) = (uint32_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return eax & 0xffffff00u;
L_10203110: ;
E_10203110:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-17));
    return eax;
}
