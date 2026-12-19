/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_ReceiveConnection_10262a70.h"

uint32_t CBasePin_ReceiveConnection(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_c;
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
    case 0x10262a91u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10262a91;
    case 0x10262a9bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10262a9b;
    case 0x10262aa3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10262aa3;
    case 0x10262aadu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10262aad;
    case 0x10262ad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262ad2;
    case 0x10262ae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262ae3;
    case 0x10262aedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262aed;
    case 0x10262af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262af4;
    case 0x10262b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262b05;
    case 0x10262b19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262b19;
    case 0x10262b28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262b28;
    case 0x10262b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10262b38;
    case 0x10262b43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262b43;
    case 0x10262b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262b4b;
    case 0x10262b53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262b53;
    case 0x10262b5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10262b5a;
    case 0x10262b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10262b75;
    case 0x10262b83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262b83;
    case 0x10262b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10262b92;
    case 0x10262ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262ba9;
    case 0x10262baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10262bae;
    case 0x10262bb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10262bb6;
    default: break;
    }
E_10262a70:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327b58u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        ebx = arg_0x8;
        loc_c = t1;
E_10262a9b:
        if (arg3 != 0u)
        {
E_10262aad:
            t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
            t3 = arg_0x4;
            arg_0x8 = (uint32_t)(t2);
            arg_0x4 = (uint32_t)(t2);
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));   /* kernel32.dll!EnterCriticalSection */
            t4 = (*out_ecx);
            t5 = (*out_edx);
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            if (xi_ld32(XI_PTR(unsigned char *, t3) + (12)) == 0u)
            {
                edx = t5;
                esi = t2;
                edi = t3;
E_10262ae3:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (28))) + (20)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
                    goto L_10262b05;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (28))) + (20));
E_10262aed:
                if (xi_ld8(XI_PTR(unsigned char *, edi) + (25)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (25));
                    goto L_10262b05;
                }
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (25));
E_10262af4:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!LeaveCriticalSection */
                t7 = (*out_edx);
                eax = 0x80040224u;
                edx = t7;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t3) + (12));
                ecx = t4;
                edx = t5;
                esi = t2;
E_10262ad2:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!LeaveCriticalSection */
                t6 = (*out_edx);
                eax = 0x80040204u;
                edx = t6;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
        }
        else
        {
E_10262aa3:
            eax = 0x80004003u;
            edx = in_edx;
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
    }
    else
    {
        loc_c = t1;
E_10262a91:
        eax = 0x80004003u;
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
L_10262bb6: ;
E_10262bb6:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return eax;
L_10262b05: ;
E_10262b05:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi - 0xcu), (uint32_t)(uintptr_t)(ebx));
    t10 = (*out_edx);
    if ((int32_t)t9 >= 0)
    {
        ecx = edi - 0xcu;
        esi = edi - 0xcu;
        goto L_10262b28;
    }
    ecx = edi - 0xcu;
    edx = t10;
    ebp = t9;
    esi = edi - 0xcu;
E_10262b19:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t13 = (*out_edx);
    t14 = arg_0x8;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
    eax = t12;
    ecx = t14;
    edx = t13;
    loc_20 = t14;
L_10262bae: ;
E_10262bae:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_20));   /* kernel32.dll!LeaveCriticalSection */
    t36 = (*out_edx);
    eax = ebp;
    edx = t36;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_10262bb6;
L_10262b28: ;
E_10262b28:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg3));
    t17 = (*out_edx);
    if (t16 == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_10262b5a;
    }
    eax = t16;
    ebp = t16;
E_10262b38:
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((int32_t)ebp >= 0)
    {
        ecx = t19;
        edx = t20;
        goto L_10262b53;
    }
    ecx = t19;
    edx = t20;
E_10262b43:
    if (ebp == 0x80004005u) goto L_10262b53;
E_10262b4b:
    if (ebp != 0x80070057u) goto L_10262ba9;
L_10262b53: ;
E_10262b53:
    ebp = 0x8004022au;
L_10262ba9: ;
E_10262ba9:
    t35 = arg_0x8;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t35));
    eax = t35;
    loc_20 = t35;
    goto L_10262bae;
L_10262b5a: ;
E_10262b5a:
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), (uint32_t)(uintptr_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg3));
    t23 = (*out_edx);
    if ((int32_t)t22 < 0)
    {
        edx = t23;
        ebp = t22;
        goto L_10262b92;
    }
    eax = t22;
E_10262b75:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t25 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if ((int32_t)t25 < 0)
    {
        edx = t27;
        ebp = t25;
        goto L_10262b92;
    }
    ecx = t26;
    edx = t27;
E_10262b83:
    t28 = arg_0x8;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t28));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t28));   /* kernel32.dll!LeaveCriticalSection */
    t29 = (*out_edx);
    eax = 0u;
    edx = t29;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_10262bb6;
L_10262b92: ;
E_10262b92:
    t30 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t30));
    *out_eax = t30;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t31 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t30) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (0))), (uint32_t)(uintptr_t)(t30));
    t32 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(0u));
    *out_edx = t32;
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    ecx = t33;
    edx = t34;
    goto L_10262ba9;
    return eax;
}
