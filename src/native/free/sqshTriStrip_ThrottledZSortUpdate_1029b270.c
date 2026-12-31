/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b270 */
#define XI_TYPED
#include "sqshTriStrip_ThrottledZSortUpdate_1029b270.h"
#include "SqMat44_Multiply_10280160.h"

/* not converted yet: M4fInverse */
#ifdef XI_JUDGE32
#include "M4fInverse_1027f100.h"
#ifdef XI_STACK
#define M4fInverse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(M4fInverse)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define M4fInverse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(M4fInverse)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t M4fInverse(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define M4fInverse(sp, ...) (M4fInverse)(__VA_ARGS__)
#endif
/* not converted yet: sqshTriStripZSort */
#ifdef XI_JUDGE32
#include "sqshTriStripZSort_102ac560.h"
#ifdef XI_STACK
#define sqshTriStripZSort(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (sqshTriStripZSort)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#else
#define sqshTriStripZSort(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (sqshTriStripZSort)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#endif
#else
extern void sqshTriStripZSort(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshTriStripZSort(sp, ...) (sqshTriStripZSort)(__VA_ARGS__)
#endif
uint32_t sqshTriStrip_ThrottledZSortUpdate(struct o_1029b270_0 *arg1, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c8 (*(uintptr_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uintptr_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(uintptr_t *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(uintptr_t *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(uintptr_t *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(uintptr_t *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(uintptr_t *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uintptr_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uint32_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(float *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(float *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(float *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uint32_t *)(uintptr_t)(xi_my + (-116)))
#define l_68 (*(float *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_58 (*(float *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    uintptr_t l_c8;
    uintptr_t l_c4;
    uintptr_t l_c0;
    uintptr_t l_bc;
    uintptr_t l_b8;
    uintptr_t l_b4;
    uintptr_t l_b0;
    uintptr_t l_ac;
    uintptr_t l_a8;
    uintptr_t l_a4;
    uintptr_t l_a0;
    uintptr_t l_9c;
    uint32_t l_98;
    uint32_t l_94;
    uint32_t l_90;
    float l_8c;
    float l_88;
    float l_84;
    struct x_YmMcb l_80;
    float l_78;
    uint32_t l_74;
    float l_68;
    uint32_t l_64;
    float l_58;
    uint32_t l_54;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d11;
    double d7;
    double d8;
    uint32_t eax;
    struct o_1029b270_v16 *ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    struct o_1029b270_v33 *t12;
    struct o_1029b270_v35 *t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    l_9c = in_esi;
    l_a0 = in_edi;
    if (arg1->f_2c == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = arg1->f_2c;
        t1 = arg1->f_20 + 1u;
        t2 = arg1->f_1c;
        arg1->f_20 = t1;
        if (t1 != t2)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            t3 = arg1->f_28;
            l_a4 = t3;
            l_a8 = (uintptr_t)(&l_40);
            t4 = ecx->f_18->a_4[(int32_t)(ecx->f_1c)].f_0;
            t5 = ((uint32_t)M4fInverse(-172, (*out_ecx), (uintptr_t)(&l_40), t3, in_ebx, in_edi, edx, in_esi, 0u, t3, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx));
            l_ac = (uintptr_t)(&l_40);
            l_b0 = t4;
            l_b4 = (uintptr_t)(&l_80);
            (SqMat44_Multiply((struct o_10028170_0 *)(&l_80), (struct o_10028170_0 *)t4, (struct o_10028170_0 *)(&l_40), pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t6 = l_74;
            l_98 = t6;
            d7 = (double)((float)(-((double)l_78)));
            l_8c = (float)((float)d7);
            d8 = (double)((float)(-((double)l_68)));
            l_88 = (float)((float)d8);
            t9 = l_64;
            l_94 = t9;
            t10 = l_54;
            l_90 = t10;
            l_b8 = (uintptr_t)(&arg1->p_38);
            l_bc = (uintptr_t)(&l_8c);
            l_c0 = (uintptr_t)(&l_98);
            d11 = (double)((float)(-((double)l_58)));
            l_84 = (float)((float)d11);
            t12 = arg1->f_34;
            l_c4 = (uintptr_t)t12;
            t13 = arg1->f_24;
            l_c8 = (uintptr_t)t13;
            *out_eax = (uintptr_t)t12;
            *out_edx = (uintptr_t)(&l_98);
            t14 = (sqshTriStripZSort(-204, 0x0u, (uintptr_t)t13, (uintptr_t)(&arg1->p_38), (uintptr_t)t12, (uintptr_t)(&l_98), in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)t13, (uintptr_t)(&l_8c), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
            t15 = (uint32_t)(*out_edx);
            arg1->f_20 = 0u;
            eax = t14;
            edx = t15;
        }
    }
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef M4fInverse
#undef sqshTriStripZSort
#undef l_40
#undef l_54
#undef l_58
#undef l_64
#undef l_68
#undef l_74
#undef l_78
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriStrip_ThrottledZSortUpdate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) sqshTriStrip_ThrottledZSortUpdate((struct o_1029b270_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
