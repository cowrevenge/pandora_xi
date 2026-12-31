/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b2030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOParseClusterText_102b2030.h"
#include "SqinSkin_ResizeItemArray_1029a350.h"
#include "sqinClusterDestroy_102af600.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "fn_103170c4_103170c4.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqinClusterNew_102af560.h"
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

void sqinIOParseClusterText(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x7cu;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    int64_t q14;
    int64_t q19;
    int64_t q28;
    int64_t q33;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b20d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_102b20d7;
    case 0x102b20dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102b20da;
    case 0x102b2148u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102b2148;
    case 0x102b214du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102b214d;
    case 0x102b2162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102b2162;
    case 0x102b217cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102b217c;
    case 0x102b218cu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102b218c;
    case 0x102b219du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102b219d;
    case 0x102b21c0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102b21c0;
    case 0x102b2216u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102b2216;
    case 0x102b221bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102b221b;
    case 0x102b2230u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102b2230;
    case 0x102b224au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102b224a;
    case 0x102b225au: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102b225a;
    case 0x102b226bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102b226b;
    case 0x102b228eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102b228e;
    case 0x102b22e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102b22e9;
    case 0x102b22eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102b22ee;
    case 0x102b22f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102b22f0;
    case 0x102b2301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_102b2301;
    case 0x102b230du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102b230d;
    case 0x102b231au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102b231a;
    case 0x102b232fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102b232f;
    case 0x102b2332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102b2332;
    default: break;
    }
E_102b2030:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x103bfb98u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x103bfb9cu))));
    t1 = (XI_GLOBAL(uint32_t, 0x103bfb94u));
    t2 = (XI_GLOBAL(uint32_t, 0x103bfb98u));
    t3 = (XI_GLOBAL(uint16_t, 0x103bfb88u));
    t4 = (XI_GLOBAL(uint32_t, 0x103bfbc0u));
    xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)t3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    t5 = (XI_GLOBAL(uint32_t, 0x103bfb84u));
    t6 = (XI_GLOBAL(uint32_t, 0x103bfbb8u));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-22), (uint8_t)((XI_GLOBAL(uint8_t, 0x103bfbc6u))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
    xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint16_t)((XI_GLOBAL(uint16_t, 0x103bfbc4u))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103bfbb0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x103bfbbcu))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    *out_eax = fn_103170c4(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bfbb0u, ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    t8 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    *out_ecx = arg1;
    pnx_esp = pnx_sp0_src - 0x4cu;
    *out_eax = SqinSkin_ResizeItemArray(arg1, t8, 0u, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), pnx_esp);
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    if ((int32_t)xi_ld32(pnx_sp0 + (-56)) <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_40 = in_esi;
    }
    else
    {
        ecx = t9;
E_102b20d7:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
        loc_40 = in_esi;
        loc_44 = in_ebx;
        loc_48 = in_ebp;
        loc_4c = in_edi;
        loc_2c = 0u;
L_102b20da: ;
E_102b20da:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1036ff70u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
        pnx_esp = pnx_sp0_src - 0x50u;
        t10 = fn_103170c4(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x1036ff70u, ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1036ff70u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2));
        pnx_esp = pnx_sp0_src - 0x60u;
        *out_eax = fn_103170c4(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x1036ff70u, ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x2efu));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf904u));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2 * 4u));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
        *out_eax = arg2;
        *out_edx = t11;
        pnx_esp = pnx_sp0_src - 0x58u;
        t12 = sqMemPoolAlloc(0u, 0x2efu, 1u, arg2 * 4u, 0x103bf904u, in_df, ebp, ebx, edi, in_esi, edi, in_esi, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t13 = (*out_edx);
        q14 = (int64_t)cow_muls(0x51eb851fu, arg2);
        t15 = (uint32_t)((int32_t)cow_qhi(q14) >> 5u);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
        if ((int32_t)(t15 + (t15 >> 0x1fu)) <= 0)
        {
            ebp = 0u;
            loc_34 = t12;
            goto L_102b217c;
        }
        eax = t15 >> 0x1fu;
        edx = t15 + (t15 >> 0x1fu);
        ebp = 0u;
        edi = t12;
        loc_34 = t12;
L_102b2148: ;
E_102b2148:
        ecx = arg2;
        ebx = 0x64u;
L_102b214d: ;
E_102b214d:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103ba458u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x4cu;
        t16 = fn_103170c4(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba458u, ebp, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (ebx != 1u)
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            ebx = ebx - 1u;
            edi = edi + 4u;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            goto L_102b214d;
        }
        edx = t18;
        edi = edi + 4u;
E_102b2162:
        q19 = (int64_t)cow_muls(0x51eb851fu, arg2);
        t20 = (uint32_t)((int32_t)cow_qhi(q19) >> 5u);
        if ((int32_t)(ebp + 1u) < (int32_t)(t20 + (t20 >> 0x1fu)))
        {
            eax = t20 >> 0x1fu;
            edx = t20 + (t20 >> 0x1fu);
            ebp = ebp + 1u;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            goto L_102b2148;
        }
        ebp = ebp + 1u;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
L_102b217c: ;
E_102b217c:
        t21 = xi_divs(arg2, 0x64u);
        t22 = xi_mods(arg2, 0x64u);
        if ((int32_t)t22 > 0)
        {
            edx = t22;
E_102b218c:
            eax = loc_34;
            ebx = 0u;
            edi = ebp * 0x190u + loc_34;
L_102b219d: ;
E_102b219d:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103ba458u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
            pnx_esp = pnx_sp0_src - 0x4cu;
            *out_eax = fn_103170c4(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba458u, ebp, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t23 = xi_divs(arg2, 0x64u);
            t24 = xi_mods(arg2, 0x64u);
            if ((int32_t)(ebx + 1u) < (int32_t)t24)
            {
                eax = t23;
                edx = t24;
                ebx = ebx + 1u;
                edi = edi + 4u;
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                goto L_102b219d;
            }
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
E_102b21c0:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1036ff70u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
        pnx_esp = pnx_sp0_src - 0x50u;
        t25 = fn_103170c4(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x1036ff70u, ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x2fbu));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103bf904u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2 * 4u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
        *out_edx = arg2 * 4u;
        pnx_esp = pnx_sp0_src - 0x48u;
        t26 = sqMemPoolAlloc(0u, 0x2fbu, 1u, arg2 * 4u, 0x103bf904u, in_df, ebp, ebx, edi, in_esi, edi, in_esi, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t27 = (*out_edx);
        q28 = (int64_t)cow_muls(0x51eb851fu, arg2);
        t29 = (uint32_t)((int32_t)cow_qhi(q28) >> 5u);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t26));
        if ((int32_t)(t29 + (t29 >> 0x1fu)) <= 0)
        {
            ebp = 0u;
            loc_30 = t26;
            goto L_102b224a;
        }
        eax = t29 >> 0x1fu;
        edx = t29 + (t29 >> 0x1fu);
        ebp = 0u;
        edi = t26;
        loc_30 = t26;
L_102b2216: ;
E_102b2216:
        ecx = arg2;
        ebx = 0x64u;
L_102b221b: ;
E_102b221b:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103bf9bcu));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x4cu;
        t30 = fn_103170c4(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9bcu, ebp, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        if (ebx != 1u)
        {
            eax = t30;
            ecx = t31;
            edx = t32;
            ebx = ebx - 1u;
            edi = edi + 4u;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            goto L_102b221b;
        }
        edx = t32;
        edi = edi + 4u;
E_102b2230:
        q33 = (int64_t)cow_muls(0x51eb851fu, arg2);
        t34 = (uint32_t)((int32_t)cow_qhi(q33) >> 5u);
        if ((int32_t)(ebp + 1u) < (int32_t)(t34 + (t34 >> 0x1fu)))
        {
            eax = t34 >> 0x1fu;
            edx = t34 + (t34 >> 0x1fu);
            ebp = ebp + 1u;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            goto L_102b2216;
        }
        ebp = ebp + 1u;
        loc_30 = xi_ld32(pnx_sp0 + (-48));
L_102b224a: ;
E_102b224a:
        t35 = xi_divs(arg2, 0x64u);
        t36 = xi_mods(arg2, 0x64u);
        if ((int32_t)t36 <= 0)
        {
            eax = t35;
            edx = t36;
        }
        else
        {
            edx = t36;
E_102b225a:
            eax = loc_30;
            ebx = 0u;
            edi = ebp * 0x190u + loc_30;
L_102b226b: ;
E_102b226b:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103bf9bcu));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
            pnx_esp = pnx_sp0_src - 0x4cu;
            *out_eax = fn_103170c4(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9bcu, ebp, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t37 = xi_divs(arg2, 0x64u);
            t38 = xi_mods(arg2, 0x64u);
            if ((int32_t)(ebx + 1u) < (int32_t)t38)
            {
                eax = t37;
                edx = t38;
                ebx = ebx + 1u;
                edi = edi + 4u;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                goto L_102b226b;
            }
            eax = t37;
            edx = t38;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
E_102b228e:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4cu;
        t39 = (sqinClusterNew(ebp, ebx, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t39));
        t40 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(XI_PTR(unsigned char *, t39) + (80), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, t39) + (48), (uint32_t)(t40));
        t41 = xi_ld32(pnx_sp0 + (-48));
        xi_st32(XI_PTR(unsigned char *, t39) + (56), (uint32_t)(t41));
        xi_st32(XI_PTR(unsigned char *, t39) + (60), (uint32_t)(0u));
        t42 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t42));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
        *out_eax = t41;
        *out_edx = t42;
        t43 = (sqskSkeleton_GetNodeByIndex(arg1, t42, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t44 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-60))) + (156), (uint32_t)(t43));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-60))) + (156)) == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-60));
            edx = t44;
E_102b22ee:
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-60))) + (156));
            ecx = xi_ld32(pnx_sp0 + (-60));
            edx = t44;
E_102b22e9:
            eax = eax + 0x24u;
        }
E_102b22f0:
        xi_st32(XI_PTR(unsigned char *, ecx) + (88), (uint32_t)(eax));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-60))) + (156)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-60));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-60))) + (156));
E_102b230d:
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
            *out_eax = (sqinClusterDestroy(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-60))), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-60));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-60))) + (156));
E_102b2301:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
            pnx_esp = pnx_sp0_src - 0x40u;
            *out_eax = (SqinSkinAppend_Append(arg1, eax, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        }
E_102b231a:
        t45 = xi_ld32(pnx_sp0 + (-44)) + 1u;
        t46 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t45));
        if ((int32_t)(t46 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-56)))
        {
            ecx = xi_ld32(pnx_sp0 + (-56));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_2c = t45;
            goto L_102b20da;
        }
E_102b232f:
        ebx = xi_ld32(pnx_sp0 + (-68));
        ebp = xi_ld32(pnx_sp0 + (-72));
        edi = xi_ld32(pnx_sp0 + (-76));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
E_102b2332:
    *out_ebx = ebx;
    *out_esi = loc_40;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
