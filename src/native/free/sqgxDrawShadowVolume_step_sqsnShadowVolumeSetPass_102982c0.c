/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102982c0 */
#define XI_TYPED
#include "sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass_102982c0.h"
#include "sqsnShadowVolumeSetPass_10297ce0.h"

uint32_t sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    int64_t q12;
    int64_t q6;
    struct o_100224d0_v779 **t1;
    void *t10;
    uint32_t t11;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_100224d0_v779 *t2;
    uintptr_t t3;
    void *t4;
    uint32_t t5;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102982d2;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102982d9;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1029830a;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10298311;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10298342;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10298349;
        default:
            break;
    }
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_13c;
    *out_eax = (uintptr_t)t1;
    *out_edx = in_edx;
    t2 = *t1;
    t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = ((void *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = (uintptr_t)t4;
    edx = t5;
E_102982d2:;
    ((XI_AT(-12) sqsnShadowVolumeSetPass(0u, (uintptr_t)((void *)ecx), 0u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
E_102982d9:;
    q6 = (int64_t)cow_muls(0x55555556u, ((struct o_1024d2e0_v104 *)g_1099d200)->f_144);
    t7 = cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu);
    *out_eax = cow_qhi(q6) >> 0x1fu;
    *out_edx = t7;
    t8 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t9 = XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t8)))->f_118, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)t7);
    t10 = ((void *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    eax = t9;
    ecx = (uintptr_t)t10;
    edx = t11;
E_1029830a:;
    ((XI_AT(-12) sqsnShadowVolumeSetPass(0u, (uintptr_t)((void *)ecx), 1u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
E_10298311:;
    q12 = (int64_t)cow_muls(0x55555556u, ((struct o_1024d2e0_v104 *)g_1099d200)->f_144);
    t13 = cow_qhi(q12) + (cow_qhi(q12) >> 0x1fu);
    *out_eax = cow_qhi(q12) >> 0x1fu;
    *out_edx = t13;
    t14 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t15 = XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t14)))->f_118, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)t13);
    t16 = ((void *)(*out_ecx));
    t17 = (uint32_t)(*out_edx);
    eax = t15;
    ecx = (uintptr_t)t16;
    edx = t17;
E_10298342:;
    *out_eax = eax;
    t18 = ((XI_AT(-12) sqsnShadowVolumeSetPass(0u, (uintptr_t)((void *)ecx), 2u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10298349:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass(((a0) == 0x102982d2u ? 1u : (a0) == 0x102982d9u ? 2u : (a0) == 0x1029830au ? 3u : (a0) == 0x10298311u ? 4u : (a0) == 0x10298342u ? 5u : (a0) == 0x10298349u ? 6u : 0u), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
