/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028dd70 */
#define XI_TYPED
#include "SqmdSnap_do_do_ComputeTransform_1028dd70.h"

/* not converted yet: SqSnapRef_do_sq_vec3_copy */
#ifdef XI_JUDGE32
#include "SqSnapRef_do_sq_vec3_copy_1028de60.h"
#ifdef XI_STACK
#define SqSnapRef_do_sq_vec3_copy(sp, a0, a1, a2, a3, a5) (SqSnapRef_do_sq_vec3_copy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5))
#else
#define SqSnapRef_do_sq_vec3_copy(sp, a0, a1, a2, a3, a5) (SqSnapRef_do_sq_vec3_copy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5))
#endif
#else
extern void SqSnapRef_do_sq_vec3_copy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define SqSnapRef_do_sq_vec3_copy(sp, ...) (SqSnapRef_do_sq_vec3_copy)(__VA_ARGS__)
#endif
/* not converted yet: SqSnapRef_do_M4fInverse */
#ifdef XI_JUDGE32
#include "SqSnapRef_do_M4fInverse_1028ded0.h"
#ifdef XI_STACK
#define SqSnapRef_do_M4fInverse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (SqSnapRef_do_M4fInverse)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#else
#define SqSnapRef_do_M4fInverse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (SqSnapRef_do_M4fInverse)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#endif
#else
extern void SqSnapRef_do_M4fInverse(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqSnapRef_do_M4fInverse(sp, ...) (SqSnapRef_do_M4fInverse)(__VA_ARGS__)
#endif
/* not converted yet: SqSnapRef_do_ComputeTransform */
#ifdef XI_JUDGE32
#include "SqSnapRef_do_ComputeTransform_1028e080.h"
#ifdef XI_STACK
#define SqSnapRef_do_ComputeTransform(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) (SqSnapRef_do_ComputeTransform)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define SqSnapRef_do_ComputeTransform(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) (SqSnapRef_do_ComputeTransform)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void SqSnapRef_do_ComputeTransform(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqSnapRef_do_ComputeTransform(sp, ...) (SqSnapRef_do_ComputeTransform)(__VA_ARGS__)
#endif
void SqmdSnap_do_do_ComputeTransform(struct o_1028dd70_0 *param_1, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1028dd70_t3 *t10;
    struct o_1028dd70_v16 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_1028dd70_t3 *t17;
    struct o_1028dd70_v16 *t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    struct o_1028dd70_t3 *t3;
    struct o_1028dd70_v16 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (param_1->f_1c == 0u)
    {
        goto L_1028ddbc;
    }
    ecx = param_1->f_1c;
    if (ecx == 1u)
    {
        goto L_1028dd9b;
    }
    ecx = ecx - 1u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)param_1;
        edx = in_edx;
        goto L_1028ddd8;
    }
    t1 = param_1->f_44;
    t2 = param_1->f_40;
    t3 = param_1->f_28;
    t4 = param_1->f_24;
    *out_eax = (uintptr_t)param_1;
    *out_edx = (uintptr_t)t4;
    SqSnapRef_do_ComputeTransform(-20, 0x0u, t1, (uintptr_t)t4, (uintptr_t)t3, t2, (*out_eax), reg_edi, reg_esi, reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = 0u;
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_1028dd9b:;
    t7 = param_1->f_34;
    t8 = param_1->f_30;
    t9 = param_1->f_2c;
    t10 = param_1->f_28;
    t11 = param_1->f_24;
    t12 = param_1->f_20;
    *out_eax = (uintptr_t)param_1;
    *out_edx = t12;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1028dd70_0 *)(*out_eax));
        t13 = (SqSnapRef_do_M4fInverse(-28, 0x0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, t12, (uintptr_t)t11, (uintptr_t)t10, t9, t8, t7, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1028ddbc:;
    t15 = param_1->f_30;
    t16 = param_1->f_2c;
    t17 = param_1->f_28;
    t18 = param_1->f_24;
    t19 = param_1->f_20;
    *out_eax = t19;
    *out_edx = (uintptr_t)t18;
    SqSnapRef_do_sq_vec3_copy(-24, t16, t15, t19, (uintptr_t)t18, (uintptr_t)t17);
    t20 = 0u;
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_1028ddd8:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef SqSnapRef_do_sq_vec3_copy
#undef SqSnapRef_do_M4fInverse
#undef SqSnapRef_do_ComputeTransform

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSnap_do_do_ComputeTransform(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SqmdSnap_do_do_ComputeTransform((struct o_1028dd70_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
