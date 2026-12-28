/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319a0f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mbsicmp_10319a0f_10319a0f.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_strcmpi_10314060_10314060.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_mbsicmp_10319a0f(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t sp2;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10319a21u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10319a21;
    case 0x10319a2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10319a2c;
    case 0x10319a33u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10319a33;
    case 0x10319a3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10319a3a;
    case 0x10319a52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319a52;
    case 0x10319a69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319a69;
    case 0x10319a6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319a6e;
    case 0x10319a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319a72;
    case 0x10319a91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319a91;
    case 0x10319a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319a99;
    case 0x10319aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319aa0;
    case 0x10319aa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319aa9;
    case 0x10319ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319ab8;
    case 0x10319ac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319ac0;
    case 0x10319ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319ad1;
    case 0x10319adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319adb;
    case 0x10319addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319add;
    case 0x10319af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319af4;
    case 0x10319af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319af9;
    case 0x10319afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319afd;
    case 0x10319b1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b1c;
    case 0x10319b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b24;
    case 0x10319b2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b2b;
    case 0x10319b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b30;
    case 0x10319b3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b3f;
    case 0x10319b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b47;
    case 0x10319b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b56;
    case 0x10319b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b5e;
    case 0x10319b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b63;
    case 0x10319b68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b68;
    case 0x10319b73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b73;
    case 0x10319b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b7a;
    case 0x10319b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b82;
    case 0x10319b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b89;
    case 0x10319b95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b95;
    case 0x10319b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b9c;
    case 0x10319b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319b9f;
    default: break;
    }
E_10319a0f:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = (XI_GLOBAL(uint32_t, 0x109f945cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (t1 != 0u)
    {
E_10319a33:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x19u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);

        *out_eax = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x19u, ebp, ebx, edi, in_edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
E_10319a3a:
        t6 = arg_0x8 - 1u;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
        t7 = arg_0x4 - 1u;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
        eax = t7;
        ecx = arg_0x4;
        ebx = 0x200u;
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        esi = arg_0x8;
        edi = in_edi;
L_10319a52: ;
E_10319a52:
        t8 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-8));
        t9 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(XI_PTR(unsigned char *, ebp) + (-8), (uint32_t)(t8 + 1u));
        t10 = xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + t9));
        xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(ecx + 1u));
        if ((t10 & 4u) == 0u)
        {
            eax = (eax & 0xffff0000u) | t9;
            ecx = ecx + 1u;
            edx = t9;
            goto L_10319ac0;
        }
        eax = (eax & 0xffff0000u) | t9;
        ecx = ecx + 1u;
        edx = t9;
E_10319a69:
        t11 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        if ((uint8_t)t11 != 0u) goto L_10319a72;
E_10319a6e:
        edi = 0u;
L_10319add: ;
E_10319add:
        t22 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-12));
        t23 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, ebp) + (-12), (uint32_t)(t22 + 1u));
        t24 = xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + t23));
        xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(esi + 1u));
        if ((t24 & 4u) == 0u)
        {
            eax = (eax & 0xffff0000u) | t23;
            ecx = t23;
            goto L_10319b47;
        }
        eax = (eax & 0xffff0000u) | t23;
        ecx = t23;
        esi = esi + 1u;
E_10319af4:
        t25 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        if ((uint8_t)t25 != 0u) goto L_10319afd;
E_10319af9:
        esi = 0u;
L_10319b5e: ;
E_10319b5e:
        if ((uint16_t)edi != (uint16_t)esi) goto L_10319b82;
E_10319b63:
        if ((uint16_t)edi == 0u) goto L_10319b95;
E_10319b68:
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
        goto L_10319a52;
    }
    else
    {
E_10319a21:
        t2 = arg_0x8;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
        t3 = arg_0x4;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);

    t4 = (uint32_t)(uintptr_t)(free_strcmpi_10314060((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, t2, (*out_eax), ebp, ebx, (uint32_t)(uintptr_t)(self), in_edx, esi, in_edx, (uint32_t *)(uintptr_t)(out_edx)));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
E_10319a2c:
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    }
L_10319b9f: ;
E_10319b9f:
    sp2 = ebp;
    if (sp2 + 4u != (uint32_t)(pnx_sp0_src + (uint32_t)(0))) XI_TRAP(0x10319ba3u, "returns from another frame");
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    *out_edx = edx;
    return eax;
L_10319a72: ;
E_10319a72:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9440u))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp - 4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    t12 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9664u))));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_eax = ebp - 4u;
    pnx_esp = pnx_sp0_src - 0x1cu;

    t13 = pnx_gcall_at(pnx_esp, 0x1031edeau, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9664u))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t12), 2u, (uint32_t)(uintptr_t)(ebp - 4u), 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9440u))), 1u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = machine_ebp;
    t17 = machine_ebx;
    t18 = machine_edi;
    t19 = machine_esi;
    eax = t13;
    ecx = t14;
    edx = t15;
    ebx = t17;
    ebp = t16;
    esi = t19;
    edi = t18;
E_10319a91:
    if (eax != 1u) goto L_10319aa0;
E_10319a99:
    edi = (edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-4));
L_10319ab8: ;
E_10319ab8:
    t20 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(t20 + 1u));
    t21 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-8));
    xi_st32(XI_PTR(unsigned char *, ebp) + (-8), (uint32_t)(t21 + 1u));
    goto L_10319add;
L_10319aa0: ;
E_10319aa0:
    if (eax != 2u) goto L_10319b73;
E_10319aa9:
    edi = ((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-3))) + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-4))) * 0x100u;
    eax = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-3));
    goto L_10319ab8;
L_10319ac0: ;
E_10319ac0:
    if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint16_t)eax)) & 0x10u) != 0x10u)
    {
        eax = (uint16_t)eax;
E_10319adb:
        edi = eax;
    }
    else
    {
        eax = (uint16_t)eax;
E_10319ad1:
        edi = (edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, 0x109f9460u + eax));
    }
    goto L_10319add;
L_10319afd: ;
E_10319afd:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9440u))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp - 4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    t26 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9664u))));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_eax = ebp - 4u;
    pnx_esp = pnx_sp0_src - 0x1cu;

    t27 = pnx_gcall_at(pnx_esp, 0x1031edeau, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9664u))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t26), 2u, (uint32_t)(uintptr_t)(ebp - 4u), 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9440u))), 1u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = machine_ebp;
    t31 = machine_ebx;
    t32 = machine_edi;
    t33 = machine_esi;
    eax = t27;
    ecx = t28;
    edx = t29;
    ebx = t31;
    ebp = t30;
    esi = t33;
    edi = t32;
E_10319b1c:
    if (eax != 1u) goto L_10319b2b;
E_10319b24:
    esi = (esi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-4));
L_10319b3f: ;
E_10319b3f:
    t34 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(t34 + 1u));
    t35 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-12));
    xi_st32(XI_PTR(unsigned char *, ebp) + (-12), (uint32_t)(t35 + 1u));
    goto L_10319b5e;
L_10319b2b: ;
E_10319b2b:
    if (eax != 2u) goto L_10319b73;
E_10319b30:
    esi = ((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-3))) + ((esi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-4))) * 0x100u;
    eax = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-3));
    goto L_10319b3f;
L_10319b47: ;
E_10319b47:
    if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint16_t)eax)) & 0x10u) != 0x10u)
    {
        esi = (uint16_t)eax;
        eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint16_t)eax)) & 0x10u);
    }
    else
    {
        esi = (uint16_t)eax;
        eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint16_t)eax)) & 0x10u);
E_10319b56:
        esi = (esi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, 0x109f9460u + esi));
    }
    goto L_10319b5e;
L_10319b73: ;
E_10319b73:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x19u));
    pnx_esp = pnx_sp0_src - 0x1cu;

    *out_eax = free_unlock_1031d077(0x19u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    edx = t36;
E_10319b7a:
    eax = 0x7fffffffu;
    goto L_10319b9f;
L_10319b82: ;
E_10319b82:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x19u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x1cu;

    t38 = free_unlock_1031d077(0x19u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_10319b89:
    eax = (-((uint16_t)esi < (uint16_t)edi) & 2u) - 1u;
    goto L_10319b9f;
L_10319b95: ;
E_10319b95:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x19u));
    pnx_esp = pnx_sp0_src - 0x1cu;

    *out_eax = free_unlock_1031d077(0x19u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    edx = t37;
E_10319b9c:
    eax = 0u;
    goto L_10319b9f;
    return eax;
}
