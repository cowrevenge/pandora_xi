/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10224a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DrawAbilityList_10224a80.h"
#include "DrawAbilityList_do_config_flag_get_10220d40.h"
#include "menu_abisortw_fn_10224120_10224120.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

void DrawAbilityList(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
    ;
    switch (pnx_entry)
    {
    case 0x10224a92u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224a92;
    case 0x10224aacu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224aac;
    case 0x10224ac6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224ac6;
    case 0x10224aceu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224ace;
    case 0x10224ad2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224ad2;
    case 0x10224ae0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224ae0;
    case 0x10224ae2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224ae2;
    case 0x10224aecu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224aec;
    case 0x10224af7u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224af7;
    case 0x10224afdu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224afd;
    case 0x10224b02u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224b02;
    case 0x10224b0eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224b0e;
    case 0x10224b4au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224b4a;
    case 0x10224b5cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10224b5c;
    default: break;
    }
E_10224a80:
    if ((XI_GLOBAL(uint32_t, 0x1066714cu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x1066714cu));
E_10224a92:
        *out_eax = arg5;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t1 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, arg1), arg5, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        if ((int32_t)t1 < 0)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            esi = t1;
E_10224aac:
            *out_eax = eax;
            *out_ecx = esi * 0x30u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t3 = (menu_sortyn_fn_102225f0(2u, &pnx_callee_eax), 0u);
            t4 = in_ecx;
            t5 = machine_edx;
            if (arg6 == t3)
            {
                edx = t5;
                ebx = arg6;
                edi = edi + esi * 0x30u;
            }
            else
            {
                ecx = t4;
                edx = t5;
                edi = edi + esi * 0x30u;
E_10224ac6:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) != 4u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
                    goto L_10224ad2;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
E_10224ace:
                loc_14 = 0u;
L_10224ae2: ;
E_10224ae2:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t9 = (menu_sortyn_fn_102225f0(loc_14, &pnx_callee_eax), 0u);
                t10 = machine_edx;
                edx = t10;
                ebx = t9;
            }
L_10224aec: ;
E_10224aec:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) == arg5)
            {
                eax = arg5;
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
E_10224af7:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) != 2u)
                {
                    eax = arg5;
                }
                else
                {
E_10224afd:
                    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) != arg5)
                    {
                        eax = arg5;
                    }
                    else
                    {
E_10224b02:
                        *out_eax = arg5;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t11 = (menu_sortyn_fn_102225f0(3u, &pnx_callee_eax), 0u);
                        t12 = in_ecx;
                        t13 = machine_edx;
                        eax = t11;
                        ecx = t12;
                        edx = t13;
                        ebx = t11;
                    }
                }
            }
E_10224b0e:
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t14 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10223930u)(esi, 0u, ebx);
            t15 = machine_edx;
            *out_ebx = ebx;
            *out_ecx = t14;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
            t16 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10223b10u)(esi);
            t17 = in_ecx;
            *out_edx = arg3 + 0x12u;
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10129f00u)(arg3 + 0x12u, arg4, t16);
            t18 = machine_edx;
            t19 = xi_ld16(XI_PTR(unsigned char *, edi) + (4));
            t20 = xi_ld8(XI_PTR(unsigned char *, edi) + (3));
            *out_eax = t19;
            *out_edx = t18;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
            t21 = (DrawAbilityList_do_config_flag_get(t20, t19, eax, ecx, edx), 0u);
            t22 = machine_edx;
            if (t21 == 0u)
            {
                eax = t21;
                edx = t22;
            }
            else
            {
                eax = t21;
                edx = t22;
E_10224b4a:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-16)));
                t23 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(arg3, arg4, 0x80808080u, 0u, 0u);
                t24 = machine_edx;
                eax = t23;
                edx = t24;
            }
        }
    }
E_10224b5c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10224ad2: ;
E_10224ad2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10224b70u)(esi, eax);
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 == 0u)
    {
        edx = t8;
        ebx = arg6;
        goto L_10224aec;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_10224ae0:
    loc_14 = 1u;
    goto L_10224ae2;
}
