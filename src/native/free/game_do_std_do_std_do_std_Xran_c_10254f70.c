/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_do_std_do_std_Xran_c_10254f70.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

void game_do_std_do_std_do_std_Xran_c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    int64_t q2;
    int64_t q26;
    int64_t q29;
    int64_t q33;
    int64_t q4;
    int64_t q7;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10254f9du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254f9d;
    case 0x10254fa4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254fa4;
    case 0x10254fc0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254fc0;
    case 0x10254fc5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254fc5;
    case 0x10254fc9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254fc9;
    case 0x10254fcdu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254fcd;
    case 0x10254fe0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254fe0;
    case 0x10254febu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254feb;
    case 0x10254fedu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10254fed;
    case 0x10255009u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10255009;
    case 0x1025501du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025501d;
    case 0x10255071u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10255071;
    case 0x1025508cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1025508c;
    case 0x102550bbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102550bb;
    case 0x102550d5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102550d5;
    case 0x10255130u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10255130;
    default: break;
    }
E_10254f70:
    t1 = xi_ld32(self + (8));
    q2 = (int64_t)cow_muls(0x2aaaaaabu, xi_ld32(self + (12)) - xi_ld32(self + (8)));
    t3 = (uint32_t)((int32_t)cow_qhi(q2) >> 3u);
    if (t3 + (t3 >> 0x1fu) >= 1u)
    {
        ecx = t1;
        edi = t1;
        goto L_102550bb;
    }
    ecx = t1;
    edx = t3 + (t3 >> 0x1fu);
    edi = t1;
E_10254f9d:
    if (xi_ld32(self + (4)) == 0u)
    {
        ebx = xi_ld32(self + (4));
        goto L_10254fc0;
    }
    ebx = xi_ld32(self + (4));
E_10254fa4:
    q4 = (int64_t)cow_muls(0x2aaaaaabu, ecx - ebx);
    t5 = (uint32_t)((int32_t)cow_qhi(q4) >> 3u);
    t6 = t5 + (t5 >> 0x1fu);
    if (t5 + (t5 >> 0x1fu) > 1u)
    {
        edx = t6;
        ebp = t6;
        goto L_10254fc5;
    }
    edx = t6;
L_10254fc0: ;
E_10254fc0:
    ebp = 1u;
L_10254fc5: ;
E_10254fc5:
    if (ebx != 0u)
    {
E_10254fcd:
        q7 = (int64_t)cow_muls(0x2aaaaaabu, ecx - ebx);
        t8 = (uint32_t)((int32_t)cow_qhi(q7) >> 3u);
        ecx = t8 >> 0x1fu;
        edx = t8 + (t8 >> 0x1fu);
    }
    else
    {
E_10254fc9:
        edx = 0u;
    }
E_10254fe0:
    if ((int32_t)(ebp + edx) >= 0)
    {
        eax = ebp + edx;
        loc_8 = ebp + edx;
    }
    else
    {
        loc_8 = ebp + edx;
E_10254feb:
        eax = 0u;
    }
E_10254fed:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t9 = Allocator_Generic(eax * 0x30u, in_eax, eax * 0x30u, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = in_edx;
    if (xi_ld32(self + (4)) == edi)
    {
        edx = t11;
        ebx = t9;
        loc_4 = t9;
        goto L_1025501d;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = t9;
    ebp = xi_ld32(self + (4));
    loc_4 = t9;
L_10255009: ;
E_10255009:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10256ad0u)(ebx, ebp, in_edi);
    t13 = in_ecx;
    t14 = in_edx;
    if (ebp + 0x30u != edi)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        ebx = ebx + 0x30u;
        ebp = ebp + 0x30u;
        goto L_10255009;
    }
    edx = t14;
    ebx = ebx + 0x30u;
L_1025501d: ;
E_1025501d:
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t15 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102560b0u)(ebx, 1u, arg1);
    t16 = in_edx;
    t17 = xi_ld32(self + (8));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10255de0u)(edi, t17, ebx + 0x30u);
    t18 = xi_ld32(self + (8));
    t19 = xi_ld32(self + (4));
    *out_eax = t19;
    *out_edx = t18;
    t20 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10255470u)(t19, t18);
    t21 = in_edx;
    t22 = xi_ld32(self + (4));
    operator_delete(t22, in_eax);
    t23 = loc_4 + loc_8 * 0x30u;
    t24 = xi_ld32(self + (4));
    xi_st32(self + (12), (uint32_t)(t23));
    if (t24 != 0u)
    {
        eax = t24;
        edx = t23;
        edi = loc_4;
        goto L_1025508c;
    }
    eax = t24;
    edi = loc_4;
E_10255071:
    xi_st32(self + (4), (uint32_t)(edi));
    xi_st32(self + (8), (uint32_t)(edi + 0x30u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = 0u;
    return;
L_1025508c: ;
E_1025508c:
    t25 = xi_ld32(self + (8));
    xi_st32(self + (4), (uint32_t)(edi));
    q26 = (int64_t)cow_muls(0x2aaaaaabu, t25 - eax);
    t27 = (uint32_t)((int32_t)cow_qhi(q26) >> 3u);
    t28 = edi + t27 * 0x30u + (t27 >> 0x1fu) * 0x30u + 0x30u;
    xi_st32(self + (8), (uint32_t)(t28));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t27 + (t27 >> 0x1fu);
    return;
L_102550bb: ;
E_102550bb:
    q29 = (int64_t)cow_muls(0x2aaaaaabu, ecx - edi);
    t30 = (uint32_t)((int32_t)cow_qhi(q29) >> 3u);
    if (t30 + (t30 >> 0x1fu) >= 1u)
    {
        eax = t30 >> 0x1fu;
        edx = t30 + (t30 >> 0x1fu);
        goto L_10255130;
    }
    eax = t30 >> 0x1fu;
E_102550d5:
    *out_edx = edi + 0x30u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10255de0u)(edi, ecx, edi + 0x30u);
    t31 = in_edx;
    t32 = xi_ld32(self + (8));
    q33 = (int64_t)cow_muls(0x2aaaaaabu, t32 - edi);
    t34 = (uint32_t)((int32_t)cow_qhi(q33) >> 3u);
    t35 = 1u - (t34 + (t34 >> 0x1fu));
    *out_eax = t34 >> 0x1fu;
    t36 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102560b0u)(t32, t35, arg1);
    t37 = in_ecx;
    t38 = xi_ld32(self + (8));
    *out_edx = t38;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10256550u)(edi, t38, arg1);
    t39 = in_edx;
    t40 = xi_ld32(self + (8)) + 0x30u;
    xi_st32(self + (8), (uint32_t)(t40));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t39;
    return;
L_10255130: ;
E_10255130:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10255de0u)(ecx - 0x30u, ecx, ecx);
    t41 = in_ecx;
    t42 = in_edx;
    t43 = xi_ld32(self + (8));
    *out_edx = t42;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10256800u)(edi, t43 - 0x30u, t43, in_edi);
    t44 = in_edx;
    *out_edx = t44;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-36)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10256550u)(edi, edi + 0x30u, arg1);
    t45 = in_edx;
    t46 = xi_ld32(self + (8)) + 0x30u;
    xi_st32(self + (8), (uint32_t)(t46));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t45;
    return;
}
