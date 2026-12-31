/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181210 */
#define XI_TYPED
#include "VCalibrate2_fn_10181210_10181210.h"

/* not converted yet: KO_LineCollision_PfPfiii_101693b0 */
#ifdef XI_JUDGE32
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"
#ifdef XI_STACK
#define KO_LineCollision_PfPfiii_101693b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(KO_LineCollision_PfPfiii_101693b0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define KO_LineCollision_PfPfiii_101693b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(KO_LineCollision_PfPfiii_101693b0)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t KO_LineCollision_PfPfiii_101693b0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_LineCollision_PfPfiii_101693b0(sp, ...) (KO_LineCollision_PfPfiii_101693b0)(__VA_ARGS__)
#endif
uintptr_t VCalibrate2_fn_10181210(struct o_10181210_0 *self, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, float arg_0x8, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_101815d0_v52 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_n18319 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-12)))
#else
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    struct o_101815d0_v52 l_24;
    struct o_n18319 l_18;
    struct o_10003640_1 l_c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d3;
    double d4;
    uintptr_t eax;
    uintptr_t t2;
    l_18.f_0 = arg1;
    l_24.f_0 = arg1;
    *(&l_18.f_8) = arg3;
    *(&l_24.f_8) = arg3;
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)arg_0x10)));
    *((float *)&l_24.f_4) = (float)((float)d1);
    *(&l_18.f_4) = arg2;
    l_28 = (uintptr_t)(&l_c);
    l_2c = (uintptr_t)(&l_24);
    l_30 = (uintptr_t)(&l_18);
    t2 = KO_LineCollision_PfPfiii_101693b0(-52, 0x0u, (uintptr_t)(&self->a_4c[75]), (uintptr_t)(&l_18), (uintptr_t)(&l_24), (uintptr_t)(&l_c), eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_10181273;
    }
    d3 = (double)(*((float *)&l_c.p_4));
    *((float *)arg5) = (float)((float)d3);
    return ((uint32_t)arg5 & 0xffffff00u) | 1u;
L_10181273:;
    d4 = (double)arg_0x8;
    *((float *)arg5) = (float)((float)d4);
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef KO_LineCollision_PfPfiii_101693b0
#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10181210(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) VCalibrate2_fn_10181210((struct o_10181210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a12), (a13), (a14), (a15), (a16))))
