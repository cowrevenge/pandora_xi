/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292000 */
#define XI_TYPED
#include "SqhiNode_do_sq_matrix44_copy_10292000.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqhiNode_do_sq_matrix44_copy_shared_step_10280020.h"
#include "sq_matrix44_copy_1027eb30.h"

void SqhiNode_do_sq_matrix44_copy(void *self, struct o_10292000_1 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_af, uint32_t machine_cf, uint32_t machine_of, uint32_t machine_pf, uint32_t machine_sf, uint32_t machine_zf, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10292000_v110 *esi;
    uint32_t pf;
    uint32_t sf;
    void *t1;
    uint32_t t10;
    void *t11;
    uintptr_t t12;
    uint32_t t13;
    void *t14;
    uintptr_t t15;
    uint32_t t16;
    struct x_YmKeyFrame *t17;
    uint32_t t18;
    struct x_YmKeyFrame *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    void *t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (sq_matrix44_copy((uintptr_t)(&g_109a27e8), (uintptr_t)(&arg1->p_24), 0u), 0u);
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    if (arg1->f_68 == 0u)
    {
        eax = arg1->f_68;
        ecx = (uintptr_t)t1;
        edx = t2;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&g_109a27a8), out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
        t5 = ((void *)(*out_ecx));
        t6 = (*out_edx);
        ecx = (uintptr_t)t5;
        edx = t6;
    }
    else
    {
        eax = arg1->f_68;
        ecx = (uintptr_t)t1;
        edx = t2;
        *out_cf = (((uint32_t)eax) + 0x24u) < ((uint32_t)eax);
        *out_pf = PARITY((uint8_t)(((uint32_t)eax) + 0x24u));
        *out_af = ((((uint32_t)eax) ^ (((uint32_t)eax) + 0x24u)) >> 4u) & 1u;
        *out_zf = (((uint32_t)eax) + 0x24u) == 0u;
        *out_sf = ((int32_t)(((uint32_t)eax) + 0x24u)) < 0;
        *out_of = ((((uint32_t)eax) ^ (((uint32_t)eax) + 0x24u)) & ((((uint32_t)eax) + 0x24u) ^ 0x24u)) >> 0x1fu;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        (sq_matrix44_copy((uintptr_t)(&g_109a27a8), ((uint32_t)eax) + 0x24u, 0u), 0u);
        t3 = ((void *)(*out_ecx));
        t4 = (*out_edx);
        ecx = (uintptr_t)t3;
        edx = t4;
    }
    if (arg1->f_64 == 0)
    {
        eax = arg1->f_64;
        pf = PARITY((uint8_t)arg1->f_64);
        zf = arg1->f_64 == 0;
        sf = ((int32_t)arg1->f_64) < 0;
        *out_cf = 0u;
        *out_pf = pf;
        *out_af = 0u;
        *out_zf = zf;
        *out_sf = sf;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t13 = (sq_matrix44_copy((uintptr_t)(&arg1->p_24), (uintptr_t)(&g_109a27a8), 0u), 0u);
        t14 = ((void *)(*out_ecx));
        t15 = (*out_edx);
        eax = t13;
        ecx = (uintptr_t)t14;
        edx = t15;
    }
    else
    {
        eax = arg1->f_64;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        (SqDebug_InvokeCallback18((struct o_10001cc0_1 *)eax, eax, (uintptr_t)((void *)ecx)), 0u);
        t7 = ((void *)(*out_ecx));
        t8 = (*out_edx);
        t9 = arg1->f_64 + 0x1cu;
        *out_eax = t9;
        *out_ecx = (uintptr_t)t7;
        *out_edx = t8;
        t10 = (SqMat44_Multiply((struct o_10028170_0 *)(&arg1->p_24), (struct o_10028170_0 *)(&g_109a27a8), (struct o_10028170_0 *)t9, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t11 = ((void *)(*out_ecx));
        t12 = (*out_edx);
        eax = t10;
        ecx = (uintptr_t)t11;
        edx = t12;
    }
    if (arg1->f_74 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg1->f_74;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg1->f_74;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)(&arg1->p_78);
        t16 = (SqhiNode_do_sq_matrix44_copy_shared_step((struct o_10028170_0 *)(&arg1->p_78), (struct o_10028170_0 *)(&g_109a27e8), (struct o_10028170_0 *)(&arg1->p_24)), 0u);
        t17 = ((struct x_YmKeyFrame *)(*out_ecx));
        *out_cf = machine_cf;
        *out_pf = machine_pf;
        *out_af = machine_af;
        *out_zf = machine_zf;
        *out_sf = machine_sf;
        *out_of = machine_of;
        *out_ecx = (uintptr_t)t17;
        *out_edx = (uintptr_t)(&arg1->p_b8);
        t18 = (sq_matrix44_copy((uintptr_t)(&arg1->p_b8), (uintptr_t)(&arg1->p_24), 0u), 0u);
        t19 = ((struct x_YmKeyFrame *)(*out_ecx));
        t20 = (*out_edx);
        eax = t18;
        ecx = (uintptr_t)t19;
        edx = t20;
    }
    if (arg1->f_6c == 0)
    {
        goto L_102920ad;
    }
    esi = arg1->f_6c;
L_1029209d:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t21 = (SqhiNode_do_sq_matrix44_copy(((void *)(*out_ecx)), (struct o_10292000_1 *)esi, 0u, 0u, in_edi, edx, (uintptr_t)esi, 0u, pf, sf, zf, 0u, 0u, 0u, pf, sf, zf, &pnx_callee_af, &pnx_callee_cf, out_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t22 = ((void *)(*out_ecx));
    t23 = (*out_edx);
    if (esi->f_70 != 0)
    {
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
        esi = esi->f_70;
        goto L_1029209d;
    }
    eax = t21;
    edx = t23;
L_102920ad:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqhiNode_do_sq_matrix44_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) SqhiNode_do_sq_matrix44_copy((void *)(uintptr_t)(a0), (struct o_10292000_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))
