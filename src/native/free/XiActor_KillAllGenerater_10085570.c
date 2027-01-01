/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085570 */
#define XI_TYPED
#include "XiActor_KillAllGenerater_10085570.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmGenerater_IsNever_100539e0.h"

/* not converted yet: CMoSchedularTask_do_Stop */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_do_Stop_100543a0.h"
#ifdef XI_STACK
#define CMoSchedularTask_do_Stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (CMoSchedularTask_do_Stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define CMoSchedularTask_do_Stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (CMoSchedularTask_do_Stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void CMoSchedularTask_do_Stop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoSchedularTask_do_Stop(sp, ...) (CMoSchedularTask_do_Stop)(__VA_ARGS__)
#endif
void XiActor_KillAllGenerater(struct o_10085570_0 *self, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    void *ecx;
    struct o_10054360_0 *edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_v172 *t1;
    struct o_10054360_0 *t10;
    uintptr_t t11;
    uint32_t t12;
    void *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10054360_0 *t25;
    uintptr_t t26;
    uint32_t t27;
    void *t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_v172 *t9;
    eax = in_eax;
    edx = in_edx;
L_10085575:;
    esi = self->f_68;
L_10085578:;
    if (((struct o_10053a00_v21 *)esi) == 0)
    {
        goto L_100855c2;
    }
    *out_eax = (uintptr_t)((struct o_10053a00_v21 *)esi)->f_0;
    *out_edx = edx;
    t1 = ((struct o_10053a00_v21 *)esi)->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10053a00_v21 *)esi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        goto L_100855b2;
    }
    eax = t2;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10053a00_v21 *)esi)->f_0;
    t4 = ((struct o_10053a00_v21 *)esi)->f_0;
    t5 = XI_CALL_AT(-16, (uintptr_t)t4->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10053a00_v21 *)esi), (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    t7 = CYyObject_IsKindOf((uintptr_t *)t5, (uintptr_t)(&g_1032b108), t6, &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_100855b2;
    }
    edx = t8;
    *out_eax = (uintptr_t)((struct o_10053a00_v21 *)esi)->f_0;
    *out_edx = edx;
    t9 = ((struct o_10053a00_v21 *)esi)->f_0;
    t10 = (struct o_10054360_0 *)((struct o_10054360_0 *)(XI_CALL_AT(-12, (uintptr_t)t9->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10053a00_v21 *)esi), (uintptr_t)0u, 0u)));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)YmGenerater_IsNever((struct o_100539e0_0 *)t10, (*out_edx), out_edx);
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        edi = t10;
        goto L_100855b7;
    }
    eax = t12;
    edx = t14;
L_100855b2:;
    esi = ((struct o_10053a00_v21 *)esi)->f_2c;
    goto L_10085578;
L_100855b7:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t15 = (CMoSchedularTask_do_Stop(-20, 0x0u, (uintptr_t)ecx, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_pf, in_sf, in_zf, reg_esi, (uintptr_t)edi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    goto L_10085575;
L_100855c2:;
    esi = self->f_6c;
L_100855c5:;
    if (((struct o_10085570_v81 *)esi) == 0)
    {
        goto L_1008560f;
    }
    *out_eax = eax;
    *out_edx = ((struct o_10085570_v81 *)esi)->f_0;
    t17 = ((struct o_10085570_v81 *)esi)->f_0;
    t18 = XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t17)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10085570_v81 *)esi), (uintptr_t)0u, 0u);
    t19 = (*out_edx);
    if (t18 == 0)
    {
        eax = t18;
        goto L_100855ff;
    }
    edx = t19;
    *out_eax = ((struct o_10085570_v81 *)esi)->f_0;
    *out_edx = edx;
    t20 = ((struct o_10085570_v81 *)esi)->f_0;
    t21 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_v172 *)t20)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10085570_v81 *)esi), (uintptr_t)0u, 0u);
    t22 = (*out_edx);
    t23 = CYyObject_IsKindOf((uintptr_t *)t21, (uintptr_t)(&g_1032b108), t22, &pnx_callee_eax, out_edx);
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        goto L_100855ff;
    }
    eax = t23;
    *out_eax = eax;
    *out_edx = ((struct o_10085570_v81 *)esi)->f_0;
    t24 = ((struct o_10085570_v81 *)esi)->f_0;
    t25 = (struct o_10054360_0 *)((struct o_10054360_0 *)(XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t24)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10085570_v81 *)esi), (uintptr_t)0u, 0u)));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (uint32_t)YmGenerater_IsNever((struct o_100539e0_0 *)t25, (*out_edx), out_edx);
    t28 = ((void *)(*out_ecx));
    t29 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        edi = t25;
        goto L_10085604;
    }
    eax = t27;
L_100855ff:;
    esi = ((struct o_10085570_v81 *)esi)->f_30;
    goto L_100855c5;
L_10085604:;
    *out_eax = (uint32_t)eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t30 = (CMoSchedularTask_do_Stop(-20, 0x0u, (uintptr_t)ecx, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_pf, in_sf, in_zf, reg_esi, (uintptr_t)edi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (uint32_t)pnx_callee_eax);
    }
    eax = t30;
    goto L_100855c2;
L_1008560f:;
    return;
}

#undef CMoSchedularTask_do_Stop
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_KillAllGenerater(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) XiActor_KillAllGenerater((struct o_10085570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
