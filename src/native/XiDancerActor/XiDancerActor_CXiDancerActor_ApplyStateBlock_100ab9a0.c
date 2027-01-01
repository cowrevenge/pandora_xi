/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab9a0 */
#define XI_TYPED
#include "XiDancerActor_CXiDancerActor_ApplyStateBlock_100ab9a0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "CopyPair_CopyReturnZ_100abc70.h"

/* not converted yet: XiDancerActor_CXiDancerActor_SetPosition */
#ifdef XI_JUDGE32
#include "XiDancerActor_CXiDancerActor_SetPosition_100ab830.h"
#ifdef XI_STACK
#define XiDancerActor_CXiDancerActor_SetPosition(sp, a0, a1, a3, a4, a5, a6) (XiDancerActor_CXiDancerActor_SetPosition)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiDancerActor_CXiDancerActor_SetPosition(sp, a0, a1, a3, a4, a5, a6) (XiDancerActor_CXiDancerActor_SetPosition)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiDancerActor_CXiDancerActor_SetPosition(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiDancerActor_CXiDancerActor_SetPosition(sp, ...) (XiDancerActor_CXiDancerActor_SetPosition)(__VA_ARGS__)
#endif
/* not converted yet: XiDancerActor_CXiDancerActor_SetAnglesWrapped */
#ifdef XI_JUDGE32
#include "XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880.h"
#ifdef XI_STACK
#define XiDancerActor_CXiDancerActor_SetAnglesWrapped(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (XiDancerActor_CXiDancerActor_SetAnglesWrapped)((struct XiDancerActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define XiDancerActor_CXiDancerActor_SetAnglesWrapped(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (XiDancerActor_CXiDancerActor_SetAnglesWrapped)((struct XiDancerActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void XiDancerActor_CXiDancerActor_SetAnglesWrapped(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiDancerActor_CXiDancerActor_SetAnglesWrapped(sp, ...) (XiDancerActor_CXiDancerActor_SetAnglesWrapped)(__VA_ARGS__)
#endif
void XiDancerActor_CXiDancerActor_ApplyStateBlock(struct o_100ab9a0_0 *self, struct o_100ab9a0_1 *arg1, struct o_100ab0f0_2 *arg2, struct o_100ab0f0_2 *arg3, uintptr_t in_edx, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg_0x10;
    *out_edx = in_edx;
    Acter_CopySixDwordsTo7C((struct o_10093430_0 *)arg1, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_eax = (uintptr_t)(&arg1->a_4[0]);
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (CopyPair_CopyReturnZ((uintptr_t)(&arg1->a_4[0]), (struct o_100ab880_1 *)arg2, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t6 = (XiDancerActor_CXiDancerActor_SetPosition(-44, (uintptr_t)self, (uintptr_t)arg2, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (CopyPair_CopyReturnZ((uintptr_t)(&arg1->a_14[0]), (struct o_100ab880_1 *)arg3, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    (XiDancerActor_CXiDancerActor_SetAnglesWrapped(-44, (uintptr_t)self, (uintptr_t)arg3, (*out_eax), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    arg1->f_ee = (uint8_t)0u;
    t11 = arg1->f_120;
    arg_0x10 = ((uint32_t)arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((struct o_100ab9a0_6 *)t1)->f_24)) << 0);
    t12 = (t11 & 0x3fffffffu) ^ (((uint8_t)((uint32_t)arg_0x10)) << 0x1eu);
    t13 = arg1->f_ef;
    arg1->f_120 = t12;
    t14 = ((struct o_100ab9a0_6 *)t1)->f_10;
    t15 = ((struct o_100ab9a0_6 *)t1)->f_14;
    t16 = ((struct o_100ab9a0_6 *)t1)->f_18;
    t17 = ((struct o_100ab9a0_6 *)t1)->f_1c;
    if (t13 == ((uint32_t)((int8_t)((struct o_100ab9a0_6 *)t1)->f_22)))
    {
        eax = t12;
        ecx = (t16 & 0xffffff00u) | ((struct o_100ab9a0_6 *)t1)->f_22;
        edx = (t17 & 0xffff0000u) | ((struct o_100ab9a0_6 *)t1)->f_20;
        ebx = t13;
        ebp = (uint32_t)((int8_t)((struct o_100ab9a0_6 *)t1)->f_22);
        edi = t1;
        loc_14 = t14;
        loc_10 = t15;
        loc_c = t16;
        loc_8 = t17;
    }
    else
    {
        eax = t12;
        ecx = (t16 & 0xffffff00u) | ((struct o_100ab9a0_6 *)t1)->f_22;
        edx = (t17 & 0xffff0000u) | ((struct o_100ab9a0_6 *)t1)->f_20;
        ebx = t13;
        ebp = (uint32_t)((int8_t)((struct o_100ab9a0_6 *)t1)->f_22);
        edi = t1;
        loc_14 = t14;
        loc_10 = t15;
        loc_c = t16;
        loc_8 = t17;
        arg1->f_ef = (uint8_t)((uint8_t)ecx);
        t18 = (eax & 0xffffff00u) | ((uint8_t)(eax | 1u));
        arg1->f_120 = t18;
        eax = t18;
    }
    if (arg1->f_fc == ((uint16_t)loc_14))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)loc_14);
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)loc_14);
        arg1->f_fc = (uint16_t)((uint16_t)eax);
        arg1->f_f4 = (uint8_t)(arg1->f_f4 | 1u);
    }
    if (arg1->f_fe == (loc_14 >> 0x10u))
    {
        eax = (eax & 0xffff0000u) | (loc_14 >> 0x10u);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (loc_14 >> 0x10u);
        arg1->f_fe = (uint16_t)((uint16_t)eax);
        arg1->f_f4 = (uint8_t)(arg1->f_f4 | 2u);
    }
    if (arg1->f_100 == ((uint16_t)loc_10))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)loc_10);
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)loc_10);
        arg1->f_100 = (uint16_t)((uint16_t)eax);
        arg1->f_f4 = (uint8_t)(arg1->f_f4 | 4u);
    }
    if (arg1->f_102 == (loc_10 >> 0x10u))
    {
        eax = (eax & 0xffff0000u) | (loc_10 >> 0x10u);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (loc_10 >> 0x10u);
        arg1->f_102 = (uint16_t)((uint16_t)eax);
        arg1->f_f4 = (uint8_t)(arg1->f_f4 | 8u);
    }
    if (arg1->f_104 == ((uint16_t)loc_c))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)loc_c);
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)loc_c);
        arg1->f_104 = (uint16_t)((uint16_t)eax);
        arg1->f_f4 = (uint8_t)(arg1->f_f4 | 0x10u);
    }
    if (arg1->f_106 == (loc_c >> 0x10u))
    {
        ebp = (ebp & 0xffff0000u) | (loc_c >> 0x10u);
    }
    else
    {
        ebp = (ebp & 0xffff0000u) | (loc_c >> 0x10u);
        arg1->f_106 = (uint16_t)((uint16_t)ebp);
        arg1->f_f4 = (uint8_t)(arg1->f_f4 | 0x20u);
    }
    if (arg1->f_108 == ((uint16_t)loc_8))
    {
        ecx = (ecx & 0xffff0000u) | ((uint16_t)loc_8);
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | ((uint16_t)loc_8);
        arg1->f_108 = (uint16_t)((uint16_t)ecx);
        arg1->f_f4 = (uint8_t)(arg1->f_f4 | 0x40u);
    }
    if (arg1->f_10a == (loc_8 >> 0x10u))
    {
        eax = (eax & 0xffff0000u) | (loc_8 >> 0x10u);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (loc_8 >> 0x10u);
        arg1->f_10a = (uint16_t)((uint16_t)eax);
        arg1->f_f4 = (uint8_t)(arg1->f_f4 | 0x80u);
    }
    if (arg1->f_10c != ((uint16_t)edx))
    {
        arg1->f_10c = (uint16_t)((uint16_t)edx);
        arg1->f_f5 = (uint8_t)(arg1->f_f5 | 1u);
    }
    arg1->f_250 = (uint8_t)((struct o_1009b550_v2313 *)edi)->f_22;
    arg1->f_252 = (uint16_t)((uint16_t)loc_14);
    arg1->f_25c = (uint16_t)((uint16_t)ebp);
    arg1->f_254 = (uint16_t)(loc_14 >> 0x10u);
    arg1->f_256 = (uint16_t)((uint16_t)loc_10);
    arg1->f_258 = (uint16_t)(loc_10 >> 0x10u);
    arg1->f_25a = (uint16_t)((uint16_t)loc_c);
    arg1->f_25e = (uint16_t)((uint16_t)ecx);
    arg1->f_260 = (uint16_t)((uint16_t)eax);
    arg1->f_262 = (uint16_t)((uint16_t)edx);
    t19 = arg1->f_120 | 0x100000u;
    arg1->f_120 = t19;
    return;
}

#undef XiDancerActor_CXiDancerActor_SetPosition
#undef XiDancerActor_CXiDancerActor_SetAnglesWrapped

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_CXiDancerActor_ApplyStateBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiDancerActor_CXiDancerActor_ApplyStateBlock((struct o_100ab9a0_0 *)(uintptr_t)(a0), (struct o_100ab9a0_1 *)(uintptr_t)(a1), (struct o_100ab0f0_2 *)(uintptr_t)(a2), (struct o_100ab0f0_2 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
